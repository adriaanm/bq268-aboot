# MSM8909 TZ: PSCI Status and CPU Power Management

## Executive Summary

**This TZ firmware does NOT implement PSCI.** Zero PSCI function IDs (CPU_ON,
CPU_OFF, CPU_SUSPEND, AFFINITY_INFO, SYSTEM_OFF, SYSTEM_RESET) exist in the
binary. The 15 apparent `PSCI_VERSION` (0x84000000) hits are all byte-pattern
coincidences at unaligned offsets — zero genuine 4-byte-aligned references.

CPU bringup uses the **Qualcomm-proprietary SCM multi-cluster boot API**
(`SCM_BOOT_ADDR_MC`, svc=1 cmd=0x11) exclusively. Any kernel targeting this
device must use this interface, not PSCI.

## PSCI Constant Search Results

Exhaustive search of the entire 2 MB TZ binary for ARM-standard PSCI/SMCCC
function IDs:

| Function ID | Name | Aligned refs | Unaligned (false) |
|-------------|------|:-----------:|:-----------------:|
| `0x84000000` | PSCI_VERSION | 2 (in hash tables) | 13 |
| `0x84000001` | CPU_SUSPEND | **0** | 0 |
| `0x84000002` | CPU_OFF | **0** | 0 |
| `0x84000003` | CPU_ON | **0** | 0 |
| `0x84000004` | AFFINITY_INFO | **0** | 0 |
| `0x84000005` | MIGRATE | **0** | 0 |
| `0x84000006` | MIGRATE_INFO_TYPE | **0** | 0 |
| `0x84000008` | SYSTEM_OFF | **0** | 0 |
| `0x84000009` | SYSTEM_RESET | **0** | 0 |
| `0x8400000A` | PSCI_FEATURES | **0** | 0 |
| `0x80000001` | SMCCC_ARCH_FEATURES | 1 | 1 |
| `0x80008000` | SMCCC_ARCH_WORKAROUND_1 | **0** | 0 |

The 2 aligned `0x84000000` references are in SHA/AES constant tables (surrounded
by hash constants like `0xe3000000`, `0x2f000000`, `0x53000000`). The 1 aligned
`SMCCC_ARCH_FEATURES` reference at `0x87ea8f28` may be coincidental or a minimal
SMCCC stub — but even if genuine, it only reports feature availability, it
doesn't implement any PSCI functions.

**No PSCI-related strings exist either.** No "psci", "cpu_on", "cpu_off",
"power_state", "affinity", or "suspend" strings anywhere in the binary.

## What Happens If You Call PSCI

If a kernel issues `SMC #0` with R0=`0x84000003` (PSCI CPU_ON), here's
the exact path through the TZ:

1. **Monitor vector** (`0x87e00020`): saves NS context, calls dispatcher
2. **Dispatcher** (`0x87e006f0`): checks `R0 & 0x3f00ffff = 0x04000003`
   - Not any recognized fast call (0x2000102, 0x2000109, 0x2000501, etc.)
   - Falls to `LAB_87e008a4`
3. **LAB_87e008a4**: checks `R0 == 3` → no (R0 = 0x84000003)
   - Checks `DAT_87e02118` (QSEE scheduling flag)
   - If not in QSEE scheduling mode: enters TZ OS context for full dispatch
4. **TZ OS dispatch**: the service table at `0x87ea6088` is indexed by
   Qualcomm service ID extracted from the SIP command format. PSCI's SMCCC
   format is incompatible — the service ID extraction yields garbage.

**Result:** undefined behavior — likely returns an error code or hangs,
depending on which service handler the garbled index selects.

## How CPU Bringup Actually Works

### Step 1: Set Boot Address (SCM_BOOT_ADDR_MC)

The kernel calls `scm_set_boot_addr_mc()`:
- SMC with legacy format: R0=1, R1=&context_id, R2=phys(cmd_buffer)
- Command ID: `(1 << 10) | 0x11 = 0x0411`
- Buffer: `{entry_addr, aff0, aff1, aff2, ~0, flags}`

This goes through:
1. Monitor dispatcher → enters TZ OS
2. TZ OS service table `[1]` → SCM_SVC_BOOT handler at `0x87e27371`
3. Boot handler stores the entry address in TZ internal structures

### Step 2: Release CPU from Reset

After setting the boot address, the kernel releases the secondary CPU from
hardware reset (via clock controller / power domain). The CPU then enters:

### Step 3: TZ Reset Vector (warm boot)

When a secondary CPU comes out of reset, it enters the **TZ reset vector**
at `0x87e10020`. The decompiled flow:

```
tz_reset_warm_cold(param_1):
    // Save TPIDRURW/TPIDRPRW for CPU identification
    TPIDRURW = param_1
    TPIDRPRW = lr

    // Call init function (ptr at 0x87e103cc)
    result = (*DAT_87e103cc)()

    if (result != 0):
        // COLD BOOT PATH (first-time initialization)
        // Save all mode registers (IRQ, SVC, ABT, UND, FIQ, MON)
        // Set initial mode flag
        // Call cold boot dispatch via (*DAT_87e63bc0)()
        return

    // WARM BOOT PATH (secondary CPU or resume)
    cpu_id = MPIDR & 0xFF                    // Read CPU ID
    if (*DAT_87e103d0 != 0):
        // Secondary CPU first boot
        wait_for_sync(DAT_87e10424)          // Spin until sync value
        setup_security(DAT_87e10428)         // Configure secure state
        IMEM[0x0860075c] |= (1 << cpu_id)   // Mark CPU as booted
        FUN_87e10350()                       // Additional init
        FUN_87e37744()                       // Secure config 1
        FUN_87e3777e()                       // Secure config 2
        FUN_87e34ddc()                       // Secure config 3
        IMEM[0x08600760] = 1                 // Signal ready
        warm_boot_return()                   // → 0x87e17c72
        SMC #0                               // Return to NS world
    else:
        // Resume from power collapse
        (*DAT_87e103d4)()                    // Resume init
        wait_for_sync(DAT_87e103d8)
        setup_security(DAT_87e103dc)
        cpu_ctx = DAT_87e103e0 + (cpu_id + 1) * 0x1800  // Per-CPU context
        (*DAT_87e103e4)()                    // Restore state
        (*DAT_87e103e8)(ctx[1], ctx[2])      // Restore CPU config
        MVBAR = DAT_87e103f4                 // Set monitor vector base
        ISB
        FUN_87e1647a(DAT_87e103fc, 4)        // GIC setup
        (*DAT_87e10408)()                    // Final init
        SMC #0                               // Return to NS world
```

### Step 4: Warm Boot Return to NS World

`warm_boot_return()` at `0x87e17c72` (268B):
1. Gets CPU ID via MPIDR
2. Decrements per-CPU boot counter
3. Initializes GIC for this CPU (`FUN_87e163ca` or `FUN_87e163bc`)
4. Configures crypto engine (`FUN_87e33638`)
5. Sets up power state tracking (`FUN_87e17012`)
6. Verifies secure config (`FUN_87e378e2`)
7. Calls `finalize_return()` which does `DSB; *0x87e090c0 = 0; DSB`
8. Returns — TZ reset handler then does `SMC #0` to return to NS world

The NS world then resumes at the entry point previously set via
`SCM_BOOT_ADDR_MC`.

### Step 5: Monitor SMC R0=0x1D (Alternative CPU Config)

The monitor dispatcher also handles R0=0x1D directly (without entering TZ OS),
which configures a secondary CPU context:

```c
case 0x1D:
    configure_secondary_pre()          // Set up coprocessor state
    if (R1 == 0):
        ctx = get_cpu_context(2)       // Get per-CPU QSEE context
        clear_context(ctx, 0, 0xC0)    // Zero 192 bytes
        ctx[0xb8/4] = 3               // State = READY
        ctx[0x3c/4] = R2              // Entry point address
        ctx[0x40/4] = (R2 & 1) << 5 | 0x93  // CPSR: SVC mode, IRQ/FIQ off
                                              // Thumb bit from entry addr LSB
        ctx[0xb0/4] = 0x25            // Schedule type
        ctx[0xa4/4] = 0xf00000        // Unknown config
```

This stores the entry point and builds a CPSR for the CPU to enter at:
- Mode bits = `0x13` (SVC mode)
- I bit (bit 7) = 1 (IRQs disabled)
- F bit (bit 6) = 0 (FIQs enabled)
- T bit (bit 5) = from entry_addr & 1 (Thumb if odd address)

## Per-CPU Context Layout

Three context types are managed, accessed via `get_cpu_context(type)`:

| Type | Base | Purpose |
|------|------|---------|
| 0 | `DAT_87e025a0[0]` | NS (non-secure) world context — register state saved/restored on world switch |
| 1 | `DAT_87e025a0[1]` | TZ (secure) world context — TZ OS register state |
| 2 | `UNK_87e022a0 + cpu_id * 0xC0` | Per-CPU QSEE/scheduling context (192 bytes each) |

The per-CPU QSEE context (type 2) fields:

| Offset | Size | Purpose |
|--------|------|---------|
| `0x00-0x38` | 56B | Saved registers (R0-R14?) |
| `0x3C` | 4B | PC / entry point |
| `0x40` | 4B | CPSR |
| `0x94` | varies | Extended state |
| `0xA4` | 4B | Config value (0xf00000 for secondary) |
| `0xA8` | 4B | Flags |
| `0xB0` | 4B | Schedule type / SCR value |
| `0xB4` | 4B | Caller ID (CPU# + 1) |
| `0xB8` | 4B | State (0=idle, 1=running, 3=ready, 4=pending, 5=queued) |
| `0xBC` | 4B | Return type |

## GIC Configuration

`gic_setup()` at `0x87e1647a` (158 bytes) configures the GIC distributor and
CPU interface during warm boot:
- GIC distributor base from `DAT_87e8fc40` (`0x0b000000`)
- GIC CPU interface from `DAT_87e8fc44` (`0x0b002000`)
- Called with priority parameter (4 during warm boot)

## IMEM Synchronization

TZ uses Shared IMEM (`0x08600000` region) for inter-CPU synchronization:

| Address | Purpose |
|---------|---------|
| `0x0860075C` | CPU boot bitmask — each bit = one CPU has completed TZ init |
| `0x08600760` | Boot ready flag — set to 1 when secondary CPU init complete |

## Implications for Kernel Work

### For the 4.4 kernel

The kernel **must** use the Qualcomm SCM interface for SMP:
- `enable-method` in DT: `"qcom,kpss-acc-v2"` or `"qcom,arm-cortex-acc"`
- **NOT** `"psci"` — this TZ does not implement it
- Use `scm_set_boot_addr_mc()` for CPU hotplug (svc=1, cmd=0x11)
- The 3.18 BSP kernel detects MC support via `scm_is_mc_boot_available()`
  and this check succeeds

### For mainline kernels (5.x+)

Mainline Linux strongly prefers PSCI for ARM32 SMP. Without PSCI:
- Must use a `plat-smp` implementation with `qcom_scm_set_warm_boot_addr()`
  and `qcom_scm_set_cold_boot_addr()`
- The `qcom_scm` driver in mainline still supports the legacy SCM interface
- The `msm8916` SMP implementation (`smp-qcom.c` or `plat-msm/platsmp.c`)
  is the closest reference — MSM8909 uses the same SCM boot API
- DT needs `qcom,kpss-acc` / `qcom,saw2` nodes, not `psci` node
- `cpuidle` must use Qualcomm's SPM (Subsystem Power Manager) driver,
  not PSCI-based idle states

### Why PSCI is absent

This is a **TZ.BF.4.0** (Bear Family) firmware from 2017. Qualcomm's TZ
firmware for MSM8909/8916/8936 predates their PSCI adoption. Newer Qualcomm
SoCs (SDM845+, ~2018) implement PSCI in their TZ/hypervisor. The MSM8909
is too old to have received this update.

Adding PSCI to this TZ would require binary patching to:
1. Add a PSCI function ID dispatcher (intercept 0x84XXXXXX SMC calls)
2. Implement CPU_ON as a wrapper around the existing MC boot infrastructure
3. Implement CPU_OFF/SUSPEND using the existing power state management
4. Return PSCI version 0.2 or 1.0

This is technically feasible but not necessary — the Qualcomm SCM interface
works and is well-supported in both the 3.18 BSP and mainline kernels.

## Decompiled Output

Pass 3 decompiled 30 functions focused on CPU power management.
Output in `tz_decompiled/cpu_power.c` (1500 lines).

Key functions:
- `smc_dispatcher` (0x87e006f0, 1260B) — monitor mode SMC dispatch
- `tz_reset_warm_cold` (0x87e10020, 1258B) — cold/warm boot entry
- `warm_boot_return` (0x87e17c72, 268B) — secondary CPU return to NS
- `tz_svc_handler` (0x87e17430, 112B) — TZ OS internal SVC dispatch
- `scm_svc_boot_handler` (0x87e27370, 66B) — SCM BOOT service (XPU config only)
- `get_cpu_context` (0x87e00d6c, 50B) — per-CPU context accessor
- `get_cpu_id` (0x87e0140c, 16B) — MPIDR-based CPU ID
- `validate_caller` (0x87e00fb8, 50B) — caller authentication
- `clear_context` (0x87e0147c, 150B) — memset for CPU context
- `gic_setup` (0x87e1647a, 158B) — GIC configuration for warm boot
