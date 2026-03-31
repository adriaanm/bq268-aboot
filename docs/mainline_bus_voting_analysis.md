# MSM8909 Bus Bandwidth Voting — Analysis for Mainline Porting

## Problem Statement

The mainline kernel sends **zero bus bandwidth votes** to the RPM. Over 38 seconds of uptime, RPM only receives `smpa` (VDDCX regulator) votes — no `bslv` (bus slave), `bmas` (bus master), or `ldoa` (VDDMX) votes whatsoever. This means DDR is stuck at SBL1's boot frequency with no dynamic scaling and no power management.

## What CAF 3.18 Does (Working Reference)

The CAF kernel uses `msm_bus` (drivers/platform/msm/msm_bus/) which sends RPM votes via SMD every ~10ms cycle. A single CAF cycle processes:

### Resource Types Voted

| RPM Resource | ASCII | Purpose | CAF Votes/Cycle |
|---|---|---|---|
| `bslv` (0x766c7362) | BUS_SLAVE | DDR bandwidth demand per slave port | ~5 per cycle |
| `bmas` (0x73616d62) | BUS_MASTER | DDR bandwidth demand per master port | ~4 per cycle |
| `smpa` (0x61706d73) | SMPA regulator | VDDCX voltage corner | Present |
| `ldoa` (0x616f646c) | LDOA regulator | VDDMX voltage corner | Present |

### Bus Slave IDs Voted (from RPM log)

CAF votes for multiple `bslv` resource IDs each cycle, rotating through:

| RPM Internal ID | Appears As | Likely Node |
|---|---|---|
| 0x73 ('s') | bslv id=0x73 | SNOC slave |
| 0x2D ('-') | bslv id=0x2D | PCNOC slave |
| 0x84 | bslv id=0x84 | Unknown slave |
| 0x18 | bslv id=0x18 | Unknown slave |
| 0x00 | bslv id=0x00 | EBI (DDR) — the critical one |

### Bus Master IDs Voted

| RPM Internal ID | Likely Node |
|---|---|
| 0x1D | SNOC master port |
| 0x65 ('e') | Unknown master |
| 0x03 | CPU/APPS master |
| 0x21 ('!') | Unknown master |
| 0x56 ('V') | Unknown master |

### Bandwidth Values Observed

Under 250 MB/s sustained `dd` write load:

| BW Value (B/s) | MB/s | BIMC Freq Selected |
|---|---|---|
| 0 | 0 | 9.6 MHz (XO) |
| 80,000,000 | 80 | 50 MHz |
| 130,718,000 | 130.7 | 50 MHz |
| 210,718,000 | 210.7 | 100 MHz |

Both active-set and sleep-set receive votes. The BW values are identical for both sets in many cycles.

### RPM KVP Format

Bandwidth votes use the `bw` key (0x00007762). CAF sends 8-byte BW values (uint64_t) — this is critical, as the RPM firmware processes 4-byte and 8-byte BW differently.

### CAF Cycle Structure (from RPM event log)

Each ~10ms cycle:
1. `0x0183` — SNOC clock ramp: XO (19.2 MHz) → 177.78 MHz
2. `0x0144` — Sleep-set vote apply start
3. `0x00D0` — Resource vote received (handle increments each cycle)
4. `0x00CB` — Hysteresis exceeded, force BIMC scale
5. For each resource (round-robin through bslv/bmas/ldoa):
   - `0x00D1` — Resource lookup (type + ID)
   - `0x00D4` — Active-set apply
   - `0x0041/0x0043` — BW value applied (slave/master)
   - `0x00D5` — Sleep-set apply
   - `0x0042/0x0044` — Sleep BW value applied
   - `0x00D2` — Processing complete ("req")
6. `0x0143` — Sleep timing delta measurement
7. `0x00CD` — BIMC scale completed
8. `0x0183` — SNOC clock back to XO (sleep)

## What Mainline Currently Does

Only `smpa` ID=1 (VDDCX) votes. Zero bus bandwidth resources. The SMD RPM transport works (regulator votes arrive), but no bus/interconnect votes flow.

## What Needs to Be Ported

### Core: Bus Bandwidth → RPM SMD Translation

The kernel needs to send `bslv` and `bmas` RPM votes with `bw` KVP data for each active interconnect path. On CAF this is done by `msm_bus`:

1. **Bus topology**: Define the BIMC/SNOC/PCNOC bus fabric with master and slave ports
2. **Bandwidth aggregation**: Collect BW requests from all drivers (display, USB, SDCC, crypto, etc.) and aggregate per-port
3. **RPM vote generation**: Convert aggregated BW per port into `bslv`/`bmas` RPM messages with 8-byte `bw` KVP values
4. **Both sets**: Vote both active-set (set=0) and sleep-set (set=1) for each resource
5. **Periodic re-evaluation**: The `cpubw` devfreq governor + `bimc-bwmon` hardware monitor re-votes based on actual DDR traffic

### RPM Message Format for Bus Votes

```c
// Active-set slave bandwidth vote
rpm_send_request(
    .set = 0,                    // ACTIVE_SET
    .resource_type = 0x766c7362, // "bslv"
    .resource_id = 0,            // EBI (DDR) — or other slave port ID
    .key = 0x00007762,           // "bw"
    .length = 8,                 // MUST be 8 bytes for CAF compat
    .value = bandwidth_bytes_per_sec  // uint64_t
);

// Sleep-set — same but set=1
rpm_send_request(
    .set = 1,                    // SLEEP_SET
    // ... same resource/key/value
);
```

### LDOA (VDDMX) Votes

CAF also sends `ldoa` ID=8 votes (seen in later cycles). VDDMX is the memory PHY supply. Without VDDMX corner votes, RPM may drop it too low during idle. The regulator framework should handle this if `ldoa` regulators are defined in the DT `rpm-pm8909-regulators` node.

### Scaling Enable

Before any BW votes take effect, the kernel must send the scaling enable message:

```c
// MISC_CLK (clk0) ID=2 — scaling enable
rpm_send_request(
    .set = 0,  // active
    .resource_type = 0x306b6c63, // "clk0"
    .resource_id = 2,
    .key = 0x62616e45,           // "Enab"
    .length = 4,
    .value = 1
);
// Same for sleep set (set=1)
```

Without this, RPM ignores all bandwidth and clock rate votes.

## Critical Safety Constraint: BIMC_PLL

**BIMC_PLL (1066 MHz, for 533 MHz DDR) is NOT enabled at boot.** Confirmed from live register dump:

- `GCC_BIMC_PLL_MODE = 0x00104000` — FSM enabled but PLL not active/locked
- `APCS_GPLL_ENA_VOTE = 0x00000001` — only GPLL0 voted, BIMC_PLL bit 2 = 0
- Only GPLL0 (800 MHz) is active; all DDR frequencies ≤400 MHz use GPLL0 dividers

The RPM firmware's BIMC frequency plan:

| Freq | Source | Safe? |
|---|---|---|
| 9.6 MHz | XO | Yes |
| 50 MHz | GPLL0/16 | Yes |
| 100 MHz | GPLL0/8 | Yes |
| 200 MHz | GPLL0/4 | Yes |
| 400 MHz | GPLL0/2 | Yes |
| **533 MHz** | **BIMC_PLL/2** | **NO — PLL is disabled!** |

If aggregate BW votes ever cause RPM to select the 533 MHz entry, RPM switches the BIMC clock mux to an unlocked PLL → DDR loses clock → memory corruption → crash.

**The BW threshold for 533 MHz is ~1.6 GB/s** (400 MHz × 4 bytes bus width). CAF's max observed BW vote was 210 MB/s — nowhere close.

### Safety Options

1. **Safest**: After enabling RPM scaling, immediately send a `MEM_CLK` (clk2) floor vote:
   ```c
   // Pin BIMC at max 400 MHz
   rpm_send_request(
       .set = 0,
       .resource_type = 0x326b6c63, // "clk2"
       .resource_id = 0,
       .key = 0x007a484b,           // "KHz"
       .length = 4,
       .value = 400000              // 400 MHz max
   );
   ```

2. **Alternative**: Pre-enable BIMC_PLL before enabling scaling:
   - Write bit 2 to `APCS_GPLL_ENA_VOTE` (GCC + 0x45000)
   - Poll `GCC_BIMC_PLL_STATUS` (GCC + 0x23020) bit 31 for lock
   - Then enable scaling

3. **CAF approach**: The cpubw devfreq governor naturally keeps votes low enough that 533 MHz is never reached. But this depends on having a correctly calibrated BW monitor, which mainline may not have yet.

## Verification

### RPM Log Comparison

Use `tools/rpm_emu/parse_rpm_log.py` to compare CAF and mainline RPM logs:

```bash
python3 tools/rpm_emu/parse_rpm_log.py <logfile>
```

A correctly working mainline should show:
- `bslv` and `bmas` votes in the event histogram (0x0041, 0x0042, 0x0043, 0x0044 events)
- BW values in the 0-400 MB/s range (mapping to 9.6-400 MHz BIMC)
- Both active-set and sleep-set votes for each resource
- `ldoa` votes for VDDMX

### Register Dump

Use `fastboot oem dump-rpm` to verify PLL state:
- `GCC_BIMC_PLL_MODE` should show locked (bits 30/31 set) if 533 MHz is needed
- `APCS_GPLL_ENA_VOTE` bit 2 should be set if BIMC_PLL was pre-enabled

## Files

| File | Purpose |
|---|---|
| `tools/rpm_emu/parse_rpm_log.py` | Parse RPM event logs, decode BW votes and events |
| `tools/rpm_emu/analyze_dump.py` | Analyze fastboot register dumps |
| `tools/rpm_emu/rpm_emulator.py` | Unicorn RPM emulator for offline testing |
| `docs/rpm_ddr_management.md` | Full RPM firmware DDR management documentation |
| `rpm_decompiled/ANALYSIS.md` | RPM firmware decompilation analysis |
| `platform/msm_shared/include/rpm-ipc.h` | RPM message format (req_hdr, kvp_data structs) |
