# MSM8909 RPM Firmware — DDR Power Management

Reverse-engineered from the stock RPM firmware binary (Cortex-M3, ~125 KB code).
Applies to MSM8909 devices using PM8909 PMIC and LPDDR2/LPDDR3 memory.

## RPM Firmware Overview

The RPM (Resource Power Manager) is an ARM Cortex-M3 coprocessor that owns DDR
clock and voltage management on MSM8909. The applications processor communicates
with it via SMD (Shared Memory Device) messages. RPM receives resource votes
from the kernel and translates them into hardware configuration changes.

### Firmware Layout

| Segment | Physical Address | Size | Contents |
|---------|-----------------|------|----------|
| Code | 0x00200000 | 125 KB | Thumb-2 code, ~833 functions |
| Data | 0x00290000 | 24 KB | Clock tables, resource configs |
| RAM | 0x00090000 | 64 KB | Stack, BSS, runtime state |
| Message RAM | 0x00060000 | — | SMD IPC region |

The firmware is stripped (no debug strings) but contains GCC clock name strings
used during clock tree initialization: `gcc_bimc_clk`, `gcc_dehr_clk`,
`gcc_sys_noc_axi_clk`, `gcc_pcnoc_ahb_clk`, `gcc_bimc_gpu_clk`,
`gcc_qpic_clk`, etc.

## RPM Communication Protocol

### Resource Types

| Constant | ASCII | Resource | DDR-relevant |
|----------|-------|----------|-------------|
| 0x306b6c63 | `clk0` | MISC_CLK (XO, QDSS, scaling enable) | Scaling mode |
| 0x316b6c63 | `clk1` | BUS_CLK (PCNOC, SNOC) | Bus clocks |
| 0x326b6c63 | `clk2` | MEM_CLK (BIMC/DDR) | **Critical** |
| 0x73616d62 | `bmas` | BUS_MASTER bandwidth | Indirect |
| 0x766c7362 | `bslv` | BUS_SLAVE bandwidth | **Critical** |
| 0x61706d73 | `smpa` | SMPA regulator (S1=VDDCX) | **Critical** |
| 0x616f646c | `ldoa` | LDOA regulator (L3=VDDMX) | **Critical** |

### KVP Keys

Clock resources accept `KHz` (0x007a484b) for rate and `Enab` (0x62616e45) for
enable/disable. Bandwidth resources accept `bw` (0x00007762) as a byte/sec value
(8 bytes for CAF kernels, 4 bytes for some mainline drivers). Regulators accept
`corn` (0x6e726f63) for voltage corner, `uv` (0x00007675) for microvolts, and
`swen` (0x6e657773) for software enable.

### Active Set vs Sleep Set

Every resource has two voting sets. The active set applies when the AP is awake;
the sleep set applies during system suspend. RPM aggregates all voters per set
and selects the maximum. Both sets must be voted independently.

## Clock Frequency Plans

RPM stores clock frequency plans as arrays of 40-byte structs:

```c
struct clk_plan_entry {
    uint32_t freq_hz;       /* target frequency in Hz */
    uint32_t src_sel;       /* PLL source: 1=XO, 2=GPLL0, 3=GPLL1, 8=BIMC_PLL */
    uint32_t div;           /* integer divider (freq = PLL_rate / div) */
    uint32_t flags[4];      /* configuration flags */
    uint32_t vdd_corner;    /* minimum voltage corner: 1=SVS_LOW, 3=SVS, 5=NOM */
    uint32_t reserved[2];   /* zero */
};
```

RPM selects the lowest frequency plan entry that satisfies all active voters,
then raises the corresponding voltage corner if needed.

### BIMC (DDR) — `gcc_bimc_clk`

| Freq (MHz) | PLL Source | Divider | Voltage Corner | Notes |
|------------|-----------|---------|----------------|-------|
| 9.6 | XO | 1 | 1 (SVS_LOW) | Deep sleep / XO shutdown |
| 50 | GPLL0 | 16 | 1 (SVS_LOW) | Low-power idle |
| 100 | GPLL0 | 8 | 1 (SVS_LOW) | Low-power idle |
| 200 | GPLL0 | 4 | 1 (SVS_LOW) | Light load |
| 400 | GPLL0 | 2 | 3 (SVS) | Normal operating point |
| 533 | BIMC_PLL | 2 | 5 (NOM) | Maximum — dedicated PLL |

The RPM firmware's internal `src_sel` values map to PLLs as follows (verified
against CAF GCC parent maps and frequency arithmetic):

| src_sel | PLL | GCC Offset | Rate | Used by |
|---------|-----|-----------|------|---------|
| 1 | XO | — | 19.2 MHz | All clocks (sleep) |
| 2 | GPLL0 | 0x21000 | 800 MHz | BIMC ≤400, SNOC, PCNOC, QPIC |
| 3 | GPLL1 | 0x20000 | 614.4 MHz | A7SS (CPU subsystem) |
| 8 | BIMC_PLL | 0x23000 | ~1066 MHz | BIMC 533 MHz only |

Note: `src_sel` values are RPM firmware's internal PLL indices, not the GCC
hardware `CFG_RCGR.SRC_SEL` field (which uses 0=XO, 1=GPLL0, 2=BIMC_PLL).

GPLL2 (GCC offset 0x25000, 792 MHz) is used by camera MCLK and GFX3D clocks
but is **not** used for DDR. The dedicated DDR PLL is **BIMC_PLL** at GCC
offset 0x23000, an alpha PLL with L=55 + fractional alpha, producing ~1066 MHz.
1066÷2 = 533 MHz DDR clock.

The 400→533 MHz transition is a **PLL source switch**: all frequencies up to
400 MHz use GPLL0 (the main system PLL, 800 MHz) with integer dividers. The
533 MHz entry switches to BIMC_PLL, a dedicated DDR PLL. This source switch is
qualitatively different from a simple divider change — RPM must:

1. Ensure BIMC_PLL is enabled and locked (vote bit 2 in APCS_GPLL_ENA_VOTE)
2. Raise VDDCX/VDDMX to the Nominal corner
3. Switch the BIMC clock mux from GPLL0 to BIMC_PLL
4. Wait for the clock to stabilize

If any step fails or is mis-sequenced, DDR loses its clock reference
momentarily, causing memory corruption.

### SNOC (System NoC) — `gcc_sys_noc_axi_clk`

| Freq (MHz) | PLL Source | Divider | Corner |
|------------|-----------|---------|--------|
| 19.2 | XO | 1 | 1 |
| 100 | GPLL0 | 16 | 1 |
| 177.8 | GPLL0 | 9 | 3 |

### PCNOC (Peripheral NoC) — `gcc_pcnoc_ahb_clk`

| Freq (MHz) | PLL Source | Divider | Corner |
|------------|-----------|---------|--------|
| 19.2 | XO | 1 | 1 |
| 50 | GPLL0 | 32 | 1 |
| 100 | GPLL0 | 16 | 1 |
| 133.3 | GPLL0 | 12 | 3 |
| 160 | GPLL0 | 10 | 3 |
| 200 | GPLL0 | 8 | 3 |
| 266.7 | GPLL0 | 6 | 5 |

### APSS (CPU) — `gcc_apss_tcu_async_clk`

| Freq (MHz) | PLL Source | Divider | Corner |
|------------|-----------|---------|--------|
| 19.2 | XO | 1 | 1 |
| 160 | GPLL0 | 10 | 1 |
| 320 | GPLL0 | 5 | 3 |
| 400 | GPLL0 | 4 | 5 |

### A7SS (Cortex-A7 subsystem)

| Freq (MHz) | PLL Source | Divider | Corner |
|------------|-----------|---------|--------|
| 19.2 | XO | 1 | 1 |
| 153.6 | GPLL1 | 8 | 1 |
| 307.2 | GPLL1 | 4 | 3 |

### QDSS (Debug/Trace)

| Freq (MHz) | PLL Source | Divider | Corner |
|------------|-----------|---------|--------|
| 19.2 | XO | 1 | 1 |
| 88.9 | GPLL0 | 18 | 1 |
| 177.8 | GPLL0 | 9 | 3 |

### QPIC

| Freq (MHz) | PLL Source | Divider | Corner |
|------------|-----------|---------|--------|
| 19.2 | XO | 1 | 1 |
| 100 | GPLL0 | 16 | 1 |
| 200 | GPLL0 | 8 | 3 |
| 266.7 | GPLL0 | 6 | 5 |

## PLL Sources

| RPM src_sel | PLL | Rate | GCC Offset | Vote Bit | Used By |
|-------------|-----|------|-----------|----------|---------|
| 1 | XO | 19.2 MHz | — | — | All clocks (sleep/low-power) |
| 2 | GPLL0 | 800 MHz | 0x21000 | BIT(0) | SNOC, PCNOC, BIMC ≤400, APSS, QPIC |
| 3 | GPLL1 | 614.4 MHz | 0x20000 | BIT(1) | A7SS (CPU subsystem) |
| 8 | BIMC_PLL | ~1066 MHz | 0x23000 | BIT(2) | BIMC 533 MHz only |
| — | GPLL2 | 792 MHz | 0x25000 | BIT(3) | Camera MCLK, GFX3D (not DDR) |

GPLL0 at 800 MHz is the workhorse — all bus clocks derive from it via integer
division. BIMC_PLL at ~1066 MHz is a dedicated alpha PLL (L=55 + fractional)
that exists solely to provide 533 MHz DDR (1066÷2). GPLL2 is unrelated to DDR.

## Voltage Rails and Corner Mapping

### DDR-Related Rails

| Rail | RPM Resource | ID | Role |
|------|-------------|-----|------|
| VDDCX | SMPA | 1 | Digital core supply |
| VDD_IO | SMPA | 2 | SDRAM I/O supply |
| VDDMX | LDOA | 3 | Memory (DDR PHY) supply |

RPM manages these as dependencies of the BIMC clock. When the BIMC frequency
plan requires a higher voltage corner, RPM raises VDDCX and VDDMX before
switching the clock.

### Corner Levels

RPM maps abstract corner values to actual PMIC voltages:

| Corner | Name | Typical VDDCX | Typical VDDMX |
|--------|------|---------------|---------------|
| 1 | SVS_LOW / Retention | ~0.75V | ~0.5V |
| 2 | SVS_KRAIT | ~0.85V | ~0.6V |
| 3 | SVS | ~0.95V | ~0.7V |
| 4 | Nominal | ~1.05V | ~0.8V |
| 5 | Turbo | ~1.1V | ~0.9V |
| 6 | Super-Turbo | ~1.2V | ~1.0V |
| 7 | Max | ~1.2V | ~1.35V |

The exact voltage-to-corner mapping is in the RPM firmware's internal "railway"
tables. The BIMC clock plan uses corners 1, 3, and 5 — so only three voltage
levels are relevant for DDR operation.

## DDR Power Management Behavior

### Boot Sequence

1. SBL1 configures DDR timing, enables GPLL0, sets initial BIMC frequency
   (typically 200 or 400 MHz via GPLL0)
2. RPM firmware starts, initializes clock tree from frequency plan tables
3. RPM opens SMD channel, begins accepting votes from the AP
4. LK (aboot) sends regulator votes for display LDOs but does **not** send
   any BIMC/bus bandwidth votes — DDR stays at SBL1's configured frequency
5. LK calls `rpm_smd_uninit()` before jumping to the kernel
6. Kernel re-opens SMD channel and begins voting

### Scaling Enable

The kernel must send a `MISC_CLK` (clk0) ID=2 vote with key `Enab`=1 to both
active and sleep sets. This tells RPM to transition from boot-time fixed clocks
to dynamic voting mode. Without this, RPM ignores bandwidth and clock rate
votes.

### Bandwidth Vote → DDR Frequency Selection

When RPM receives a `BUS_SLAVE` (bslv) vote for EBI (ID 0), it:

1. Aggregates bandwidth from all active voters
2. Converts aggregate bandwidth to a required BIMC clock rate
3. Looks up the lowest frequency plan entry that meets the requirement
4. If the new entry requires a higher voltage corner, raises VDDCX/VDDMX first
5. Switches the BIMC clock to the new frequency (may involve PLL source change)
6. If the new entry requires a lower voltage corner, lowers VDDCX/VDDMX after

### The 400→533 MHz Transition

The BIMC frequency plan has a discontinuity at 400→533 MHz: it switches from
GPLL0 (src_sel=2) to BIMC_PLL (src_sel=8). This is the only clock in the
system that uses BIMC_PLL. The transition requires:

- BIMC_PLL must be enabled and phase-locked (vote bit 2 in APCS_GPLL_ENA_VOTE)
- VDDCX/VDDMX must be at corner 5 (Nominal) before the switch
- The BIMC clock mux must glitch-free switch between PLL sources
- `gcc_dehr_clk` (DDR Emergency Halt Recovery) should be enabled

If BIMC_PLL was never enabled by SBL1 (because SBL1 only needed ≤400 MHz),
RPM may attempt to switch to an unlocked PLL, causing DDR to lose its clock
reference. This manifests as memory corruption under sustained write load.

### Sleep/Wake Transitions

During system suspend, RPM applies sleep-set votes. If no sleep-set vote exists
for BIMC, RPM may drop DDR to the XO rate (9.6 MHz) or enter self-refresh. The
sleep-set resource dependencies are:

- LDOA ID 3 (VDDMX)
- SMPA ID 1 (VDDCX)
- SMPA ID 3

### Watchdog and Reset

RPM has its own watchdog. If RPM firmware hangs during a DDR frequency
transition, the RPM watchdog fires, which triggers a PMIC hard reset (PON
reset reason = watchdog). This can appear as a "random" PMIC reset during
DDR-intensive workloads.

## Resource Instance Map

### PM8909 Regulators (from data segment)

| Type | IDs | Count |
|------|-----|-------|
| SMPA | 1-2 | 2 |
| LDOA | 1-20 | 20 |

### Bus Nodes

| Resource | ID | Node |
|----------|----|------|
| BUS_MASTER | 0 | APPS_PROC (CPU) |
| BUS_SLAVE | 0 | EBI_CH0 (DDR) |

## GCC Register Map (RPM-managed)

RPM directly programs these GCC (Global Clock Controller) registers:

| Register | Address | Purpose |
|----------|---------|---------|
| GCC_BIMC_CMD_RCGR | 0x01831008 | BIMC root clock generator command |
| GCC_BIMC_CFG_RCGR | 0x0183100C | BIMC clock config (SRC_SEL, DIV) |
| GCC_BIMC_M | 0x01831010 | BIMC M divider |
| GCC_BIMC_N | 0x01831014 | BIMC N divider |
| GCC_BIMC_D | 0x01831018 | BIMC D divider |
| GCC_BIMC_CBCR | 0x0183101C | BIMC clock branch control |
| GCC_GPLL0_MODE | 0x01821000 | Main PLL mode/enable |
| GCC_GPLL1_MODE | 0x01820000 | Secondary PLL mode |
| GCC_BIMC_PLL_MODE | 0x01823000 | DDR PLL mode (533 MHz source) |
| GCC_GPLL2_MODE | 0x01825000 | Camera/GFX PLL (not DDR) |

## BIMC (Bus Integrated Memory Controller) Registers

RPM reads/writes BIMC registers at base 0x00400000:

| Offset | Register | Purpose |
|--------|----------|---------|
| +0x48000 | S_DDR0 base | DDR slave port |
| +0x48100 | SCMO config | Scheduler/command ordering |
| +0x48200 | DPE config | DDR PHY Engine — timing parameters |
| +0x08000+N×0x4000 | Master port N | QoS registers per master |
| +0x08300+N×0x4000 | M_BKE_EN | Bandwidth Kernel Enable |

## RPM Sleep States and DDR Self-Refresh

### RPM Idle Loop

RPM has two sleep depths:

- **Shallow sleep:** RPM executes WFI with NVIC interrupts masked. DDR stays in
  its current state. Used for short idle gaps.

- **Deep sleep:** RPM writes `RPM_CSR+0x44 = 0` (DDR power state = retention),
  drops BIMC voltage via the railway driver, then executes WFI. On wake, it
  writes `RPM_CSR+0x44 = 3` (DDR active), restores voltage, and re-evaluates
  BIMC frequency scaling. Used when no AP work is pending.

### DDR Self-Refresh Entry

When the AP signals sleep via SMD, RPM's handler (`FUN_0000b4ac`) enters DDR
self-refresh before processing sleep-set votes:

1. Check if BIMC is already in self-refresh (flag at `+0x34`) — skip if set
2. Write clock vote register (`+0xFB0`) to keep BIMC clocks alive during
   transition
3. Save DPE_CONFIG register (`+0x304`)
4. Write `+0x304` with `| 0x1000` (CGC override — force DDR clocks on)
5. Write `+0x304` with `| 0x40` (issue self-refresh entry command)
6. Poll `+0x304` bit 6 until clear (command accepted by DRAM)
7. Poll status register `+0x0C` bit 2 until set (self-refresh entry complete)
8. Write `+0x20 = 0` (mark SCMO inactive)
9. Restore `+0x304` to original value (ungating clocks)
10. Set self-refresh flag (`+0x34 = 1`)

### DDR Self-Refresh Exit

On AP wake (`FUN_0000b604`), RPM exits self-refresh:

1. Clear self-refresh flag (`+0x34 = 0`)
2. Write clock vote register (`+0xFB0`)
3. Read `+0xe80` — **checks if DDR PHY/DLL lost lock during power-down**
4. Write `+0x304` with `| 0x1000` then `| 0x40` (self-refresh exit command)
5. Poll bit 6 clear, poll status
6. **If `+0xe80 & 1` is set**: write `+0x304` with `| 0x4000` (trigger DDR
   PHY DLL re-training / re-lock), poll for completion
7. Write `+0x28 = 2` (rank power-up config)
8. Write `+0x20 = 1` (mark SCMO active)
9. Poll status until DDR ready

Step 6 is critical — the `+0x4000` DLL re-training path is conditional on
`+0xe80 & 1`. If this status bit doesn't accurately reflect DLL lock loss
(e.g., due to a brief power-down that's too short for the status to update),
the PHY could be running with a stale DLL lock, causing marginal timing on
subsequent DDR accesses.

### BIMC Frequency Scaling Decisions

RPM evaluates DDR frequency scaling opportunities from its idle loop via a
deadline-based scheduler:

1. Read MPM timer (56-bit global counter at 0x83000)
2. Calculate time until next scheduled wakeup
3. Multiply by 0.75 (safety margin)
4. Compare against minimum BIMC frequency switch time (stored per-clock)
5. If enough time: proceed with clock switch. If not: skip.

A **hysteresis mechanism** tracks recent frequency changes. If the number of
changes exceeds a threshold, RPM forces a scale regardless of deadline margin.

Event codes logged during this process:
- **0xcb**: Hysteresis limit exceeded, forcing scale
- **0xcc**: Scale in progress, not yet complete
- **0xcd**: Scale completed
- **0xce**: Starting scale (deadline-triggered)
- **0xcf**: Skipping scale (insufficient time margin)
- **0xe6**: Starting scale (pre-sleep check)

### Deep Sleep BIMC Sequence

During RPM deep sleep entry:

1. Force-evaluate BIMC scaling (`FUN_0001a59c(1)`) — may switch frequency
2. Set BIMC voltage to retention level
3. Write `RPM_CSR+0x44 = 0` (DDR retention/power-down)
4. WFI

On wake:

1. Write `RPM_CSR+0x44 = 3` (DDR active)
2. Busy-wait ~153 timer ticks
3. Poll `RPM_CSR+0x4C` bit 20 until set (BIMC PLL locked)
4. Configure PLL divider
5. Poll second PLL at `RPM_CSR+0x50` bit 20 (locked)
6. Restore BIMC voltage to active level
7. Re-evaluate BIMC scaling

### RPM CSR Registers (DDR power state)

| Address | Register | Values |
|---------|----------|--------|
| 0x80004 | RPM_SLEEP_STATUS | CXO/sleep votes |
| 0x80008 | BIMC_CLK_CFG | Clock config |
| 0x80040 | DDR_CMD_STATUS | Polled for bit 1 |
| 0x80044 | DDR_POWER_STATE | 0=retention, 3=active |
| 0x8004C | BIMC_PLL0_STATUS | Bit 20=locked, lower bits=divider |
| 0x80050 | BIMC_PLL1_STATUS | Same format as PLL0 |
| 0x80070 | DDR_SELF_REFRESH | 2=enter, 0=exit |

### Voltage Rails During Sleep

RPM manages three voltage state levels for DDR:

| State | Description | VDDMX | VDDCX |
|-------|-------------|-------|-------|
| 0 | Active-low / retention | Minimum | Minimum |
| 1 | Active | Per clock plan corner | Per clock plan corner |
| 2 | Reserved | — | — |

The railway driver functions (`FUN_00014270`, `FUN_00015670`) accept string
rail names: `"vddcx"`, `"vddmx"`, `"vdda_ebi"`, `"vddapc0"`. During deep
sleep, RPM drops to state 0 (retention). The VDD_BIMC rail is tracked
separately from the railway driver, managed directly by the BIMC clock
framework.

## Implications for Mainline Kernel Bringup

### Required Votes

At minimum, the kernel must send these RPM votes for stable DDR operation:

1. **Scaling enable:** `MISC_CLK` ID=2, key=`Enab`, value=1 (both sets)
2. **Bus clock handoff:** INT_MAX rate for `BUS_CLK` BIMC/SNOC/PCNOC
3. **VDDCX:** `SMPA` ID=1, corner vote matching the BIMC frequency in use
4. **VDDMX:** `LDOA` ID=3, corner vote matching the BIMC frequency in use

### DDR Frequency Pinning

If the BIMC_PLL source switch is unstable, the safest approach is to pin the
BIMC clock at 400 MHz by sending a `MEM_CLK` (clk2) ID=0 vote with key
`KHz`=400000. This keeps RPM on GPLL0÷2 and prevents the PLL source switch.
The 533→400 MHz reduction is a ~25% bandwidth loss but avoids the transition
hazard entirely.

### BIMC_PLL Verification

Before allowing 533 MHz DDR, verify BIMC_PLL status by reading
GCC_BIMC_PLL_MODE (GCC base + 0x23000):
- Bit 0: PLL enable
- Bit 2: vote bit in APCS_GPLL_ENA_VOTE (0x45000)
- Bit 20: FSM enable
- Bit 30/31: PLL active/lock detect

If BIMC_PLL is not enabled or not locked, the 400→533 transition will fail.
SBL1 may configure the PLL L/ALPHA values (L=55) but leave it disabled if it
only needs ≤400 MHz. The kernel's GCC driver should pre-enable it via
`CLK_IS_CRITICAL` so it's locked before RPM attempts to use it.

### gcc_dehr_clk

The RPM firmware references `gcc_dehr_clk` (DDR Emergency Halt Recovery).
This clock must be enabled for safe DDR frequency transitions. The kernel's
GCC clock driver should ensure this clock is on whenever BIMC is active.

### DDR Self-Refresh and Sustained Write Instability

The RPM firmware autonomously cycles DDR in and out of self-refresh based on
its internal idle detection. This has two consequences for mainline kernels:

**Problem 1: Self-refresh exit timing.** RPM's self-refresh exit path has a
conditional DLL re-training step that fires only if `BIMC_S_DDR0+0xe80 & 1`
is set. If the DDR PHY lost DLL lock during power-down but this status bit
didn't update (e.g., because the power-down was too brief), DDR accesses
resume with stale PHY timing. This manifests as rare bit errors that
accumulate over sustained write bursts until a critical structure is
corrupted, triggering a PMIC reset.

**Problem 2: RPM autonomous deep sleep.** When no AP work is pending in the
SMD channel, RPM may enter deep sleep: dropping DDR to retention mode
(`DDR_POWER_STATE=0`), lowering VDDMX/VDDCX, and executing WFI. On wake, it
must re-lock the BIMC PLL, restore voltage, and bring DDR back to active. If
the AP resumes DDR writes during this restoration window, accesses hit a
partially-initialized memory controller.

**Why CAF 3.18 avoids this:** CAF sends continuous bandwidth votes via the
`cpubw` devfreq governor backed by `bimc-bwmon` (hardware bandwidth monitor).
These votes keep RPM's DDR power state at "active" with a non-zero bandwidth
floor, preventing RPM from entering deep DDR power-down during AP activity.
The bandwidth monitor hardware generates interrupts when traffic changes,
ensuring RPM always has a current picture of AP memory demand.

**Mitigation strategies:**

1. Send a minimum bandwidth floor vote in the sleep set to prevent RPM from
   entering DDR retention during idle gaps. Even a small non-zero BW vote
   (`bslv` ID=0, `bw`=1) keeps DDR active.

2. Use the `MEM_CLK` sleep-set vote to set a floor DDR frequency that
   prevents RPM from dropping to XO (9.6 MHz) during brief idle windows.

3. Wire up `bimc-bwmon` if the hardware is compatible — this gives RPM
   real-time bandwidth demand information, eliminating the blind spots that
   cause aggressive power-down.

4. Ensure the kernel's cpuidle driver signals AP active/sleep state correctly
   via the SPM (Subsystem Power Manager), so RPM's SMD handler accurately
   knows when the AP is idle vs actively accessing DDR.

## Decompilation Method

The firmware was extracted from the `rpm` eMMC partition (512 KB, MBN/ELF
format) and decompiled using Ghidra 12.0.4 (ARM:LE:32:Cortex language) via
pyghidra. Clock frequency tables were identified by searching for known
frequency values (19200000, 100000000, 200000000, 400000000, 533000000 Hz)
and decoding the surrounding struct arrays. Resource type constants were
located by searching for their ASCII representations (e.g., 0x326b6c63 =
"clk2"). The complete decompilation (833 functions) is available in
`rpm_decompiled/all_functions.c`.
