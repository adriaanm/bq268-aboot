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
# The Qualcomm-format signing step reads certs/aboot_certs.bin (in-repo,
# git-ignored). Extract it once on initial setup (see CLAUDE.md):
#   python3 tools/sign_mbn.py --extract-certs --stock ../edl-dump/aboot.bin
set -e
REPO="$(cd "$(dirname "$0")/.." && pwd)"
TOOLCHAIN_DIR="${TOOLCHAIN_DIR:-$REPO/../.toolchain/arm-eabi-4.8}"
[ -x "$TOOLCHAIN_DIR/bin/arm-eabi-gcc" ] || { echo "toolchain not found at $TOOLCHAIN_DIR" >&2; exit 1; }
container system start >/dev/null 2>&1 || true
exec container run --rm --arch arm64 --cap-add ALL -c 6 -m 8g \
  -v "$REPO":/home/adriaan/bq268-aboot \
  -v "$TOOLCHAIN_DIR":/home/adriaan/arm-eabi-4.8 \
  debian:bookworm sh /home/adriaan/bq268-aboot/tools/container-build.sh
