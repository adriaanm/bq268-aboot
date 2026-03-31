# MSM8909 TZ Firmware — Kernel Interface Analysis

Analysis of the stock TZ firmware (`tz.bin`, 2 MB) from the BQ268 "UdoSmart" device.
Focused on the HLOS (kernel/bootloader) interface: SMC dispatch, SCM services,
SMP boot, PIL, QSEE, and power management.

**Binary:** `/home/adriaan/bq268-edl/dump/tz.bin` (2,097,152 bytes)
**Architecture:** ARM32 (Cortex-A7), Thumb-2 main code, ARM monitor vectors
**Entry point:** `0x87e10000`
**Functions identified:** 2,843 (65 in monitor segment, 2,778 in main TZ OS)
**Decompiled:** 43 key functions (via Ghidra/pyghidra)

## Memory Layout

```
0x87e00000  Monitor mode code      6,220B  (RX)  — exception vectors, SMC handler
0x87e02000  Monitor BSS            25,548B (RW)  — per-CPU context, SCR table
0x87e09000  Monitor data              256B (RW)  — per-CPU SPSR save area
0x87e10000  TZ OS code           519,932B  (RX)  — entry point, main OS, services
0x87e8f000  TZ OS rodata          88,104B  (RW)  — strings, config tables, dispatch tables
0x87ea5000  TZ OS data           163,968B  (RW)  — syscall descriptors, OEM config
0x87ece000  TZ OS data2           16,128B  (RW)  — crypto, certificate storage
0x87f1d000  TZ OS heap           200,704B  (RW)  — runtime allocations
0x87f4e000  TZ OS BSS              8,192B  (RW)  — zero-init globals
0x87f50000  TZ certificate         6,824B  (---)  — QPSA signing data (NULL segment)
```

## Monitor Mode (0x87e00000)

The monitor mode code runs in ARM mode at PL3 (highest privilege). It handles
the world switch between the non-secure (kernel) and secure (TZ OS) worlds.

### Exception Vector Table

| Vector | Handler | Purpose |
|--------|---------|---------|
| Reset | `0x87e00330` | Monitor cold start |
| Undefined | `0x87e00334` | Undefined instruction in monitor mode |
| **SMC** | **`0x87e00020`** | **All SMC calls from NS world enter here** |
| Prefetch Abort | `0x87e0033c` | Monitor prefetch abort |
| Data Abort | `0x87e003c4` | Monitor data abort |
| IRQ | `0x87e00120` | IRQ forwarding (same save/restore pattern) |
| FIQ | `0x87e00228` | FIQ forwarding |

### SMC Entry Flow

When the kernel executes an `SMC` instruction:

1. **Vector entry** (`0x87e00020`, ARM mode):
   - `SUB SP, SP, #0x94` — allocate 148-byte context frame
   - `STMIA SP, {R0-R14}^` — save all NS (user/system) mode registers
   - Save LR (return address) and SPSR (NS CPSR)
   - `MRC p15, 0, R1, c1, c1, 0` — read SCR (Secure Configuration Register)
   - Switch to secure world by clearing SCR.NS bit
   - `ISB` — instruction sync barrier
   - Save banked registers from all NS modes (IRQ, SVC, ABT, UND, FIQ)
   - `CPS #MON` — switch to monitor mode
   - `MOV R0, SP` — pass context pointer as argument
   - `BLX 0x87e006f0` — call dispatcher (switches to **Thumb-2**)

2. **Dispatcher** (`0x87e006f0`, Thumb-2, 1260 bytes):
   - Retrieves per-CPU TZ context structures via `FUN_87e00d6c(0/1/2)`
   - Checks `param_2 & 1` (SCR.NS bit was set = call from NS world)
   - For **SIP fast calls** (R0 has `0x02XXXXXX`): handles directly in monitor mode
   - For **legacy calls** (R0 = 0/1): switches into TZ OS SVC mode for full processing
   - For **return from TZ** (R0 = 0, from TZ OS): restores NS context

3. **Return to NS** (after `BLX` returns):
   - Restore banked registers for all NS modes
   - Restore SPSR
   - Look up per-CPU SCR value, restore it
   - `DSB; ISB` — memory/instruction barriers
   - `MOVS PC, LR` — return to NS world (atomically restores CPSR from SPSR)

### Fast/Atomic SCM Calls (handled in monitor mode)

These calls are processed directly in the monitor SMC handler without entering
the TZ OS. They execute quickly and with interrupts disabled:

| Command (SIP) | Service | Command | Handler |
|----------------|---------|---------|---------|
| `0x02000102` | BOOT (1) | TERMINATE_PC (2) | `FUN_87e01018` — terminate secondary CPU |
| `0x02000109` | BOOT (1) | WDOG_DISABLE (9) | `FUN_87e010f2` — disable watchdog debug |
| `0x02000305` | DLOAD (3) | cmd 5 | Returns `0xFFFFFFFC` (not supported) |
| `0x02000501` | IO (5) | IO_READ (1) | `FUN_87e010e0` — secure register read |
| `0x02000502` | IO (5) | IO_WRITE (2) | `FUN_87e010cc` — secure register write |
| `0x02000902` | PWR (9) | PMIC_ARB (2) | `FUN_87e01050` — PMIC arbiter disable |

The command mask `& 0x3f00ffff` strips bits 30-31 (SMC32/64, standard/fast) and
bit 16-23 (reserved), keeping only `SIP_SVC_CALLS | svc_id | cmd_id`.

### Legacy SMC IDs (R0 = small integer)

The dispatcher also handles legacy SMC calls where R0 is a small integer (not a
SIP-format command). These are used for TZ OS internal operations:

| R0 | Purpose |
|----|---------|
| 0 | Return from TZ to NS — copies result regs (R1-R4) to NS context |
| 1 | Return from TZ to NS — simpler return path |
| 8 | `FUN_87e00ff4(R1)` — unknown, returns 0 |
| 9 | Store QSEE request context (R1-R4) for async processing |
| 0x0C | Simple return (result=0) |
| 0x10 | Check TZ OS state — returns 1 if initialized |
| 0x11 | Read secure state word |
| 0x12 | Get TZ context pointer |
| 0x13 | Get NS context pointer |
| 0x14 | Get QSEE context pointer |
| 0x15 | Read QSEE context field +0x3C |
| 0x16 | Read NS SPSR |
| 0x19 | `is_call_available` — checks if a SIP fast call is supported |
| 0x1A | `FUN_87e01000(R1)` — configure something, returns 0 |
| 0x1D | Configure secondary CPU context (entry point, CPSR) |
| 0x25 | `FUN_87e0100c(R1)` — unknown, returns 0 |
| 0x27 | `FUN_87e01136(R1, R2)` — returns value |
| 0x28 | `FUN_87e00de2()` — returns immediately |
| 0x38 | Configure QSEE context (entry, CPSR=0x93, marks for scheduling) |
| 0x3A | Similar to 0x1D + 0x38 combined, sets `DAT_87e02119 = 1` |
| other | Returns `0xFFFFFFFC` (not implemented) |

## SCM Service Dispatch Table

Located at `0x87ea6088` in TZ data. 29 entries indexed by service ID.
Each entry is a Thumb function pointer to the service handler.
Terminated by `0xFFFFFFFF`.

| Index | Service ID | Name | Handler | Size |
|-------|-----------|------|---------|------|
| 0 | `0x00` | SVC_INTERNAL | `0x87e26ed5` | 810B |
| 1 | `0x01` | **SCM_SVC_BOOT** | `0x87e27371` | — |
| 2 | `0x02` | **SCM_SVC_PIL** | `0x87e273b3` | — |
| 3 | `0x03` | TZ_SVC_DLOAD | NULL | — |
| 4 | `0x04` | SCM_SVC_UTIL | NULL | — |
| 5 | `0x05` | **SCM_SVC_IO** | `0x87e273f3` | 160B |
| 6 | `0x06` | **SCM_SVC_INFO** | `0x87e272b3` | 190B |
| 7 | `0x07` | SCM_SVC_SSD | `0x87e271ff` | 180B |
| 8 | `0x08` | SCM_SVC_FUSE | `0x87e27493` | — |
| 9 | `0x09` | SCM_SVC_PWR | `0x87e274b7` | — |
| 10 | `0x0A` | TZ_SVC_CRYPTO | `0x87e274f5` | — |
| 11 | `0x0B` | SCM_SVC_HDCP | `0x87e27531` | 2094B |
| 12 | `0x0C` | SVC_MEMORY_PROT | `0x87e27fb7` | 216B |
| 13 | `0x0D` | SCM_SVC_SMMU | `0x87e2808f` | 228B |
| 14 | `0x0E` | SCM_SVC_QDSS | `0x87e28173` | — |
| 15 | `0x0F` | SCM_SVC_TZSCHEDULER | `0x87e28209` | 330B |
| 16 | `0x10` | SCM_SVC_ES | `0x87e26af5` | — |
| 17 | `0x11` | SCM_SVC_BUS | `0x87e28353` | 114B |
| 18 | `0x12` | SCM_SVC_MDTP | `0x87e283c5` | 146B |
| 19 | `0x13` | SVC_0x13 | `0x87e28457` | 134B |
| 20 | `0x14` | SVC_0x14 | `0x87e284dd` | 672B |
| 21 | `0x15` | SVC_0x15 | `0x87e2877d` | 200B |
| 22 | `0x16` | SVC_0x16 | `0x87e28845` | 226B |
| 23 | `0x17` | SVC_0x17 | `0x87e28927` | 178B |
| 24 | `0x18` | SVC_0x18 | `0x87e26baf` | — |
| 25 | `0x19` | SVC_0x19 | `0x87e26bdf` | 548B |
| 26 | `0x1A` | SVC_0x1A | `0x87e26e03` | — |
| 27 | `0x1B` | SVC_0x1B | `0x87e26e43` | — |
| 28 | `0x1C` | SVC_0x1C | `0x87e289d9` | — |

Services 3 (DLOAD) and 4 (UTIL) are **NULL** — not supported on this firmware.

## SMP Boot Interface

### BOOT_ADDR_MC is supported (confirmed)

The MSM8909 TZ firmware supports the **multi-cluster (MC) boot API**, not just
the legacy single-cluster API. Evidence:

1. **SIP-format `BOOT_ADDR_MC`** (`0x02000111` = svc=1, cmd=0x11) found at
   `0x87ea3d3c` in TZ data — 1 reference to the SIP command encoding

2. **Legacy-format `BOOT_ADDR_MC`** (`0x0411` = `(1<<10)|0x11`) found
   **39 times** in the syscall parameter descriptor table at `0x87e92200+` —
   extensively parameterized, first-class syscall

3. **Legacy `BOOT_SET_ADDR`** (`0x0401` = `(1<<10)|0x01`) found only **7 times**
   — present but secondary

4. **`BOOT_TERMINATE_PC`** (`0x02000102`) handled as a fast/atomic call directly
   in the monitor mode dispatcher

### Syscall Parameter Descriptor Table

At `0x87e92200`, a table of 4-word (16-byte) entries describes the parameter
layouts for each supported SCM command:

```
struct syscall_param_entry {
    uint32_t num_input_params;    // Number of input buffer/value params
    uint32_t num_output_params;   // Number of output buffer/value params
    uint32_t variant_index;       // Sequential variant index within command
    uint32_t cmd_encoding;        // (svc_id << 10) | cmd_id
};
```

Sample entries for BOOT service commands:

| Address | In | Out | Idx | Cmd | Decoded |
|---------|-----|-----|-----|-----|---------|
| `0x87e9222c` | 0 | 0 | 0 | `0x0411` | BOOT:ADDR_MC (no params variant) |
| `0x87e9223c` | 2 | 2 | 1 | `0x0411` | BOOT:ADDR_MC (2 in, 2 out) |
| `0x87e9224c` | 2 | 0 | 0 | `0x0411` | BOOT:ADDR_MC (2 in, write-only) |
| `0x87e9225c` | 1 | 1 | 1 | `0x0411` | BOOT:ADDR_MC (1 in, 1 out) |
| `0x87e9228c` | 0 | 1 | 4 | `0x0411` | BOOT:ADDR_MC (read-only) |
| `0x87e9229c` | 1 | 1 | 5 | `0x0401` | BOOT:SET_ADDR (legacy, 1 in/out) |

### How the kernel should use MC boot

The 3.18 MSM8909 kernel uses `scm_set_boot_addr_mc()` with this buffer structure:

```c
struct {
    uint32_t entry_addr;    // Physical address of secondary CPU entry point
    uint32_t aff0;          // CPU ID within cluster (0-3 for MSM8909)
    uint32_t aff1;          // Cluster ID (0 for MSM8909 — single cluster)
    uint32_t aff2;          // Always 0
    uint32_t reserved;      // ~0 (0xFFFFFFFF)
    uint32_t flags;         // SCM_FLAG_COLDBOOT_MC = 0x02
};
```

SMC entry convention: `R0=1` (legacy format), `R1=&context_id`, `R2=phys_addr_of_cmd_buffer`

Command ID encoding: `(svc_id << 10) | cmd_id` = `(1 << 10) | 0x11` = `0x0411`

### No direct ACC/SAW register access from kernel

The per-CPU ACC register bases (`0x0b088000`, `0x0b098000`, etc.) and SAW/APCS
power registers (`0x0b012000`, `0x0b011030`) are **NOT referenced anywhere in
the TZ binary**. Only GIC addresses are present:

- `0x0b000000` — GIC Distributor (30 references)
- `0x0b002000` — GIC CPU Interface (1 reference)

This means CPU power state transitions on MSM8909 go entirely through SCM calls,
not through direct MMIO from the kernel. The kernel should NOT attempt to
directly access ACC/SAW registers for CPU bringup.

### PSCI: Not Implemented

**PSCI is not implemented in this TZ firmware.** Exhaustive search confirms zero
genuine references to any PSCI function ID (CPU_ON, CPU_OFF, CPU_SUSPEND,
AFFINITY_INFO, SYSTEM_OFF, SYSTEM_RESET). The 15 apparent `PSCI_VERSION`
(0x84000000) hits are all at unaligned offsets — false positives from hash/crypto
constant tables. See [tz_psci_and_cpu_power.md](tz_psci_and_cpu_power.md) for the
full analysis including the warm boot path, per-CPU context layout, and what
happens if a kernel attempts a PSCI call against this TZ.

## TZ OS Exception Vectors (0x87e10000)

The TZ OS has its own exception vector table for handling exceptions while
running in secure SVC mode:

| Vector | Handler | Size | Purpose |
|--------|---------|------|---------|
| Reset | `0x87e10020` | 1258B | TZ OS initialization + warm boot |
| Undefined | `0x87e17ee4` | — | Undefined instruction handler |
| SVC | `0x87e17430` | — | TZ internal SVC handler (for QSEE apps) |
| Prefetch Abort | `0x87e17dac` | — | Prefetch abort handler |
| Data Abort | `0x87e17e48` | — | Data abort handler |
| IRQ/FIQ/Reserved | `0x87e173a0` | 56B | Default handler (loops/panics) |

### TZ Boot Flow

The reset handler at `0x87e10020`:
1. Saves TPIDRURW/TPIDRPRW (thread ID registers) for context identification
2. Calls initialization function via pointer at `0x87e103cc`
3. On cold boot (first CPU): initializes all CPU mode stacks (IRQ, SVC, ABT, UND, FIQ, MON)
4. On warm boot (secondary CPU or resume): checks flag, configures per-CPU state
5. Reads MPIDR (CPU affinity register) to identify which CPU is booting
6. Writes to IMEM (`0x0860075c`) to track which CPUs have booted
7. Initializes secure config: `FUN_87e37744`, `FUN_87e3777e`, `FUN_87e34ddc`
8. Issues `SMC #0` to return to monitor mode, then NS world

The `TZColdBoot`/`TZWarmBoot` handler at `0x87e1a0c2` processes boot mode
dispatch through a table at `0x87e8fe00`:
- Matches boot mode string ("TZColdBoot", "TZWarmBoot") against a 5-entry table
- Dispatches to the appropriate boot handler
- Legacy SCM format (R0=0, param_count=0x11) required for cold boot

## Security Subsystem

### QSEE (Qualcomm Secure Execution Environment)

- **QSEEVersion handler** at `0x87e4e176` (2050 bytes) — returns QSEE version info
- **QSEE_Dynamic** at `0x87e56840` (68 bytes) — dynamic app management
- Secure app loading through `/qsee/img_auth_common` and `/qsee/img_auth` paths
- Trustlet interface: `ta_acceptBuf`, `ta_stackAddr`, `ta_heapAddr` etc.
- SPCOM channels for secure processor communication

### Keymaster

| Function | Address | Size | Purpose |
|----------|---------|------|---------|
| `tz_km_init` | `0x87e57ed8` | 294B | Initialize keymaster, allocate cache slots |
| `tz_km_cmd_service` | `0x87e580c8` | 436B | Process keymaster commands |
| `tz_km_getkey` | `0x87e5827c` | 306B | Retrieve key from keymaster |
| `tz_km_close_cm_session` | — | — | Close credential manager session |
| `tz_km_deinit` | — | — | Teardown keymaster |

The keymaster provides hardware-backed key storage for Android's Keystore.
Strings show it uses session-based access via "credential manager" handles.

### RPMB (Replay Protected Memory Block)

OEM configuration flags (from DAL properties):

| Property | Address | Purpose |
|----------|---------|---------|
| `OEM_counter_enable_rpmb` | `0x87e4b7a8` | Enable RPMB counter protection |
| `OEM_keystore_enable_rpmb` | `0x87e4b81c` | Enable RPMB keystore |
| `OEM_allow_rpmb_key_provision` | — | Allow RPMB key provisioning |
| `OEM_disable_rpmb_autoprovisioning` | — | Disable auto-provisioning |

Both RPMB config handlers (116 bytes each) read OEM DAL properties to determine
whether RPMB features are enabled. The storage path is `/storage/rpmb`.

### PIL (Peripheral Image Loading)

The modem subsystem loader at `0x87e122dc` (714 bytes) handles the full modem
boot sequence:

1. Enable AHB clock for modem config (`0x01849000`)
2. Configure modem power rail (`0x04080030/38`)
3. Set modem segment enable bits (`0x040800b0`)
4. Configure modem boot control (`0x04080014`)
5. Release Q6 from reset (`0x04080020 = 0x102`)
6. Wait for PBL done (`0x04020004 == 1`, up to 1M iterations)
7. Signal metadata ready (`0x04020008 = 1`)
8. Wait for MBA done (`0x0402000c == 3`)
9. Signal ELF ready (`0x04020008 = 2`)
10. Wait for segments programmed (`0x0402000c == 4`)

The PIL subsystem also uses:
- `pil_subsys_sw_id` — maps subsystem names to software IDs
- `pil_no_carveout` — determines if subsystem uses carved-out memory
- `pil_supported_in_hyp` — whether hypervisor handles PIL for this subsystem

### Secure State

`tz_get_secure_state` at `0x87e4fc3c`/`0x87e4fd22` provides device security
status to the kernel:
- Bit 0: secboot enabling check failed
- Bit 1: Sec HW key not programmed
- Bit 2: debug disable check failed
- Bit 3: Anti-rollback check failed
- Bit 4: fuse config check failed
- Bit 5: RPMB fuse check failed

The handler at `0x87e4fd22` (1802 bytes) is the largest secure state function,
performing Macchiato DRM-related checks and fuse reads.

## Watchdog Configuration

The watchdog handler at `0x87e57a84` (666 bytes) manages both secure and
non-secure watchdogs:

| String | Purpose |
|--------|---------|
| `NON_SECURE_WDT` | HLOS watchdog timer |
| `SECURE_WDT` | TZ secure watchdog timer |
| `SEC_WDT_TIM_TRIG` | Secure WDT trigger event |
| `QSEE_STACK_CHK_ERR` | Stack canary failure detection |

OEM-configurable watchdog properties:
- `OEM_wdog_flags` — watchdog feature flags
- `OEM_wdog_ms_initial` — initial watchdog timeout (ms)
- `OEM_wdog_ms_accept_hlos` — timeout before HLOS must pet the watchdog
- `OEM_sec_wdog_bark_time` — secure WDT bark timeout
- `OEM_sec_wdog_bite_time` — secure WDT bite (reset) timeout

When a watchdog fires, the handler dumps the full CPU register state including
`svc_r13`, `svc_r14`, `svc_spsr` for crash analysis.

## XPU / Memory Protection

The XPU error handler at `0x87e2d3e0` (1462 bytes) processes access control
violations from Qualcomm's eXtensible Protection Unit hardware:

- **XPU types:** HAL_XPU2_ERROR_F_CONFIG_PORT, CLIENT_PORT, MULTIPLE
- **Bus errors:** HAL_XPU2_BUS_F_ERROR_AC, ERROR_DCD
- **VMIDMT errors:** Client Sec, Client Non-Sec, CFG Sec, CFG Non-Sec
- **SMMU faults:** APP Sec/NonSec Global Fault, GPU Sec/NonSec Global Fault

Security configuration restore via `tzbsp_sec_cfg_restore` at `0x87e37a1a` (124B),
with a 7-entry function table at `0x87e93b20` for per-subsystem restore.

MPU regions configured via `tzbsp_mpu_rg_cfg` with overlap detection
("ERROR:MPU Partition overlapping found!").

## SMEM (Shared Memory)

TZ uses SMEM for inter-processor communication:
- `smem_alloc` at `0x87e289f8` (136B) — allocate shared memory
- `smem_get_addr` — get address of shared memory item
- `smem_alloc_ex` / `smem_get_addr_ex` — extended versions with remote/flags
- Partition-based isolation (`SMEM Partition %d init`)
- Base address mapping: "SMEM base addr=0x%08X, size=%d memory mapping failed"

## OEM Configuration Properties

The TZ firmware reads OEM configuration from DAL (Device Abstraction Layer)
properties. These control security policy:

| Property | Purpose |
|----------|---------|
| `OEM_sec_wdog_bark_time` | Secure watchdog bark timeout |
| `OEM_sec_wdog_bite_time` | Secure watchdog bite timeout |
| `OEM_counter_enable_rpmb` | RPMB counter protection |
| `OEM_keystore_enable_rpmb` | RPMB keystore |
| `OEM_allow_rpmb_key_provision` | RPMB key provisioning |
| `OEM_disable_rpmb_autoprovisioning` | Auto-provisioning control |
| `OEM_pil_secure_app_load_region_size` | QSEE app memory region size |
| `OEM_pil_secure_app_load_region_start` | QSEE app memory region start |
| `OEM_pil_subsys_load_region_start` | Subsystem PIL load region start |
| `OEM_pil_subsys_load_region_size` | Subsystem PIL load region size |
| `OEM_pil_enable_clear_pil_region` | Clear PIL memory on load |
| `OEM_rot_enable_transfer_APPS` | Root of trust transfer (APPS) |
| `OEM_rot_enable_transfer_MODEM` | Root of trust transfer (modem) |
| `OEM_rot_pk_hash1_fuse_values` | Root of trust public key hash fuses |
| `OEM_rot_enc_key1_fuse_values` | Root of trust encryption key fuses |
| `OEM_reset_reason_list` | Reset reason enumeration |
| `OEM_keystore_wrong_passwd_penalty` | Keystore brute-force protection |
| `OEM_keystore_retain_wrong_passwd_attempt` | Persist failed attempts |
| `OEM_app_sandbox_default` | Default QSEE app sandboxing |
| `OEM_enablecrashdumps_before_arb` | Crash dump before anti-rollback |
| `OEM_counter_measure_enable` | Counter-measure (side-channel) protection |
| `OEM_use_derived_key_for_fde` | Use derived key for full-disk encryption |

## Other Dispatch Tables

### SPMI Driver Dispatch (0x87e997cc, 16 entries)

Functions at `0x87e6a458`-`0x87e6abc8` handle SPMI (System Power Management
Interface) IOCTL commands for PMIC register access. The main SPMI IOCTL handler
at `0x87e774a0` is 5000 bytes — the largest decompiled function.

### Secure Config Restore (0x87e93b20, 7 entries)

XPU security configuration restore functions at `0x87e2eca8`-`0x87e2f212`,
called during boot and resume to re-apply hardware access control rules.
Referenced string: "Venus:%s:" + "tzbsp_sec_cfg_restore".

### SMMU Fault Handler (0x87ea98ec, 13 entries)

SMMU (System Memory Management Unit) configuration and fault handling.
Functions at `0x87e73a98`-`0x87e74618`, followed by "IMAGE_VERSION  :  :" string.
Referenced strings: "gcc_smmu_cfg_clk", "SMMU:>>> APP Sec Global Fault:".

## Decompiled Output Files

All output in `tz_decompiled/`:

| File | Lines | Content |
|------|-------|---------|
| `pass2_all.c` | 5,206 | All 43 decompiled functions (pass 2) |
| `all_functions.c` | 2,744 | All 22 decompiled functions (pass 1) |
| `scm_services.c` | 1,895 | SCM service dispatch handlers |
| `kernel_interface.c` | 1,574 | Boot/dispatch/power functions |
| `security_subsystem.c` | 1,523 | QSEE, keymaster, PIL, RPMB, XPU |
| `qsee_keymaster.c` | 628 | QSEE and keymaster functions |
| `smc_dispatcher.c` | 602 | Monitor mode SMC dispatcher |
| `tz_exceptions.c` | 272 | TZ OS exception handlers |
| `function_index.json` | 14,238 | Complete 2,843-function index |
| `strings.txt` | 1,732 | All extracted strings |
| `raw_analysis.json` | 728 | Phase 1 analysis metadata |
