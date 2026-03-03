# Boot Image Analysis

Generated from boot image analysis.

## Header Information

| Field | Value |
|-------|-------|
| Page size | 2048 |
| Header version | 0 |
| OS version | 8.1.0 (patch 2019-03) |
| Board | `(empty)` |
| Kernel | 7,914,105 bytes @ 0x80008000 |
| Ramdisk | 1,021,931 bytes @ 0x81000000 |
| Tags addr | 0x80000100 |
| **DT size** | **374,409 bytes** (header field; but bootloader uses appended DTB) |

### CRITICAL: DTB Must Be Appended to Kernel (NOT Separate dt Section)

This device's aboot (LK) reads the device tree **appended to the kernel image**,
NOT from a separate dt section in the boot.img header. The `--dt` flag to
mkbootimg does NOT work on this device, despite `dt_size` being non-zero in the
stock header.

Verified: `boot_test_B_stock_kernel_custom_dtb.img` (stock kernel + appended
custom DTB, no `--dt` flag) boots successfully.

When building boot.img with mkbootimg:
- Create combined image: `cat zImage dtb > zImage-dtb`
- Use `--kernel zImage-dtb` (kernel with appended DTB)
- Do NOT use `--dt` — the separate dt section is not read by this bootloader

```bash
# CORRECT — appended DTB
cat zImage msm8909-bq268.dtb > zImage-dtb
python3 mkbootimg --kernel zImage-dtb ...

# WRONG — separate dt section, bootloader ignores it
python3 mkbootimg --kernel zImage --dt msm8909-bq268.dtb ...
```

### Kernel Command Line

```
androidboot.hardware=qcom msm_rtb.filter=0x237 ehci-hcd.park=3 androidboot.bootdevice=7824900.sdhci lpm_levels.sleep_disabled=1 androidboot.memcg=true earlyprintk buildvariant=user
```

## Device Tree Information

| Property | Value |
|----------|-------|
| Model | `Qualcomm Technologies, Inc. MSM8909-PM8916 1GB MTP` |
| Compatible | `qcom,msm8909-mtp` |
| MSM ID | `0xf5 0x00 0x102 0x00 0x109 0x00 0x113 0x00` |
| Board ID | `0x08 0x02` |
| PMIC ID | `0x1000b 0x00 0x00 0x00` |
| CPU | `arm,cortex-a7` |

### Hardware Configuration

- **Touchscreen:** synaptics
- **Display panel:** Simulator video mode dsi panel
- **Display interface:** spi
- **Sound card:** msm8909-pm8916-snd-card

## Extracted Components

| Component | Size | File |
|-----------|------|------|
| kernel | 7,914,105 bytes | `kernel` |
| dtb | 374,409 bytes | `kernel_dtb` |
| dts | 277,300 bytes | `kernel.dts` |
| ramdisk | 1,021,931 bytes (gzip) | `ramdisk.gz` |

## Boot Key Combos (LK/aboot)

Verified from aboot.bin disassembly and stock LK source (`target/msm8909/init.c`,
`app/aboot/aboot.c`). LK reads keys at boot via `target_keystatus()`:

- **KEY_VOLUMEUP** = GPIO 90, active-low (`target_volume_up()` @ 0x8f600480)
- **KEY_VOLUMEDOWN** = PM8916 RESIN line (`pm8x41_resin_status()` via pon_2)

| Combo | Action | Source |
|-------|--------|--------|
| key_f3 **+** RESIN | **EDL** (emergency download / Qualcomm 9008) | `aboot.c:3210` |
| key_f3 alone | **Recovery** | `aboot.c:3226` (KEY_VOLUMEUP) |
| RESIN alone | **Fastboot** | `aboot.c:3229` (KEY_VOLUMEDOWN) |
| (none) | **Normal boot** | |

Hold the key(s) during power-on. LK samples them once during `aboot_init`.

### Physical button identification

- **key_f3** = the side key marked with a **single dot** (GPIO 90, active-low)
- **RESIN** = PM8916 PMIC RESIN input (pon_2, `qcom,pon-type=1`). Physical button
  **not yet identified** on this device. On standard Qualcomm reference designs, RESIN
  is typically wired to a volume-down button, but this walkie-talkie has no vol-down.
  It may be wired to one of the other physical keys, or it may not be exposed at all
  (some ODMs leave RESIN unconnected).

### EDL fallback

EDL can also be entered via hardware boot pins (shorting a test point on the PCB
during power-on), bypassing LK entirely. The PBL ROM in the MSM8909 handles EDL —
it is not in any flashable partition and cannot be bricked.

## Keypad Configuration

The device uses a GPIO matrix keypad and standalone GPIO keys.

### Standalone GPIO keys (`/soc/gpio_keys`)

| Label | GPIO | Active | Linux keycode | Physical button |
|-------|------|--------|---------------|-----------------|
| `main_ptt` | GPIO 91 | low | 59 (KEY_F1) | Main PTT |
| `headset_ptt` | GPIO 92 | low | 60 (KEY_F2) | Headset PTT |
| `key_f3` | GPIO 90 | low | 61 (KEY_F3) | Side key (single dot) |
| `key_f6` | GPIO 112 | high | 68 (KEY_F10) | |

### PMIC power-on keys (`/soc/.../qcom,power-on@800`)

| Node | PON type | Linux keycode | Notes |
|------|----------|---------------|-------|
| `pon_1` | 0 (KPDPWR) | 116 (KEY_POWER) | Power button, support-reset=1 |
| `pon_2` | 1 (RESIN) | 114 (KEY_VOLUMEDOWN) | LK uses as vol-down; physical key unknown |

### Matrix keypad (`/soc/matrix_keypad@0`)

- **Row GPIOs:** GPIO 98, GPIO 110 (2 rows)
- **Column GPIOs:** GPIO 95, GPIO 96, GPIO 97 (3 columns)

| Row | Col | Keycode | Key |
|-----|-----|---------|-----|
| 0 | 0 | 353 | 0x161 |
| 0 | 1 | 103 | KEY_UP |
| 0 | 2 | 158 | KEY_BACK |
| 1 | 0 | 105 | KEY_LEFT |
| 1 | 1 | 108 | KEY_DOWN |
| 1 | 2 | 106 | KEY_RIGHT |

## Chosen Node

```
bootargs = "sched_enable_hmp=1";
```

## Ramdisk Contents

- **init:** 1,050,924 bytes
- **sbin:** charger, ueventd, watchdogd

## Kernel Deep Analysis

### Version
```
Linux version 3.18.71-perf (udosmart@udosmart) (gcc version 4.8 (GCC) ) #1 SMP PREEMPT Wed Jul 9 12:47:48 CST 2025
```

- **Branch:** CAF `kernel/msm-3.18` (`LOCALVERSION="-perf"`, Qualcomm performance config)
- **Compiler:** GCC 4.8
- **Compression:** gzip (`zImage`), gzip stream at kernel offset `0x406f`; decompressed vmlinux is 18.7 MiB
- **Source path (embedded):** `/home/udosmart/work/Androidgo_small/androidgo_small/kernel/msm-3.18/`
- **Embedded config extracted to:** `boot/extracted_defconfig.txt` (4124 lines, 1173 enabled options)

### PTT / Walkie-Talkie Hardware — **No out-of-tree driver needed**

The PTT buttons are standard `gpio-keys` entries in the DTS — handled by `CONFIG_KEYBOARD_GPIO=y` which is already enabled in the stock config:

| Button | GPIO | Linux keycode |
|--------|------|---------------|
| `main_ptt` | GPIO 91 (0x5b), active-low | `0x3b` (KEY_F1) |
| `headset_ptt` | GPIO 92 (0x5c), active-low | `0x3c` (KEY_F2) |
| `key_f3` | GPIO 90 (0x5a), active-low | `0x3d` (KEY_F3) |
| `key_f6` | GPIO 112 (0x70), active-high | `0x44` (KEY_F6) |

`persist.youdo.phone.enable=1` is a userspace property that tells the PTT app to listen for those key events. No kernel-side action required.

### Key Config Options

| Category | Selection |
|----------|-----------|
| Platform | `CONFIG_ARCH_MSM8909=y`, `CONFIG_PINCTRL_MSM8909=y` |
| Scheduler | `CONFIG_SCHED_HMP=y`, `CONFIG_SCHED_QHMP=y`, `CONFIG_PREEMPT=y`, `CONFIG_SMP=y` |
| WiFi | `CONFIG_WLAN=y`, `CONFIG_WCNSS_CORE=y`, `CONFIG_WCNSS_CORE_PRONTO=y` |
| Audio | `CONFIG_SND_SOC_MSM8909=y`, `CONFIG_MSM_ADSPRPC=y`, `CONFIG_SOUNDWIRE=y` |
| Camera | `CONFIG_MSMB_CAMERA=y`, `CONFIG_MSM_CAMERA_SENSOR=y`, `CONFIG_MSM_VIDC_V4L2=y` |
| Display | `CONFIG_FB_MSM=y`, `CONFIG_FB_MSM_MDSS=y` |
| Security | `CONFIG_SECURITY_SELINUX=y` |
| Filesystems | ext4, f2fs, fuse, vfat, tmpfs |
| Modules | `CONFIG_MODULES=y`, `CONFIG_MODULE_UNLOAD=y` |

### LineageOS Kernel Strategy

**Option A — Rebuilt kernel** (now available):
A buildable kernel source tree is now available at `/mnt/extssd/bq268_kernel/`.
The kernel builds successfully with GCC 14 after applying compatibility fixes.
See `/mnt/extssd/bq268_kernel/README.md` for details.

**Option B — Stock kernel prebuilt** (fastest path to boot):
Copy `boot/kernel` into `device/udotech/udosmart/prebuilt/zImage-dtb` and set
`TARGET_PREBUILT_KERNEL` in `BoardConfig.mk`. Build LOS userspace only.
Limitation: kernel version strings won't match LOS expectations; no module signing.

**Option B — Build from CAF source** (correct path):
1. Clone `https://github.com/MiCode/Xiaomi_Kernel_OpenSource` msm8909 branch, or CodeAurora `kernel/msm-3.18` tag `LA.BR.1.2.9.1` (Android Go).
2. Start from `msm8909go-perf_defconfig` (matches stock `LOCALVERSION="-perf"`).
3. Merge device-specific additions from `boot/extracted_defconfig.txt`.
4. Use `boot/kernel.dts` as the device tree source.
5. Build with GCC 4.8 / 4.9 arm-linux-gnueabihf toolchain.

### Key Addresses
- Kernel load address: `0x80008000`
- Ramdisk load address: `0x81000000`
- Tags address: `0x80000100`

### Reserved Memory Regions
| Region | Start | Size |
|--------|-------|------|
| external_image | 0x87900000 | 7 MiB |
| modem_adsp | 0x88000000 | 83 MiB |
| splash | 0x83000000 | 12 MiB |
| peripheral | 0x8d300000 | 7 MiB |

### Files
| File | Description |
|------|-------------|
| `kernel` | Raw zImage+DTB from boot partition |
| `kernel_dtb` | Appended DTB (binary) |
| `kernel.dts` | Decompiled DTS — use as device tree source |
| `extracted_defconfig.txt` | Full config extracted from embedded IKCFG blob |
| `ramdisk/init.rc` | Stock init configuration reference |
