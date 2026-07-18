# BQ268 "UdoSmart" aboot.bin Reconstruction Project

> ## ⚠️ DO NOT self-sign aboot — it BRICKS the device (2026-07-18)
>
> **The stock QPSA cert chain is mandatory. You cannot generate your own certs,
> despite `secure:no`/`unlocked:yes`.** SBL1 enforces a root-of-trust on aboot's
> cert chain (the QPSA F4 TEST root is almost certainly fused). A flashed aboot
> whose cert chain does not root there fails to load — **hard brick, no boot, no
> USB**, recoverable only by shorting the **EDL test points** to force PBL into
> `9008` (soldering required — normal `reboot-edl` needs a booting Alpine).
>
> Proven the hard way: an image identical to the known-good one in **only** the
> signature+cert bytes (a self-generated RSA cert chain) bricked a device.
> Curiously the *hash-table signature itself* is NOT verified — the stock
> signature is over the stock hashes, not our rebuilt code, yet stock-cert
> images boot fine. It is the **cert chain / root** that is checked.
>
> `sign_mbn.py` therefore **only** does stock-cert signing (copies the extracted
> stock cert chain — see "Initial setup"). The self-sign code was removed
> outright; there is no way to build a self-signed image, by design.

## Overview

This is a fork of the CAF LK (Little Kernel) bootloader targeting only the **BQ268 "UdoSmart"** walkie-talkie device by **udotech**. The device runs MSM8909 (Snapdragon 210) with Android 8.1 Go.

The project reconstructs the stock `aboot.bin` from CAF LK sources plus ODM-specific additions (SPI display panel driver, fastboot re-enabled). **Reconstruction complete** — 951/1101 stock functions matched, remaining gaps are compiler codegen differences and nice-to-have ODM features. **Device boots to Android home screen** with this aboot.

## Device Summary

- **SoC:** MSM8909, 32-bit ARM Cortex-A7, 1GB RAM
- **Display:** ST7735S 128x160 SPI LCD (ODM custom, not in any CAF branch)
- **Bootloader:** Unlocked (`secure:no`, `unlocked:yes`), signed with QPSA test keys
- **Android:** 8.1.0 Go, security patch 2019-03, build date Jul 2025
- **Boot image:** Appended DTB only (dt_size section is ignored by this aboot)

## Source Tag & Build

- **CAF tag:** `LA.UM.6.6.c25-01000-89xx.0`
- **Toolchain:** GCC 4.8 (`arm-eabi-4.8`, bare-metal) via QEMU on aarch64 host (or native on x86_64) — matches stock exactly (MSM8909 BoardConfig.mk uses `arm-eabi-4.8`)
- **Build command:** `make` (flags in `local.mk`, toolchain via `TOOLCHAIN_PREFIX`)
  ```bash
  make                                    # uses local.mk defaults
  TOOLCHAIN_PREFIX=/path/to/arm-eabi- make  # override toolchain
  ```
- **Build output:** `build-msm8909/aboot_signed.bin` (Qualcomm-format signed ELF for flashing)
- **Size:** Rebuilt ~594KB vs stock 527KB (delta from re-enabled fastboot commands + VB code)

## Key Files

| File | Purpose |
|------|---------|
| `docs/aboot_archeo.md` | Tag archaeology: how the CAF tag was identified via string bracketing, build flag inference, and branch elimination |
| `docs/boot_analysis.md` | Boot image structure: header fields, DTB handling, kernel/keypad/DTS analysis, kernel build strategy |
| `docs/device_properties.md` | Device properties from `getprop`/`build.prop`, partition layout, fastboot vars |
| `docs/memory_layout.md` | Full memory map reverse-engineered from disassembly: boot flow phases, address forcing, DDR checks, appended DTB search |

> **Reverse-engineering artifacts have moved out.** The reconstruction is
> complete, so the stock-binary decompilation (`decompiled_v2/`, symbol tables,
> correlation JSON) and the archaeology tooling that produced it now live in the
> sibling repo **`../bq268-aboot-re`**. This repo is now a self-contained LK fork
> — only the custom BQ268 device code and the build/flash tooling remain. The
> proprietary stock `aboot.bin` referenced by that tooling lives in the top-level
> partition dump **`../edl-dump/`** (also where the build reads it for signing).

## Scripts

The stock-binary reverse-engineering scripts (`correlate_functions.py`,
`correlate_v6.py`, `classify_functions.py`, `split_and_label.py`,
`resplit_v2.py`, `compare_functions.py`) moved to **`../bq268-aboot-re/tools/`**
along with their `decompiled_v2/` output — the reconstruction is done and they
aren't part of building for the device. Only device-facing tooling remains here:

### `tools/sign_mbn.py`
Wraps the stripped LK ELF into the Qualcomm-format `aboot_signed.bin` (4 phdrs +
hash segment) by copying the stock signature/cert chain cached in
`certs/aboot_certs.bin`. **Invoked automatically by the build**
(`target/msm8909/tools/makefile`); override the certs path with
`ABOOT_CERTS=...`. `--extract-certs` populates that file from the stock
`aboot.bin` (see "Initial setup" above). Missing certs is a hard build error,
not a silent skip. There is intentionally **no self-sign mode** — see the brick
warning at the top of this file.

### `tools/gen_compile_commands.py`
Generates `compile_commands.json` for clangd from a `make -n` dry run (see the
clangd note below). Rerun after adding files or changing build flags.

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

1. **SPI display panel** — Custom ST7735S driver, SPI QUP driver (BLSP1 QUP5), clock config, GPIO setup. Not in any CAF branch. **Reconstructed.**
2. **Fastboot lockdown** — Stock had only `getvar:` and `download:` (via `DISABLE_FASTBOOT_CMDS`). **We re-enabled all commands.**
3. **QPSA signing** — Stock binary signed with Qualcomm test certificates. Not reproduced (irrelevant when unlocked).
4. **Address forcing** — Kernel/ramdisk/tags addresses hardcoded (header values ignored). Present in CAF code.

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

## Boot Image Requirements

### Building a valid boot.img

```bash
# 1. Append DTB to kernel (REQUIRED — aboot ignores --dt section entirely)
cat zImage msm8909-bq268.dtb > zImage-dtb

# 2. Create boot.img
mkbootimg \
  --kernel zImage-dtb \
  --ramdisk ramdisk.img \
  --pagesize 2048 \
  --base 0x80000000 \
  --cmdline "console=ttyMSM0,115200n8" \
  -o boot.img

# 3. Test without flashing
fastboot boot boot.img

# 4. Or flash permanently
fastboot flash boot boot.img
```

Note: `--base`, `--kernel_offset`, `--ramdisk_offset`, `--tags_offset` values in the header are **all ignored** — aboot forces hardcoded addresses regardless.

### Kernel requirements

| Requirement | Value | Notes |
|-------------|-------|-------|
| Architecture | **ARM32 only** | zImage format; ARM64 magic at kernel+0x38 selects wrong load address (0x80000) |
| Format | Raw zImage, gzip, or UNCOMPRESSED_IMG | zImage magic 0x016f2818 at offset 0x24 |
| Max size | **33 MB** | `tags_addr - kernel_addr` = 0x82100000 - 0x80008000 |
| DTB location | **Appended after zImage** | `cat zImage dtb > zImage-dtb` |
| Load address | 0x80008000 (forced) | Header value ignored |

### DTB requirements (critical — most common boot failure cause)

The DTB **must** be appended directly after the zImage binary. Aboot scans the kernel image for FDT magic bytes (`0xd00dfeed`) starting at the zImage end offset (read from zImage header at +0x2C). QCDT (Qualcomm Device Tree Table) is **not supported** — the QCDT magic `0x54444351` is absent from the binary.

The DTB **must** contain Qualcomm board-matching properties in the root node:

```dts
/ {
    /* Required — aboot matches against these */
    qcom,msm-id = <245 0>;     /* 245 = MSM8909, 0 = soc_rev */
    qcom,board-id = <8 0>;     /* 8 = HW_PLATFORM_MTP, 0 = subtype */

    /* Optional — checked if present */
    qcom,pmic-id = <...>;      /* PMIC model/rev matching */
};
```

**Matching algorithm** (`platform_dt_absolute_match`):
1. `msm-id` lower 16 bits must equal `board_platform_id() & 0xFFFF` (245 for MSM8909)
2. `board-id` bits [7:0] must equal `board_hardware_id()` (8 = MTP)
3. `board-id` subtype bits must equal `board_hardware_subtype()`
4. `soc_rev` must be ≤ device's `board_soc_version()`
5. If multiple DTBs match, best match wins (closest soc_rev, variant, PMIC)

**If no DTB matches:** boot fails with `"ERROR: Appended Device Tree Blob not found"`.

**After matching**, aboot patches the DTB in-place (`update_device_tree`):
- `/memory` — updated with actual DDR size
- `/chosen/bootargs` — kernel cmdline appended
- `/chosen/linux,initrd-start` and `linux,initrd-end` — ramdisk location

### Ramdisk requirements

| Requirement | Value |
|-------------|-------|
| Format | gzip-compressed cpio (standard Android/Linux initramfs) |
| Max size | ~13 MB before DDR end collision |
| Load address | 0x82300000 (forced) |

### Memory layout (all addresses forced by aboot)

```
0x80000000  DDR start
0x80008000  kernel load address (forced)
  ... kernel (max ~33 MB) ...
0x82100000  tags/DTB address (forced, max ~2 MB DTB)
0x82300000  ramdisk address (forced)
  ... ramdisk ...
0x8F600000  aboot load address (MEMBASE)
0x8F700000  aboot end (MEMBASE + 1MB)
0x90100000  scratch buffer (boot.img loaded here from eMMC)
  ... scratch (max ~250 MB boot.img) ...
```

### Header validation checks (in order)

1. **Magic** — first 8 bytes must be `"ANDROID!"`
2. **Page size** — must be ≤ 4096; default 2048 if header says 0
3. **Integer overflow** — `kernel_size + ramdisk_size + second_size + page_size` must not overflow uint32
4. **Scratch fit** — total image must fit in ~250 MB scratch buffer
5. **Aboot overlap** — image in scratch [0x90100000, +size) must not overlap aboot [0x8F600000, 0x8F700000)
6. **Kernel DDR bounds** — kernel at 0x80008000 + kernel_size must stay within DDR
7. **Ramdisk DDR bounds** — ramdisk at 0x82300000 + ramdisk_size must stay within DDR
8. **Region overlap** — kernel must not collide with tags (0x82100000) or ramdisk (0x82300000)
9. **Appended DTB** — `dev_tree_appended()` must find a matching DTB (see above)
10. **DTB resize** — DTB + 1024 bytes padding must fit at tags_addr

### Validation tool

`tools/check_bootimg.py` simulates all validation checks against a boot.img file:
```bash
python3 tools/check_bootimg.py boot.img
```

### fastboot boot

`fastboot boot` is re-enabled in this build (stock had `DISABLE_FASTBOOT_CMDS` which removed it). Allows testing kernels without flashing:
```bash
fastboot boot boot.img    # boots once, doesn't flash
fastboot continue         # exits fastboot, boots normally from eMMC
```

## Build Flags

| Flag | Value | Notes |
|------|-------|-------|
| `EMMC_BOOT` | 1 | eMMC target (set in `local.mk`) |
| `ENABLE_DISPLAY` | 1 | SPI ST7735S display + splash (set in `local.mk`) |
| `OSVERSION_IN_BOOTIMAGE` | 1 | Appended DTB only, no QCDT (set in `local.mk`) |
| `VERIFIED_BOOT` | 1 (enabled) | Required for qseecom/RPMB/keymaster TZ init; actual verification skipped when unlocked |
| `DISABLE_FASTBOOT_CMDS` | 0 (disabled) | Stock had only getvar/download; we re-enabled all fastboot commands |
| `SIGNED_KERNEL` | 0 (disabled) | Stock had QPSA test certs; irrelevant when unlocked |

## Build Workflow

All build flags are in `local.mk` (checked in). Only the toolchain path needs configuring.

```bash
make                                              # build with local.mk defaults
TOOLCHAIN_PREFIX=/path/to/arm-eabi- make          # override toolchain
```

### Initial setup: extract the signing certs (one-time)

The flashable `aboot_signed.bin` is a Qualcomm-format ELF whose hash segment
carries the stock signature + QPSA test cert chain. That blob is **proprietary,
so it is not tracked** — extract it once from the stock `aboot.bin` (in the
top-level partition dump) into the git-ignored `certs/aboot_certs.bin`:

```bash
python3 tools/sign_mbn.py --extract-certs --stock ../edl-dump/aboot.bin
# --stock defaults to $ABOOT_BIN, else ../edl-dump/aboot.bin
```

This caches just the ~6 KB signature+cert chain; the full stock binary is never
needed again. The build (`tools/sign_mbn.py`, invoked by
`target/msm8909/tools/makefile`) reads only this file. **If it is missing the
build fails** with the extraction command — it does not silently produce an
unsigned image you might mistake for flashable. (The signature won't
cryptographically verify, which is fine: the device is unlocked.)

### Toolchain Setup (x86_64 host)
Point `TOOLCHAIN_PREFIX` at the AOSP GCC 4.8 prebuilt (runs natively):
```bash
export TOOLCHAIN_PREFIX=/path/to/prebuilts/gcc/linux-x86/arm/arm-eabi-4.8/bin/arm-eabi-
```

### Toolchain Setup (aarch64 host)
The AOSP GCC 4.8 prebuilt is x86_64-only. Run it via `qemu-x86_64` using wrapper scripts in `tools/gcc48-wrapper/` (gitignored, host-specific):

```bash
PREBUILT="/path/to/prebuilts/gcc/linux-x86/arm/arm-eabi-4.8"
mkdir -p tools/gcc48-wrapper
for tool in $PREBUILT/bin/arm-eabi-*; do
  printf '#!/bin/sh\nexec qemu-x86_64 -L /usr/x86_64-linux-gnu %s "$@"\n' "$tool" \
    > tools/gcc48-wrapper/$(basename "$tool")
done
chmod +x tools/gcc48-wrapper/*
```

`local.mk` defaults to `TOOLCHAIN_PREFIX=tools/gcc48-wrapper/arm-eabi-` so just `make` works after generating wrappers. Use `-j1` with qemu (slow, parallel causes OOM).

### Mac-only build (Apple `container` + qemu — no Rosetta, no buildbox)

The streamlined path on Apple Silicon. An **arm64** Linux container (native, no
Rosetta) runs the **x86_64** gcc-4.8 prebuilt under `qemu-user` via `binfmt_misc`.
Verified **byte-identical** to the x86_64 buildbox output (same `aboot_signed.bin`
SHA-256), so it's a drop-in replacement.

```bash
./tools/mac-build.sh          # one command; wraps `container run`
```

One-time toolchain seed (the x86_64 arm-eabi-4.8 prebuilt, ~110 MB) to the
default location `../.toolchain/arm-eabi-4.8` (override with `$TOOLCHAIN_DIR`):

```bash
rsync -a debian:arm-eabi-4.8/ ../.toolchain/arm-eabi-4.8/
```

How it works (see `tools/mac-build.sh` + `tools/container-build.sh`):
- `container run --arch arm64 --cap-add ALL` — `CAP_SYS_ADMIN` is required to
  `mount -t binfmt_misc` inside the container.
- Bind-mounts the repo at `/home/adriaan/bq268-aboot` and the toolchain at
  `/home/adriaan/arm-eabi-4.8`.
- Installs `qemu-user-static binfmt-support` + **multiarch amd64** runtime libs
  (`libc6:amd64 zlib1g:amd64 libstdc++6:amd64`) — the x86_64 `as`/`cc1`/`ld` need
  `libz`/`libstdc++`; `libc6-amd64-cross` alone is **not** enough.
- Registers `qemu-x86_64` (`update-binfmts --enable`), then builds with
  `TOOLCHAIN_PREFIX=/home/adriaan/arm-eabi-4.8/bin/arm-eabi-` (direct path — with
  binfmt active the `tools/gcc48-wrapper/` shims are unnecessary).

### Build Output
- `build-msm8909/aboot_signed.bin` — Qualcomm-format signed ELF for flashing (see **Flashing aboot** below)
- `build-msm8909/emmc_appsboot.mbn` — raw stripped ELF (intermediate, for debugging)
- `build-msm8909/lk` — unstripped ELF with debug symbols (for nm, addr2line, objdump)
- `build-msm8909/lk.bin` — raw binary

### Flashing aboot (EDL — `fastboot flash aboot` does NOT work)

**`fastboot flash aboot` does not work on this device.** Use our own EDL flasher
in `../bq268-edl-diag/` instead (full instructions in `../CLAUDE.md`, Learnings
log "Flash aboot fully non-interactively"):

```bash
ssh bq268 reboot-edl        # device enters raw PBL/Sahara (05c6:9008)
cd ../bq268-edl-diag
uv run tools/usb_diag.py --flash-aboot ../bq268-aboot/build-msm8909/aboot_signed.bin --confirm
```

`--flash-aboot` uploads the console programmer via Sahara, scripts
`e` → `G` → `F aboot` (verified write with readback SHA-256), and `--confirm`
answers the destructive-write gate so it runs unattended.

`aboot_signed.bin` is always stock-cert-signed (`sign_mbn.py` has no other
mode). It is the only image safe to flash.

> **Brick + recovery, 2026-07-18 (resolved).** A self-signed aboot was flashed to
> test whether the stock certs could be avoided; it hard-bricked (no boot, no
> USB), so `reboot-edl` was unavailable — recovery required shorting the **EDL
> test points** to force PBL into `9008`, then reflashing the stock-cert
> `aboot_signed.bin`. Device recovered. Lesson captured in the brick warning at
> the top of this file; the self-sign path has since been removed from
> `sign_mbn.py`. **TODO (still open):** locate and photo-document the exact EDL
> test points on this board — the only recovery route when aboot won't boot, so
> worth mapping before it's needed again.

### EDL from aboot: attempted, does not work (2026-07-18)

We tried to add an "enter EDL" action to the standby/boot menu (dot+PTT) so
aboot could reach `05c6:9008` without Alpine. **Removed after three failed
experiments** — what we learned (via on-LCD diagnostics, `bq268_edl_diag()`):

- **TZ does not implement `SCM_DLOAD_CMD`**: `is_scm_call_available(BOOT,
  DLOAD_CMD)` = 0 and the call itself returns −1 without touching TCSR. So
  CAF LK's default `scm_dload_mode()` path (used when TZ advertises the call)
  was always a silent no-op here → clean warm reset straight back into a
  normal boot.
- **The cookie write itself works from LK**: `scm_io_write(TCSR_BOOT_MISC_DETECT
  (0x193D100), 0x01)` returns 0 and reads back `0x00000001` — the same
  register/value the kernel's proven `reboot-edl` uses.
- **The warm reset fires** (`pmic_reset_configure(PON_PSHOLD_WARM_RESET)` +
  PS_HOLD drop — screen goes dark, each step confirmed by an LCD marker), and
  this was tried both from the standby loop and from live fastboot (`fastboot
  oem edl`), with and without `scm_disable_sdi()`/PMIC-arbiter halt.
- **Outcome every time: device dark, no 9008, no fastboot, no gadget — battery
  pull required.** PBL evidently does not bring up EDL USB after an
  aboot-initiated warm reset, even with the correct cookie set, while the
  identical cookie+warm-reset from the running kernel (`reboot-edl`) works
  every time. Root cause unknown — plausibly PBL needs state that only exists
  after the kernel's USB/PHY teardown, or the PON warm-reset config LK writes
  differs subtly from the kernel's qpnp-pon path.

Residue kept in-tree: `fastboot oem edl` still runs the **minimal**
instrumented attempt (cookie write → warm-reset config → PS_HOLD, one LCD
marker per step) for future experiments; it is not in any menu. EDL entry for
flashing remains: boot Alpine → `reboot-edl` (or serial console fallback, see
`../CLAUDE.md`).

**Why we wanted it, and why stopping is OK:** EDL-in-aboot was meant as a
backstop for recovering a wedged device without a working Linux. But the only
partition that actually *needs* EDL is aboot itself — everything else is
flashable from fastboot, and fastboot is reachable from the standby menu
(dot-hold) without Linux. The true brick risk is a bad aboot flash; the better
mitigation for that is keeping a known-good build in the **`abootbak`**
partition (flash it with the EDL console: `F abootbak`) so SBL's fallback can
rescue a corrupt aboot.

**If ever revisited — highest-confidence next experiments, in order:**

1. **Dump the PMIC PON/S2-reset config both ways.** From Alpine immediately
   after `pmic_reset_configure(PON_PSHOLD_WARM_RESET)` would have run vs.
   after the kernel's own qpnp-pon warm-reset config: read the PON
   `PS_HOLD_RST_CTL`/`RESET_CTL` registers (spmi via kernel regmap debugfs)
   and diff. LK's "warm reset" possibly isn't the same S2 configuration the
   kernel writes — the one remaining unexplored difference.
2. **Have the kernel do the cookie, aboot do only the reset.** Boot Alpine,
   `scm_io_write(TCSR, 1)` from the kernel (a trivial module or the debugfs
   scm interface), then reboot *normally* into aboot and let `fastboot oem
   edl` drop PS_HOLD without touching anything. Separates "who wrote the
   cookie" from "who initiated the reset".
3. **Try the reset from earlier in aboot** (before target_init/qseecom): TZ
   state at reset time may matter — the kernel resets long after full TZ
   handoff (milestone call), aboot resets pre-milestone.

### Open question: USB-powered boot lands in fastboot (2026-07-18)

Observed: battery re-insert **with USB attached** boots straight into
fastboot — no standby menu, no Alpine. The code narrows it to three inputs
(`aboot_init`): the F3/F6 key check, `check_hard_reboot_mode()`
(PON_SOFT_RB_SPARE bits [7:2], scrubbed each boot), and the standby-menu gate
(needs `pm8x41_get_is_cold_boot()` + charger PON bits — with USB keeping the
PMIC powered through a battery swap, the boot may not read as cold, which
explains the missing menu).

**Highest-confidence experiments, in order:**

1. **Repeat the battery-restore twice in a row.** Stale PON_SOFT_RB_SPARE can
   only fire once (scrub-on-read); F6 leakage fires every time. One data
   point, no build needed.
2. **Prime suspect: KEY_F6 (GPIO112, active-high, pull-down) reading high
   whenever VBUS is present** (leakage/shared net with charger detect). Would
   also make the F3+F6 dload combo reachable with just F3 whenever docked.
   Confirm with an instrumented build that draws PON reason, cold-boot flag,
   SOFT_RB_SPARE (pre-scrub), and the raw GPIO112 level on the fastboot
   screen (or a `fastboot oem` var).
3. **If confirmed:** ignore F6 while `chg_usb_present()`, or drop F6 from the
   boot-time fastboot trigger entirely — fastboot stays reachable via the
   standby menu.

## Binary Comparison (Stock vs Rebuilt)

### Function-level Matching (via `bq268-aboot-re/tools/compare_functions.py`)

| Category | Count | Bytes |
|----------|------:|------:|
| EXACT | 37 | 9,724 |
| TRIVIAL | 914 | 231,828 |
| MODIFIED | 41 | 33,936 |
| MISMATCH | 2 | 616 |
| STOCK_ONLY | 107 | 42,464 |
| REBUILT_ONLY | 453 | 100,284 |

**951 functions matched** (EXACT + TRIVIAL) out of 1,101 stock functions.
Stock LOAD: 527,436 B. Rebuilt LOAD: 565,448 B (+38K from re-enabled fastboot commands).

The 41 MODIFIED are all unfixable (compiler codegen differences, libgcc, openssl, register scheduling, `__LINE__` offsets). The 2 MISMATCH are `platform_boot_dev_cmdline` and `sdhci_set_uhs_mode`.

### Applied Cherry-picks (SPI display infrastructure)
- `beabb3322` — SPI QUP driver (kept as-is, stock uses this version)
- `6788fadf3` — GPIO/clock (trimmed QUP3/QUP4 clocks, kept only QUP5)
- `e9647e200` — mdss_spi.c, display.c hooks, target_display.c weak stubs
- Skipped `eae909816` (SPI read — stock doesn't have read support)

### ODM Patches Applied
- ST7735S init sequence (128x160, RGB565, 19 init commands) in `panel_st7735s_cmd.h`
- `oem_panel_select` case 0xc for ST7735S, matching stock binary layout
- `SPI_PANEL` panel type (14), `spi_panel_info` / `spi_cmd_t` structs in `msm_panel.h`
- `SPI_BLSP_ID=1`, `SPI_QUP_ID=4`, `spi_dc_gpio` (pin 3) in target display.h
- Trimmed QUP3/QUP4 SPI defines from iomap.h, clock structs from msm8909-clock.c
- `mdss_spi_panel_power` in gcdb_display.c, removed redundant `mdss_spi_init()` call
- `target_volume_up/down` rewritten to match stock GPIO patterns
- `target_keystatus` patched (pm8x41_resin_status, swapped key codes)
- `target_init` patched (removed dprintf, added platform_read_boot_config)
- `arm_undefined_handler` changed to no-op (`return 1`)
- `wait_for_exit` mutex init pattern to match stock
- `mdss_dsi_bl_enable` added `mdelay(25)` before backlight ctrl

### Post-Reconstruction Improvements (intentional divergences from stock)
- **Fastboot re-enabled** — `DISABLE_FASTBOOT_CMDS` commented out; adds flash, erase, reboot, etc.
- **F3/F6 key mapping** — side keys (single/double dot) mapped to recovery/fastboot boot modes
- **F3+F6 combo** — triggers emergency download mode
- **VB cmdline params** — hardcoded `androidboot.verifiedbootstate=orange`, `veritymode=enforcing`, `keymaster=1` in `#else` branch (since `VERIFIED_BOOT` is now 1 but device is unlocked)

### QPSA Certificates — REQUIRED, not optional (the brick, 2026-07-18)
Stock embeds the QPSA F4 TEST CA0 cert chain (~1.3KB sig + 6KB certs). It is
**tempting but WRONG** to think it's irrelevant when unlocked: `unlocked`/`secure:no`
only skips aboot's *own* `boot_verify_image()` of the boot/recovery images it
loads — it does **not** change how the *stage above* (SBL1) authenticates aboot
itself. SBL1 checks aboot's cert chain against a fused root of trust (the QPSA
test root), so:
- **Stock cert chain → boots**, even though the copied stock signature is over
  the stock hashes, not our rebuilt code (the hash-table signature is not the
  gate; the cert-chain root is).
- **Self-generated cert chain → hard brick** (see the warning at the top of this
  file). Confirmed on-device by flashing a self-signed image that differed
  from a known-good one in only the sig+cert bytes.

So the build **must** copy the stock signature + cert chain into
`aboot_signed.bin`'s hash segment. That blob is cached (git-ignored) in
`certs/aboot_certs.bin` — see "Initial setup". It is proprietary but load-bearing;
losing it means you cannot build a bootable aboot without re-extracting from a
stock `aboot.bin`.

## Key Lessons Learned

### VERIFIED_BOOT=1 is required even on unlocked devices
Stock had `VERIFIED_BOOT=1`. Disabling it broke the Android boot because:
1. VB=1 gates qseecom → RPMB → keymaster TZ app initialization in `target_init()`
2. Without keymaster TZ loaded from LK, the kernel's `keymaster@3.0-service-qti` HAL crashes
3. Without keymaster HAL, Android's `keystore` service fails to start
4. `system_server` crashes with NPE in `ConnectivityService.onUserStart()` → `LockdownVpnTracker.isEnabled()` → `KeyStore.contains()` because `IKeystoreService` is null
5. Zygote restarts in a loop → boot animation hangs forever

With `device.is_unlocked == true`, VB=1 only initializes the TZ infrastructure — actual boot image verification is skipped. The `send_milestone_call_to_tz()` in `target_uninit()` properly hands off TZ state to the kernel.

### GPIO pin mapping (ODM vs CAF defaults)
CAF defaults don't match the BQ268 hardware. Corrected pin assignments:
- Reset GPIO: 2 (was 25)
- Enable GPIO: 22 (was 97)
- Backlight GPIO: 23 (was 37)
- SPI DC GPIO: 3

### Backlight: MPP4 in Current Sink mode (not Digital Output)
Stock uses PMIC MPP4 in **Current Sink mode** (mode_type=6, 40mA). CAF `pm8x41_config_output_mpp()` only supports Digital Output mode — stock bypasses it with direct `pm8x41_reg_write()` calls: `MPP_MODE_CTL=0x61`, `SINK_CTL(+0x4C)=7`. **Fixed** — LK splash screen now displays correctly.

## Remaining Gaps

### 1. Off-Mode-Charge (nice-to-have)
ODM patched `aboot_init()` to check `off-mode-charge` DT property. If charging and power key not pressed, shows message and powers off after 30 seconds. 2 missing strings: `If power key is not pressed:` and `Your device will poweroff in 30 seconds`.

### 3. Minor String Differences
- `Image address should not be NULL` — aboot error check not yet added
- `QSEEcom...boot state/keymaster version...error` — minor format differences vs stock
