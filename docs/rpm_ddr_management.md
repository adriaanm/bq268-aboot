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
    uint32_t src_sel;       /* PLL source: 1=XO, 2=GPLL0, 3=GPLL1, 8=GPLL2 */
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
| 533 | GPLL2 | 2 | 5 (NOM) | Maximum — dedicated PLL |

The 400→533 MHz transition is a **PLL source switch**: all frequencies up to
400 MHz use GPLL0 (the main system PLL, 800 MHz) with integer dividers. The
533 MHz entry uses GPLL2, a dedicated BIMC PLL. This source switch is
qualitatively different from a simple divider change — RPM must:

1. Ensure GPLL2 is enabled and locked
2. Raise VDDCX/VDDMX to the Nominal corner
3. Switch the BIMC clock mux from GPLL0 to GPLL2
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

| ID | PLL | Nominal Rate | GCC Register Base | Used By |
|----|-----|-------------|-------------------|---------|
| 1 | XO | 19.2 MHz | — | All clocks (sleep) |
| 2 | GPLL0 | 800 MHz | GCC + 0x21000 | SNOC, PCNOC, BIMC ≤400, APSS, QPIC |
| 3 | GPLL1 | 614.4 MHz | GCC + 0x20000 | A7SS |
| 8 | GPLL2 | 1066 MHz | GCC + 0x4C000 | BIMC 533 MHz only |

GPLL0 at 800 MHz is the workhorse — all bus clocks derive from it via integer
division. GPLL2 at 1066 MHz exists solely to provide 533 MHz DDR (1066÷2).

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
GPLL0 (src_sel=2) to GPLL2 (src_sel=8). This is the only clock in the system
that uses GPLL2. The transition requires:

- GPLL2 must be enabled and phase-locked (check GCC_GPLL2_MODE at 0x184c000)
- VDDCX/VDDMX must be at corner 5 (Nominal) before the switch
- The BIMC clock mux must glitch-free switch between PLL sources
- `gcc_dehr_clk` (DDR Emergency Halt Recovery) should be enabled

If GPLL2 was never enabled by SBL1 (because SBL1 only needed ≤400 MHz), RPM
may attempt to switch to an unlocked PLL, causing DDR to lose its clock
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
| GCC_GPLL2_MODE | 0x0184C000 | BIMC PLL mode (DDR 533 MHz) |

## BIMC (Bus Integrated Memory Controller) Registers

RPM reads/writes BIMC registers at base 0x00400000:

| Offset | Register | Purpose |
|--------|----------|---------|
| +0x48000 | S_DDR0 base | DDR slave port |
| +0x48100 | SCMO config | Scheduler/command ordering |
| +0x48200 | DPE config | DDR PHY Engine — timing parameters |
| +0x08000+N×0x4000 | Master port N | QoS registers per master |
| +0x08300+N×0x4000 | M_BKE_EN | Bandwidth Kernel Enable |

## Implications for Mainline Kernel Bringup

### Required Votes

At minimum, the kernel must send these RPM votes for stable DDR operation:

1. **Scaling enable:** `MISC_CLK` ID=2, key=`Enab`, value=1 (both sets)
2. **Bus clock handoff:** INT_MAX rate for `BUS_CLK` BIMC/SNOC/PCNOC
3. **VDDCX:** `SMPA` ID=1, corner vote matching the BIMC frequency in use
4. **VDDMX:** `LDOA` ID=3, corner vote matching the BIMC frequency in use

### DDR Frequency Pinning

If the GPLL2 PLL source switch is unstable, the safest approach is to pin the
BIMC clock at 400 MHz by sending a `MEM_CLK` (clk2) ID=0 vote with key
`KHz`=400000. This keeps RPM on GPLL0÷2 and prevents the PLL source switch.
The 533→400 MHz reduction is a ~25% bandwidth loss but avoids the transition
hazard entirely.

### GPLL2 Verification

Before allowing 533 MHz DDR, verify GPLL2 status by reading GCC_GPLL2_MODE
(0x0184C000):
- Bit 0: PLL enable
- Bit 31: PLL lock detect

If GPLL2 is not enabled or not locked, SBL1 did not configure it and the
400→533 transition will fail.

### gcc_dehr_clk

The RPM firmware references `gcc_dehr_clk` (DDR Emergency Halt Recovery).
This clock must be enabled for safe DDR frequency transitions. The kernel's
GCC clock driver should ensure this clock is on whenever BIMC is active.

## Decompilation Method

The firmware was extracted from the `rpm` eMMC partition (512 KB, MBN/ELF
format) and decompiled using Ghidra 12.0.4 (ARM:LE:32:Cortex language) via
pyghidra. Clock frequency tables were identified by searching for known
frequency values (19200000, 100000000, 200000000, 400000000, 533000000 Hz)
and decoding the surrounding struct arrays. Resource type constants were
located by searching for their ASCII representations (e.g., 0x326b6c63 =
"clk2"). The complete decompilation (833 functions) is available in
`rpm_decompiled/all_functions.c`.
