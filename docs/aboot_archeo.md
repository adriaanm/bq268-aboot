# aboot.bin Tag Archaeology

## Goal
Find the exact lk git tag (in `~/g/lk`) that was used to build `aboot.bin`.

## Method
Extract unique string literals from `aboot.bin`, use `git log -S` to find introducing commits,
bracket the build commit between a lower bound (newest string present in binary) and an upper
bound (oldest string absent from binary), then intersect with tags.

## Key Constraints Established

### Lower bound (binary includes these)
| String | Introducing commit | Date |
|---|---|---|
| `"Failed to load App for verified"` | `7e351838d` platform,target: msm8909: Add support to enable verified boot on 8909 | 2017-04-21 |
| `"Critical partition flashing is not allowed"` | `b3bf0e23f` app: aboot: Implement lock and unlock stages | **2017-09-14** ← tightest |
| `"Qseecom Init Done in Appsbl version is 0x%x"` | `7178be60d` | 2015-10-15 |
| `"RPMB system services"` | `723f6792e` | 2015-01-29 |
| `"getting keymaster version returned error"` | `86b0c1172` | 2016-03-16 |
| `current-slot` | `1eb0392a1` | 2016-02-08 |

**→ Binary built from commit on or after 2017-09-14**

### Upper bound (binary does NOT include these)
| String | Introducing commit | Date |
|---|---|---|
| `"Invalid tag for chain partition descriptor"` | `b15747da1` platform: msm_shared: avb: Add libavb for AVB2.0 | **2017-09-25** ← tightest |
| `vbmeta` (any) | same commit | 2017-09-25 |
| `suffix_delimiter` (set_active O upgrade) | `0e6f9f622` | 2017-07-04 |

Wait — `suffix_delimiter` is a variable name, not a runtime string. Disregard as discriminator.

**→ Binary built from commit strictly before 2017-09-25 14:01 IST**

### Build window: **2017-09-14 to 2017-09-25** (11 days)

## Candidate Tags

Tags in `~/g/lk` that:
- Contain `b3bf0e23f` as ancestor (lower bound)
- Do NOT contain `b15747da1` as ancestor (upper bound)
- Match `89xx` suffix (msm8909 family)

Result: **86 candidate tags**, all in the `LA.UM.6.6.{c25,c26,c27,c29,c30,c31}` and
`LA.UM.6.6.r1` families.

The 86 tags collapse to **18 distinct commits** (many tags alias the same commit).
Commit dates range from 2017-10-05 to 2020-05-14 — all LATER than the 11-day window.
This means the binary was built from an intermediate commit that is an *ancestor* of all
these tags, not directly tagged itself.

## Key Commits In The Build Window (Sep 14-25, 2017)

From `git log --oneline --all --after="2017-09-14" --before="2017-09-26"`:

```
ebb8790ca  Promotion of lk.lnx.1.0-00153.        (2017-09-26)
76c28d0a1  Promotion of lk.lnx.1.0.c5-00027.     (2017-09-21)
e8fb8eca0  Promotion of lk.lnx.1.0.c2-00041.     (2017-09-21)
4945311c1  Promotion of lk.lnx.1.0-00152.         (2017-09-21)
24fdc4ef1  Promotion of lk.lnx.1.0-00151.         (2017-09-19)
005432df5  Promotion of lk.lnx.1.0.c7-00019.     (2017-09-15)
b3bf0e23f  app: aboot: Implement lock and unlock stages  (2017-09-14) ← lower bound
```

Also in the window (feature commits):
- `20deeaf19` platform,target: msm8909: Add support for 256MB target (2017-09-20) — **NOT in binary** (no tags contain it in 89xx set... or it's on a different branch)
- `b15747da1` platform: msm_shared: avb: Add libavb for AVB2.0 (2017-09-25) — **NOT in binary**

## Phase 2: Deep Discrimination (Session 2)

### Repo location correction
The lk source repo is actually `/root/lk` (not `~/g/lk`). All 15918 tags and key commits
(b3bf0e23f, b15747da1, c10fbc27) are present.

### Build flags inferred from binary

| Flag | Value | Evidence |
|---|---|---|
| `VERIFIED_BOOT` | 1 | Verified boot strings present (`boot_verifier`, keystore, etc.) |
| `ENABLE_RPMB_SUPPORT` | 1 | RPMB strings present (`Failed to unload App for rpmb`, etc.) |
| `ENABLE_SECAPP_LOADER` | 1 | `Failure to load TZ app: lksecapp` present |
| `VBOOT_MOTA` | **0 (not set)** | RPMB enabled → old code path (VBOOT_MOTA disables RPMB) |
| `ENABLE_MDTP_SUPPORT` | **0** | No MDTP strings in binary |
| `DSI2DPI_TC358762` | **0** | No Feature Phone panel strings |
| `EMMC_BOOT` | 1 | MMC-path strings present; flash-path strings absent (gc-sections) |
| `ENABLE_DISPLAY` | 1 | Display/panel/splash strings present |

### Dead-code elimination note
LK build uses `-ffunction-sections -fdata-sections -gc-sections`. The entire
`boot_linux_from_flash()` function is stripped from eMMC targets. ALL flash-path
strings are absent from the binary — this is NOT evidence of a different source version.

### Ruling out the `LA.UM.6.6.r1` / c10fbc27 lineage

Tag `LA.UM.6.6.r1-03400-89xx.0` → commit `c10fbc27` (2017-10-05).
At `c10fbc27`, `project/msm8909.mk` has `ENABLE_VBOOT_MOTA_SUPPORT := 1`, which
when combined with `VERIFIED_BOOT=1`:
- Sets `VBOOT_MOTA=1`
- Does NOT set `ENABLE_SECAPP_LOADER` or `ENABLE_RPMB_SUPPORT`
- Sets `ENABLE_MDTP_SUPPORT := 1`

Binary has RPMB, has secapp, has NO MDTP → **binary was NOT built from c10fbc27 or descendants.**

The `VBOOT_MOTA` change came from commit `ffa9a8220` ("lk: msm8909 bring-up changes",
2017-04-18), which is on the *other* parent chain of c10fbc27 (via `3125ec4dc`), NOT
on the `b3bf0e23f` lineage.

### Identifying the `LA.UM.6.6.c25` branch as the match

Branch `origin/caf_migration/LA.UM.6.6.c25` (tip: `8eae6406b`, tagged
`LA.UM.6.6.c25-01000-89xx.0`) has the OLD msm8909.mk layout:
- `VERIFIED_BOOT=1` → `ENABLE_SECAPP_LOADER=1`, `ENABLE_RPMB_SUPPORT=1`
- NO `VBOOT_MOTA`, NO `ENABLE_MDTP_SUPPORT`

This matches the binary's build flags exactly.

### Tighter bounds on the c25 branch

The c25 branch has ~20 commits between b3bf0e23f and the tip. Testing strings from
each commit layer:

| String | Commit | Date | In binary? |
|---|---|---|---|
| `"send_rot_command:"` (renamed from `QCOM_VB_SendROT`) | `5d271bd89` | 2018-06-27 | **✓** |
| `"PrimaryGPT starting LBA mismatch"` | `4b441d165` | 2018-06-04 | **✓** |
| `"BackupGPT starting LBA mismatch"` | `4b441d165` | 2018-06-04 | **✓** |
| `"Partition entry(%d), lba not valid"` | `fc077d3b3` | 2018-06-04 | **✓** |
| `"Primary GPT first usable LBA mismatch"` | `fc077d3b3` | 2018-06-04 | **✓** |
| Ramdisk addr `0x82300000` (was `0x82000000`) | `46057ddbb` | 2019-04-25 | **✓** |
| Tags addr `0x82100000` (was `0x81E00000`) | `46057ddbb` | 2019-04-25 | **✓** |
| `"Marking (%s) as active"` (A/B slot active) | `7603c91d1` | 2017-10-21 | **✗** |
| `"Swapping GUID"` | `7603c91d1` | 2017-10-21 | **✗** |
| Feature Phone `st7789v` panel strings | `8360601e4` | 2019-05-28 | **✗** (behind `DSI2DPI` flag) |

**Tightest lower bound on c25:** `46057ddbb` (2019-04-25) — 3MB ram increase is in binary.

Commits between `46057ddbb` and c25 tip (`8eae6406b`) are all Feature Phone related
(`8360601e4`, `7251bd082`, `ad1c08c71`, `33f8de3dd`, `697f550ad`, `34d8a40c3`)
and guarded by `DSI2DPI_TC358762`, which is NOT enabled. These produce **identical
msm8909 binaries** (without Feature Phone) as `46057ddbb`.

### Other branches (c26, c27, etc.)

- **c26** adds only msm8996 DSI PLL changes — irrelevant to msm8909.
- **c27** adds `a7e474ec8` "Update rot calculation" — but the strings it adds
  (`"Failed to read ROT key"`) are NOT in the binary. **c27 is excluded.**

### Conclusion

The binary was built from source equivalent to the `LA.UM.6.6.c25` branch,
at or after commit `46057ddbb` (2019-04-25). For a standard (non-Feature-Phone)
msm8909 build with `VERIFIED_BOOT=1 ENABLE_DISPLAY=1`, the c25 branch tip
`8eae6406b` produces an identical binary to `46057ddbb`.

**Best matching tag: `LA.UM.6.6.c25-01000-89xx.0`**

However, it is possible the binary was built from patched sources, not directly
from any tag. The OEM may have cherry-picked the c25 branch content or applied
additional modifications.

## Phase 3: Build Verification (Session 2)

### Toolchain

The `AndroidBoot.mk` in the c25 tag specifies:
```
TOOLCHAIN_PREFIX = prebuilts/gcc/linux-x86/arm/arm-eabi-$(TARGET_GCC_VERSION)/bin/arm-eabi-
```
For Android 8.1 (the device's OS), `TARGET_GCC_VERSION=4.9` → **GCC 4.9.x (arm-eabi)**.

The host machine is aarch64 (arm64), so AOSP x86_64 prebuilts can't run directly.
Built with **arm-none-eabi-gcc 14.2.1** instead — newer GCC but same bare-metal ABI.

### Build command (closest match to original)

```bash
make msm8909 TOOLCHAIN_PREFIX=arm-none-eabi- \
     VERIFIED_BOOT=1 ENABLE_DISPLAY=1 \
     TARGET_BUILD_VARIANT=user USER_BUILD_VARIANT=true
```

Two patches needed for GCC 14 compatibility:
1. Added `-Wno-error=implicit-function-declaration -Wno-error=int-conversion
   -Wno-error=incompatible-pointer-types` to CFLAGS (GCC 14 promotes these to errors)
2. Added `--allow-multiple-definition` to LDFLAGS (new ld default)
3. Commented out `DISABLE_FASTBOOT_CMDS=1` (see ODM customization below)

### Size comparison

| Metric | Original `aboot.bin` | Built `lk_s.elf` |
|---|---|---|
| Raw file | 1,048,576 (1MB, partition-padded) | 757,892 |
| Effective data | **560,184 bytes** (547 KB) | — |
| LOAD FileSiz | **0x80c4c** (527,436) | 0x88404 (558,084) |
| LOAD MemSiz | **0xb44e8** (738,536) | 0xbce44 (773,700) |
| Entry point | 0x8f600000 | 0x8f600000 ✓ |
| ELF flags | 0x5000002 (EABI5) | 0x5000200 (EABI5, soft-float) |

FileSiz differs by ~5.8% — attributable to GCC 14 vs GCC 4.9 codegen.
Entry point and base address match exactly (MEMBASE = 0x8F600000 from `target/msm8909/rules.mk`).

### String overlap

| Metric | Count |
|---|---|
| Original unique strings (≥8 chars) | 2,528 |
| Built unique strings (≥8 chars) | 2,393 |
| **Common** | **2,309 (91.3% of original)** |
| Only in original | 219 |
| Only in built | 84 |

The 219 "only in original" strings are explained by:
- OpenSSL library name strings (GCC 14's gc-sections strips them more aggressively)
- Dead code kept by GCC 4.9 but stripped by GCC 14 (generate_atags, SPI, battery/LDO)
- Embedded QPSA test certificate strings ("California", "CDMA Technologies", "San Diego")

The 84 "only in built" strings include:
- flash-path functions (boot_linux_from_flash, UBI) — GCC 14 keeps them, GCC 4.9 stripped
- Symbol/section names (.ARM.attributes, .LANCHOR0, etc.)

### ODM customization: stripped fastboot commands

**Critical discovery:** The original binary has a drastically reduced fastboot command set.
Stock `LA.UM.6.6.c25` registers ~20 commands; the original binary only has:

| Command | In original? | In stock build? |
|---|---|---|
| `getvar:` | ✓ | ✓ (from fastboot_init) |
| `download:` | ✓ | ✓ (from fastboot_init) |
| `flash:` | **✗** | ✓ |
| `erase:` | **✗** | ✓ |
| `boot` | **✗** | ✓ |
| `continue` | **✗** | ✓ |
| `reboot` | **✗** | ✓ |
| `oem unlock` | **✗** | ✓ |
| `flashing unlock` | **✗** | ✓ |
| `oem device-info` | **✗** | ✓ |
| `set_active` | **✗** | ✓ |
| (all others) | **✗** | ✓ |

Only `getvar:` and `download:` are registered (from `fastboot_init`, not from
`aboot_fastboot_register_commands`). The ODM either:
1. Set `DISABLE_FASTBOOT_CMDS=1` and didn't add any back, or
2. Patched `aboot_fastboot_register_commands()` to register nothing

Yet the binary still contains *error message strings* referencing flash/erase operations
(e.g., "Critical partition flashing is not allowed") — these are in code paths gated by
`target_build_variant_user()` (VB2 lock checks), not in the command registration.

This confirms the user's observation that `fastboot boot` is not supported.

### Build flag reconstruction

| Make variable | Value | Evidence |
|---|---|---|
| `TOOLCHAIN_PREFIX` | `arm-eabi-` | AndroidBoot.mk, GCC 4.9.x from AOSP prebuilts |
| `VERIFIED_BOOT` | `1` | Verified boot strings in binary |
| `ENABLE_DISPLAY` | `1` | Display/panel/splash strings in binary |
| `TARGET_BUILD_VARIANT` | `user` | DEBUG=0 behavior, `test-keys` user build |
| `USER_BUILD_VARIANT` | `true` | `target_build_variant_user()` returns true |
| `DISABLE_FASTBOOT_CMDS` | `1` (or patched) | No fastboot commands registered beyond getvar/download |
| `SIGNED_KERNEL` | `1` | QPSA test certificate embedded, signature segment in ELF |
| `EMMC_BOOT` | `1` | From msm8909.mk, eMMC target |

### Notes
- Binary does NOT support `fastboot boot` — confirmed by both user testing and binary analysis.
- No OEM/vendor branding strings found in binary.
- The `adduced/master` branch (repo HEAD) is an older LA.BR.1.3.2 codebase for msm8976
  — unrelated to the binary.
- The original ELF has extra NULL program headers (hash/signature segments from Qualcomm
  secure boot signing tool, likely `secimage` or QPSA).
- Device info: **BQ268 "UdoSmart"** by **udotech**, Android 8.1 Go, build date Jul 2025.

## Phase 4: GCC 4.8 Build via QEMU (Session 3)

### Setup

The AOSP prebuilt toolchains (`arm-eabi-4.8`, `arm-linux-androideabi-4.9`) at
`/mnt/extssd/src/lineage/prebuilts/gcc/linux-x86/arm/` are x86_64 dynamically-linked
binaries. Host is aarch64 (arm64).

Solution: `qemu-x86_64 -L /usr/x86_64-linux-gnu` user-mode emulation.
- Installed `qemu-user`, `libc6-amd64-cross`, `zlib1g:amd64` (after `dpkg --add-architecture amd64`)
- Created wrapper scripts at `/tmp/gcc-wrapper/arm-eabi-*` that invoke via qemu

Toolchain: **GCC 4.8 (arm-eabi-4.8)** — bare-metal ARM, closest available to the
expected GCC 4.9.

### Build command

```bash
make msm8909 EMMC_BOOT=1 VERIFIED_BOOT=1 ENABLE_DISPLAY=1 \
     USER_BUILD_VARIANT=true TOOLCHAIN_PREFIX=/tmp/gcc-wrapper/arm-eabi- -j1
```

Only makefile patch: commented out `DISABLE_FASTBOOT_CMDS=1` (same as Phase 3).
No other patches needed — GCC 4.8 compiles cleanly (unlike GCC 14).

### Size comparison (GCC 4.8 vs original vs GCC 14)

| Metric | Original | GCC 4.8 build | GCC 14 build |
|---|---|---|---|
| LOAD FileSiz | **527,436** | 573,220 (+8.7%) | 517,956 (-1.8%) |
| LOAD MemSiz | **738,536** | 775,928 (+5.1%) | 773,700 (+4.8%) |
| Entry point | 0x8f600000 | 0x8f600000 ✓ | 0x8f600000 ✓ |

GCC 4.8 build is larger than original — the ODM's `DISABLE_FASTBOOT_CMDS` strips
~45 KB of fastboot command code that our build includes.

### String comparison

| Metric | GCC 14 | GCC 4.8 |
|---|---|---|
| Original unique strings | 2,528 | 2,944 |
| Build unique strings | 2,636 | 3,132 |
| **Common** | **2,309 (91.3%)** | **2,845 (96.6%)** |
| Only in original | 219 | 99 |
| Only in build | 327 | 287 |

GCC 4.8 produces a significantly closer match: **96.6%** string overlap vs 91.3%.
(Different string counts vs Phase 3 because `strings` default min-length=4 used here
vs min-length=8 previously.)

### Categorization of 99 strings unique to original

**SPI panel driver (ODM addition, 19 strings):**
The original binary includes a complete SPI panel driver for the ST7735S display
(`qcom,mdss_spi_st7735s_cmd`, `spi_qup_transfer`, `blsp1_ahb_iface_clk`, etc.).
This driver is **not present anywhere in the CAF git history** — it is a udotech
ODM addition for their low-cost SPI LCD panel.

**QPSA test certificate (16 strings):**
Embedded X.509 certificate fragments (`QPSA F4 TEST CA0`, `QUALCOMM`, `San Diego`,
`CDMA Technologies`, `SecTools Test User`, OEM_ID/SW_ID/HW_ID fields). Part of the
Qualcomm signing infrastructure.

**Boot/power (3 strings):**
`off-mode-charge`, `If power key is not pressed:`, `Your device will poweroff in 30 seconds`

**Noise (59 strings):**
Short strings from data/alignment, not meaningful.

### Key discriminator match

| Discriminator | Original | GCC 4.8 | Match? |
|---|---|---|---|
| `Critical partition flashing` | ✓ | ✓ | ✓ |
| `oem unlock is not allowed` | ✓ | ✓ | ✓ |
| `Failed to read ROT key` | ✗ | ✗ | ✓ |
| MDTP strings | ✗ | ✗ | ✓ |
| RPMB strings | 5 hits | 5 hits | ✓ |
| `fastboot: processing commands` | ✗ | ✓ | ✗ (ODM stripped) |

All discriminators match except `fastboot: processing commands`, which is absent
from original due to ODM's DISABLE_FASTBOOT_CMDS.

### GCC 4.9 build (androideabi-4.9)

Toolchain: `arm-linux-androideabi-4.9` (GCC 4.9.x 20150123 prerelease, binutils 2.25).
Wrappers at `/tmp/gcc49-wrapper/arm-eabi-*`, using `real-arm-linux-androideabi-gcc` for
compiler and `arm-linux-androideabi-ld.bfd` for linker.

Two build configurations tested:

#### Without DISABLE_FASTBOOT_CMDS (fastboot commands present)

| Metric | Original | GCC 4.9 |
|---|---|---|
| LOAD FileSiz | 527,436 | 555,660 (+5.4%) |
| LOAD MemSiz | 738,536 | 759,528 (+2.8%) |
| Common strings | — | 2,844 / 2,944 (96.6%) |

#### With DISABLE_FASTBOOT_CMDS (closest to ODM config)

| Metric | Original | GCC 4.9 |
|---|---|---|
| LOAD FileSiz | **527,436** | **513,816 (-2.6%)** |
| LOAD MemSiz | **738,536** | **722,632 (-2.2%)** |
| Common strings | — | **2,846 / 2,944 (96.7%)** |
| Only in original | — | 98 |
| Only in build | — | 41 |

Build is now **smaller** than original. The ~13.6 KB difference is explained by:
- ODM's SPI panel driver adds code to original (+several KB)
- ODM's other customizations (power key handling, etc.)
- `arm-eabi-4.9` vs `arm-linux-androideabi-4.9` codegen differences (different
  default flags for bare-metal vs Android targets)

The 41 "only in build" strings are mostly binary noise (instruction fragments);
the few real strings (`UART_DM Initialized`, DTB validation errors) are dead code
that gc-sections kept in our build but ODM's customized call graph eliminated.

### All builds summary

| Build | Toolchain | LOAD FileSiz | Δ from orig | String overlap |
|---|---|---|---|---|
| Original | (unknown, likely arm-eabi-4.9) | 527,436 | — | — |
| GCC 14 | arm-none-eabi-14.2.1 | 517,956 | -1.8% | 91.3% |
| GCC 4.8 | arm-eabi-4.8 (via qemu) | 573,220 | +8.7% | 96.6% |
| GCC 4.9 | arm-linux-androideabi-4.9.x (via qemu) | 555,660 | +5.4% | 96.6% |
| GCC 4.9 + DISABLE_FASTBOOT | arm-linux-androideabi-4.9.x (via qemu) | 513,816 | -2.6% | 96.7% |

### ODM source modifications confirmed

1. **SPI panel driver:** Custom ST7735S SPI display driver added (not in any CAF branch).
   19 unique strings: `qcom,mdss_spi_st7735s_cmd`, `spi_qup_transfer`,
   `blsp1_ahb_iface_clk`, `clock_config_blsp_spi`, `platform/msm8909/gpio.c`, etc.
2. **Fastboot lockdown:** Only `getvar:` and `download:` commands registered
3. **QPSA signing:** Binary signed with Qualcomm test certificates (16 cert strings)
4. **Toolchain:** Likely `arm-eabi-4.9` (AOSP default for Android 8.1). The
   `arm-linux-androideabi-4.9` variant produces very close but not identical output;
   the true `arm-eabi-4.9` was not available for testing.

## Build artifacts

### GCC 4.9 build (Phase 4, most accurate)
Built ELF at: `/tmp/lk-build/lk-c25/build-msm8909/`
- `lk` — unstripped ELF with debug symbols (for disassembly)
- `lk.bin` — raw binary
- `lk_s.elf` / `emmc_appsboot.mbn` — stripped
- Toolchain wrappers: `/tmp/gcc49-wrapper/arm-eabi-*`
- GCC 4.8 wrappers also at: `/tmp/gcc-wrapper/arm-eabi-*`

## Next Steps

1. **Disassembly comparison:** Use the GCC 4.9 built `lk` (with symbols) to identify
   function boundaries in the original binary. Cross-reference function sizes.
2. **Identify ODM SPI panel code:** Locate the SPI driver in the original binary by
   cross-referencing SPI string addresses with surrounding code.
3. **Build with arm-eabi-4.9:** If an arm-eabi-4.9 toolchain can be obtained (not
   arm-linux-androideabi), the size match should be even closer.
4. **Check SIGNED_KERNEL flow:** Investigate NULL program headers for signing info.

## Repo
- lk source: `/root/lk` (git repo with 15918 tags)
- Binary: `aboot.bin` (accompanies this file)
- SoC target: msm8909 (`make msm8909 VERIFIED_BOOT=1 ENABLE_DISPLAY=1`)
- Best matching tag: `LA.UM.6.6.c25-01000-89xx.0`
