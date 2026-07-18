# bq268-aboot

A fork of the CAF **Little Kernel (LK)** bootloader (`aboot`) for the **BQ268
"UdoSmart"** walkie-talkie by udotech — an MSM8909 (Snapdragon 210) device
running Android 8.1 Go. It reconstructs the stock `aboot.bin` from upstream CAF
sources plus the ODM-specific additions the device needs (ST7735S SPI display
driver, re-enabled fastboot, a low-power standby/boot menu).

The device boots to the Android home screen with this bootloader.

## Upstream provenance

This tree descends from the CodeLinaro (CAF) Little Kernel sources:

- **Source:** <https://staging-git.codelinaro.org/clo/la/kernel/lk/-/tree/caf_migration/LA.UM.6.6.c25>
- **Branch:** `caf_migration/LA.UM.6.6.c25`
- **CAF release tag:** `LA.UM.6.6.c25-01000-89xx.0`

The pristine upstream import point is tagged **`caf-LA.UM.6.6.c25`**
(commit `8eae6406b6b4929701112e0dfd400eebfa390f00`). Everything after that tag is
BQ268/udotech-specific. To see only the local changes:

```bash
git log caf-LA.UM.6.6.c25..HEAD
git diff caf-LA.UM.6.6.c25..HEAD
```

## Building & flashing

See [CLAUDE.md](CLAUDE.md) for the full build, signing, and flashing workflow.
In short:

```bash
# one-time: extract the stock signing certs (see CLAUDE.md "Initial setup")
python3 tools/sign_mbn.py --extract-certs --stock /path/to/stock/aboot.bin

make                    # or ./tools/mac-build.sh on Apple Silicon
```

The build output `build-msm8909/aboot_signed.bin` is flashed **via EDL**, not
`fastboot flash aboot` (which does not work on this device). See CLAUDE.md.

> ⚠️ **Never flash a self-signed aboot.** SBL1 enforces a fused root of trust on
> aboot's cert chain, so only the stock-cert-signed image boots — a self-signed
> one hard-bricks the device (recovery requires EDL test points). Details in
> CLAUDE.md.

## License

LK is MIT-licensed (Travis Geiselbrecht); CAF/Qualcomm contributions are under
their respective BSD-style licenses. See [LICENSE](LICENSE) and the per-file
headers.
