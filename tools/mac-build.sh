#!/bin/sh
# Mac-only aboot build — Apple `container` + qemu-user (no Rosetta, no buildbox).
# Produces build-msm8909/aboot_signed.bin, byte-identical to the x86_64 buildbox.
#
#   ./tools/mac-build.sh
#
# Requires: `container` CLI (running), and the x86_64 arm-eabi-4.8 prebuilt at
# $TOOLCHAIN_DIR (default ../.toolchain/arm-eabi-4.8). To seed the toolchain once:
#   rsync -a debian:arm-eabi-4.8/ ../.toolchain/arm-eabi-4.8/
#
# The proprietary stock aboot.bin (for the Qualcomm-format signing step) lives
# outside the repo in the top-level partition dump $DUMP_DIR (default
# ../edl-dump). If it's missing the build still succeeds but only emits the
# unsigned emmc_appsboot.mbn (no aboot_signed.bin).
set -e
REPO="$(cd "$(dirname "$0")/.." && pwd)"
TOOLCHAIN_DIR="${TOOLCHAIN_DIR:-$REPO/../.toolchain/arm-eabi-4.8}"
DUMP_DIR="${DUMP_DIR:-$REPO/../edl-dump}"
[ -x "$TOOLCHAIN_DIR/bin/arm-eabi-gcc" ] || { echo "toolchain not found at $TOOLCHAIN_DIR" >&2; exit 1; }
container system start >/dev/null 2>&1 || true
DUMP_MOUNT=""
[ -d "$DUMP_DIR" ] && DUMP_MOUNT="-v $(cd "$DUMP_DIR" && pwd):/home/adriaan/edl-dump"
exec container run --rm --arch arm64 --cap-add ALL -c 6 -m 8g \
  -v "$REPO":/home/adriaan/bq268-aboot \
  -v "$TOOLCHAIN_DIR":/home/adriaan/arm-eabi-4.8 \
  $DUMP_MOUNT \
  debian:bookworm sh /home/adriaan/bq268-aboot/tools/container-build.sh
