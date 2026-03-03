# BQ268 "UdoSmart" aboot.bin Reconstruction Project

## Overview

This project reverse-engineers and reconstructs the stock `aboot.bin` (LK bootloader) from a **BQ268 "UdoSmart"** walkie-talkie device by **udotech**. The device runs MSM8909 (Snapdragon 210) with Android 8.1 Go.

**Goal:** Rebuild the stock bootloader from CAF LK sources plus ODM-specific additions (SPI display panel driver, fastboot lockdown).

## Device Summary

- **SoC:** MSM8909, 32-bit ARM Cortex-A7, 1GB RAM
- **Display:** ST7735S 128x160 SPI LCD (ODM custom, not in any CAF branch)
- **Bootloader:** Unlocked (`secure:no`, `unlocked:yes`), signed with QPSA test keys
- **Android:** 8.1.0 Go, security patch 2019-03, build date Jul 2025
- **Boot image:** Appended DTB only (dt_size section is ignored by this aboot)

## Source Tag & Build

- **CAF tag:** `LA.UM.6.6.c25-01000-89xx.0`
- **Toolchain:** GCC 4.9 (`arm-linux-androideabi-4.9` via QEMU on aarch64 host)
- **Build command:**
  ```bash
  PATH="/tmp/gcc48-wrapper:$PATH" make msm8909 EMMC_BOOT=1 VERIFIED_BOOT=1 \
       ENABLE_DISPLAY=1 ENABLE_VB_ATTEST=1 OSVERSION_IN_BOOTIMAGE=1 \
       USER_BUILD_VARIANT=true TARGET_BUILD_VARIANT=user \
       TOOLCHAIN_PREFIX=/tmp/gcc48-wrapper/arm-eabi- -j1
  ```
- **Toolchain:** GCC 4.8 (`arm-eabi-4.8`) via QEMU on aarch64 host
- **Build output:** `$LK_BUILD/build-msm8909/lk` (ELF with symbols)
- **Size:** Rebuilt 536KB vs stock 527KB (8.6K gap)

## Key Files

| File | Purpose |
|------|---------|
| `docs/aboot_archeo.md` | Tag archaeology: how the CAF tag was identified via string bracketing, build flag inference, and branch elimination |
| `docs/boot_analysis.md` | Boot image structure: header fields, DTB handling, kernel/keypad/DTS analysis, kernel build strategy |
| `docs/device_properties.md` | Device properties from `getprop`/`build.prop`, partition layout, fastboot vars |
| `docs/memory_layout.md` | Full memory map reverse-engineered from disassembly: boot flow phases, address forcing, DDR checks, appended DTB search |
| `decompiled_v2/` | Split decompilation: per-source-file modules mirroring LK tree layout |
| `decompiled_v2/correlation.json` | Function correlation results |
| `stock_symbol_table.json` | Reconstructed symbol table for stock binary |
| `stock_symbols.idc` | IDA/Ghidra import script for stock symbols |
| `stock_symbols.map` | Linker-style map for stock symbols |

## Scripts

### `tools/correlate_functions.py` (v5)
Matches Ghidra-decompiled functions from stock `aboot.bin` against the compiled LK ELF using 6 passes:
1. **Exact binary hash** — identical machine code
2. **Masked ARM signature** — ignores relocatable fields (MOVW/MOVT immediates, branch offsets, PC-relative loads)
3. **Source string overlap** — compares strings extracted from binary (via MOVW/MOVT decoding) against strings grep'd from LK source
4. **Unique source string** — single distinctive string maps to exactly one ELF function
5. **Positional** — fills gaps between anchor matches within the same source file
6. **Name in string** — function name appears in its own debug/error strings

### `tools/correlate_v6.py` (v6, region-based)
Enhanced version adding two-phase region matching:
- Phase 1: Same string/binary passes as v5 to establish anchor points
- Phase 2: Uses linker layout insight (object files link in consistent order) to map ELF source-file regions onto stock binary address ranges, then matches remaining functions by count and position within each region

### `tools/classify_functions.py`
Post-processing step that classifies still-unmatched functions using:
- **String file references** — many functions contain `__FILE__` paths (e.g., `"platform/msm_shared/scm.c"`) from assert/dprintf macros
- **ODM indicators** — SPI/ST7735S-related strings identify ODM additions
- **Address proximity** — if a function sits between two functions from the same source file, it likely belongs there too

Results: 439/1101 functions classified (52.3% by code bytes). 662 remain unclassified (mostly small utility/crypto functions without strings).

### `tools/split_and_label.py`
Splits the monolithic `aboot.c` into per-source-file modules using correlation data (v1, produces `decompiled_aboot_src/split/`).

### `tools/resplit_v2.py`
Improved v2 splitter that produces `decompiled_v2/` with proper LK source tree layout.

### `tools/check_bootimg.py`
Simulates the ODM aboot's boot.img validation — all checks verified against ARM32 disassembly. Validates:
- Header magic, page size, integer overflow
- Scratch buffer / aboot memory overlap
- DDR address bounds for kernel, ramdisk, tags
- Kernel format detection (gzip / UNCOMPRESSED_IMG / raw)
- ARM32 vs ARM64 detection (magic at kernel+0x38)
- **Appended DTB search** (the critical check — this ODM ignores dt_size section entirely)
- DTB board-id matching feasibility (qcom,msm-id / qcom,board-id / qcom,pmic-id)

Usage: `python3 tools/check_bootimg.py <boot.img>`

## ODM Modifications (vs stock CAF)

1. **SPI display panel** — Custom ST7735S driver, SPI QUP driver (BLSP1 QUP5), clock config, GPIO setup. Not in any CAF branch.
2. **Fastboot lockdown** — Only `getvar:` and `download:` commands registered (via `DISABLE_FASTBOOT_CMDS` or equivalent patch). No `flash:`, `boot`, `erase:`, `reboot`, etc.
3. **QPSA signing** — Binary signed with Qualcomm test certificates
4. **Address forcing** — Kernel/ramdisk/tags addresses hardcoded (header values ignored)

## Boot Flow (from `docs/memory_layout.md`)

1. Read boot/recovery from eMMC into scratch (`0x90100000`)
2. Parse ANDROID! header, validate sizes
3. Detect kernel format (gzip/patched/raw) and ARM32 vs ARM64
4. **Force addresses:** kernel=`0x80008000`, ramdisk=`0x82300000`, tags=`0x82100000`
5. Validate DDR bounds and aboot overlap
6. `memcpy` kernel and ramdisk to final addresses
7. `dev_tree_appended()` — scan kernel image for FDT magic, match board IDs, copy best DTB to `tags_addr`
8. `update_device_tree()` — patch DTB with cmdline, initrd addresses, memory info
9. Disable caches/MMU, jump to kernel

## Critical Boot Image Notes

- **DTB must be appended to kernel** (`cat zImage dtb > zImage-dtb`), NOT in a separate `--dt` section
- Header `kernel_addr`, `ramdisk_addr`, `tags_addr` are all **overridden** — values in boot.img have no effect
- `fastboot boot` is **not supported** (command not registered)
- Max kernel size before tags collision: ~33MB (`0x82100000 - 0x80008000`)

## Build Flags

| Flag | Value | Evidence |
|------|-------|---------|
| `EMMC_BOOT` | 1 | eMMC target, flash-path code stripped |
| `VERIFIED_BOOT` | 1 | VB strings present, enables RPMB + secapp |
| `ENABLE_DISPLAY` | 1 | Display/panel/splash strings present |
| `ENABLE_VB_ATTEST` | 1 | VB attestation mode (eio state, shutdown on red) |
| `OSVERSION_IN_BOOTIMAGE` | 1 | No dt_size in header → no QCDT path, appended DTB only |
| `USER_BUILD_VARIANT` | true | User build, debug disabled |
| `DISABLE_FASTBOOT_CMDS` | 1 | Only getvar/download registered |
| `SIGNED_KERNEL` | 1 | QPSA test cert embedded (irrelevant when unlocked) |

## Build Workflow

### Environment Variables

| Variable | Default | Purpose |
|----------|---------|---------|
| `EXT_STORAGE` | `/Volumes/MoorsExt/vibe_ext` | External storage root (was `/mnt/extssd` on Linux) |
| `LK_BUILD` | `$EXT_STORAGE/lk-build/lk-c25` | LK build worktree with compiled ELF |

### Toolchain Setup (aarch64 host)
The AOSP GCC 4.9 prebuilt is x86_64. We run it via `qemu-x86_64`:
```
PREBUILT="$EXT_STORAGE/src/lineage/prebuilts/gcc/linux-x86/arm/arm-linux-androideabi-4.9"
```
Wrapper scripts at `/tmp/gcc49-wrapper/arm-eabi-*` map `arm-eabi-gcc` → `qemu-x86_64 -L /usr/x86_64-linux-gnu $PREBUILT/bin/real-arm-linux-androideabi-gcc`.

Key: use `real-arm-linux-androideabi-gcc` (ELF binary), not `arm-linux-androideabi-gcc` (Python wrapper that fails under qemu).

### Source Tree
```bash
git worktree add $LK_BUILD LA.UM.6.6.c25-01000-89xx.0
```
Build:
```bash
cd $LK_BUILD
PATH="/tmp/gcc49-wrapper:$PATH" make msm8909 EMMC_BOOT=1 VERIFIED_BOOT=1 \
     ENABLE_DISPLAY=1 USER_BUILD_VARIANT=true TARGET_BUILD_VARIANT=user -j1
```
Note: `-j1` required because qemu emulation is slow and parallel make causes OOM. The `lk.lst` step fails (missing c++filt) but `build-msm8909/lk` is already linked by then.

### Build Output
- `$LK_BUILD/build-msm8909/lk` — unstripped ELF with debug symbols (for nm, addr2line, objdump)
- `$LK_BUILD/build-msm8909/lk.bin` — raw binary

## Binary Comparison (Stock vs Rebuilt)

### Current State (SPI cherry-picks applied + DISABLE_FASTBOOT_CMDS)

| Metric | Stock | Rebuilt | Delta |
|--------|------:|--------:|------:|
| LOAD FileSiz | 527,436 | 519,008 | -8,428 (-1.6%) |
| LOAD MemSiz | 738,536 | 722,648 | -15,888 |
| Fastboot cmds | getvar, download | getvar, download | Match |

### Applied Cherry-picks
- `beabb3322` — SPI QUP driver (kept as-is, stock uses this version)
- `6788fadf3` — GPIO/clock (trimmed QUP3/QUP4 clocks, kept only QUP5)
- `e9647e200` — mdss_spi.c, display.c hooks, target_display.c weak stubs
- Skipped `eae909816` (SPI read — stock doesn't have read support)

### Additional Patches Applied
- Added `SPI_PANEL` panel type define (14) to `msm_panel.h`
- Added `struct spi_panel_info` and `struct spi_cmd_t` to `msm_panel.h`
- Added `SPI_BLSP_ID=1`, `SPI_QUP_ID=4`, `spi_dc_gpio` (pin 3) to target display.h
- Removed QUP3/QUP4 SPI defines from iomap.h, clock structs from msm8909-clock.c

### Missing Strings (5 meaningful, rest is cert/noise)

| String | Category | Status |
|--------|----------|--------|
| `If power key is not pressed:` | Off-mode-charge | ODM patch needed |
| `Your device will poweroff in 30 seconds` | Off-mode-charge | ODM patch needed |
| `Image address should not be NULL` | aboot error check | Minor |
| `QSEEcom...boot state...error` | QSEE verified boot | Minor format diff |
| `QSEEcom...keymaster version...error` | QSEE verified boot | Minor format diff |

### QPSA Certificates
Stock has embedded QPSA F4 TEST CA0 certificate (~1.3KB). **Irrelevant when unlocked** — `boot_verify_image()` is skipped entirely when `device.is_unlocked == true`.

## Remaining Gaps

### 1. ODM ST7735S Panel Code (BLOCKING for display)
The CAF SPI infrastructure is now in place. Still need to add:
- ST7735S init sequence (128x160, RGB565, 19 init commands)
- `oem_panel_select` case 0xc for ST7735S
- Panel configuration in target display files
Source: reverse-engineer from `decompiled_v2/_odm/`

### 2. Off-Mode-Charge (nice-to-have)
ODM patched `aboot_init()` to check `off-mode-charge` DT property. If charging and power key not pressed, shows message and powers off after 30 seconds. 2 missing strings.

### 3. Remaining 8K Size Gap
Rebuilt is 8K smaller than stock. Gap likely from:
- Missing ODM panel init data (ST7735S command tables)
- Off-mode-charge code
- Minor code path differences
