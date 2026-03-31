# Partition Access from LK/aboot

## Summary

All eMMC partitions accessed by LK (aboot) on the BQ268. Partitions loaded
*before* aboot (by PBL/SBL1) are listed at the bottom for completeness.

| Partition | Reader | Access | Purpose |
|-----------|--------|--------|---------|
| GPT (sector 0 + backup) | `partition_read_table()` | R | Partition table — populates in-memory partition list |
| `devinfo` | `read_device_info_mmc()` | R/W | `device_info` struct: unlock state, VB state, charger screen |
| `aboot` | `read_device_info_mmc()` | R/W | Fallback for `devinfo` — last block stores `device_info` if no devinfo partition |
| `config` / `frp` | `read_allow_oem_unlock()` | R/W | Factory Reset Protection — OEM unlock allowed flag |
| `splash` | `splash_screen_mmc()`, `mdss_dsi_dfps_get_stored_pll_codes()` | R/W | Splash logo (BMP in logo.bin format); also DFPS PLL codes on DSI panels |
| `cmnlib` | `qseecom_load_commonlib_image()` | R | TZ common library — loaded into TZ on first `qseecom_start_app()` |
| `keymaster` | `load_sec_app()` → `qseecom_start_app()` | R | Keymaster TZ applet — loaded for VB2 verified boot / keystore |
| `misc` | `emmc_recovery_init()`, `get_ffbm()`, `read_misc()` | R/W | BCB (bootloader control block): recovery commands, FFBM mode string |
| `bootselect` | `check_format_bit()` | R | A/B slot selection — checked for format/recovery bit |
| `boot` | `boot_linux_from_mmc()` | R | Kernel + ramdisk + appended DTB — normal boot |
| `recovery` | `boot_linux_from_mmc()` | R | Recovery kernel + ramdisk — when `boot_into_recovery` is set |
| `ssd` | `target_load_ssd_keystore()` | R | SSD (Secure Software Download) keystore — only if SSD is enabled |
| `system` | `set_lun_for_system_slot()` | — | LUN set only (for A/B); no data read |
| `dip` | `mdtp_read_dip()` | R/W | MDTP (Mobile Device Theft Protection) integrity policy — compiled out on this device |
| `mdtp` | `mdtp_fs_init()` | R | MDTP filesystem images — compiled out on this device |
| Any (by name) | `cmd_flash`, `cmd_erase`, `cmd_getvar` | R/W | Fastboot commands — user-specified partition |

## Chronological Boot Sequence

This traces every partition read from `target_init()` through kernel handoff
during a normal (non-recovery, non-fastboot) boot on the BQ268.

### 1. `target_init()` — hardware + partition table

```
target_sdc_init()              → eMMC controller init
partition_read_table()         → reads GPT (sector 0 + backup GPT)
                                 builds in-memory partition list
```

All subsequent `partition_get_index()` calls operate on this in-memory
list — they don't re-read from eMMC.

`target_get_vb_version()` is called here to check for VB2: it calls
`partition_get_index("keymaster")` — a lookup in the in-memory table,
**not** an eMMC read.

### 2. `target_init()` — qseecom + keymaster (VERIFIED_BOOT=1)

```
qseecom_tz_init()             → TZ handshake (SMC calls, no partition I/O)
rpmb_init()                   → RPMB key programming (eMMC RPMB partition, not GPT)
load_sec_app()
  → qseecom_start_app("keymaster")
    → qseecom_load_commonlib_image("cmnlib")
                               → reads "cmnlib" partition, loads into TZ
    → __qseecom_load_app("keymaster")
                               → reads "keymaster" partition, loads into TZ
```

### 3. `aboot_init()` — device info + FRP

```
read_device_info()
  → read_device_info_mmc()     → reads "devinfo" partition (first block)
                                 fallback: last block of "aboot" partition
                                 populates device.is_unlocked, etc.

read_allow_oem_unlock()        → reads "config" partition (tries "frp" as fallback)
                                 checks OEM unlock permission byte
```

### 4. `aboot_init()` — display + splash

```
target_display_init()
  → panel HW init (SPI/GPIO, no partition I/O)
  → fbcon_setup()
    → fetch_image_from_partition()
      → splash_screen_mmc()    → reads "splash" partition
                                 parses logo_img_header, blits BMP to framebuffer
```

If splash partition is missing or has no valid image, falls back to the
compiled-in default image (`display_default_image_on_screen()`).

### 5. `aboot_init()` — recovery check

```
emmc_recovery_init()
  → emmc_get_recovery_msg()    → reads "misc" partition (first block)
                                 checks BCB command field:
                                   "boot-recovery" → sets boot_into_recovery
                                   "update-radio"  → checks update status
                                   "reset-device-info" / "root-detect"
```

### 6. `boot_linux_from_mmc()` — boot image load

```
check_format_bit()             → reads "bootselect" partition
                                 if present, checks format bit → recovery

get_ffbm()
  → read_misc()               → reads "misc" partition (page 0)
                                 checks for "ffbm-" prefix (factory mode)

mmc_read(boot_ptn)            → reads "boot" (or "recovery") partition
                                 first page: boot image header
                                 then: full kernel + ramdisk into scratch buffer
                                 (scratch @ 0x90100000)

(boot image processing)        → memcpy kernel to 0x80008000
                                 memcpy ramdisk to 0x82300000
                                 dev_tree_appended() scans kernel for DTB
                                 update_device_tree() patches DTB at 0x82100000
                                 → jump to kernel
```

### 7. `target_uninit()` — cleanup before kernel

```
send_milestone_call_to_tz()    → SMC call to TZ (no partition I/O)
(qseecom app unload)          → SMC calls only
rpmb_uninit()                  → RPMB cleanup (eMMC RPMB, not GPT)
```

No partition reads during uninit.

## Partitions NOT Read by LK

These are loaded earlier in the boot chain by PBL (Primary Boot Loader in
ROM) and SBL1 (Secondary Boot Loader):

| Partition | Loaded by | When |
|-----------|-----------|------|
| `sbl1` | PBL (boot ROM) | First thing after power-on; PBL reads SBL1 from eMMC |
| `tz` | SBL1 | TrustZone kernel — loaded before aboot |
| `rpm` | SBL1 | RPM firmware — loaded into RPM Cortex-M3 before aboot |
| `hyp` | SBL1 | Hypervisor (if present) — loaded before aboot |
| `modem` | Kernel (PIL) | Modem firmware — loaded by kernel after boot |
| `adsp` | Kernel (PIL) | Audio DSP firmware — loaded by kernel after boot |
| `wcnss` | Kernel (PIL) | WiFi/BT firmware — loaded by kernel after boot |
