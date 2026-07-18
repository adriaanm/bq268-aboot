#!/bin/sh
# Mac-only aboot build: arm64 Linux container runs the x86_64 gcc-4.8 under
# qemu-user (binfmt). No Rosetta, no debian buildbox.
set -e
export DEBIAN_FRONTEND=noninteractive
dpkg --add-architecture amd64
apt-get update -qq >/dev/null 2>&1
apt-get install -y -qq make python3 qemu-user-static binfmt-support \
    libc6:amd64 zlib1g:amd64 libstdc++6:amd64 >/dev/null 2>&1
mount -t binfmt_misc binfmt_misc /proc/sys/fs/binfmt_misc 2>/dev/null || true
update-binfmts --enable qemu-x86_64
cd /home/adriaan/bq268-aboot
export TOOLCHAIN_PREFIX=/home/adriaan/arm-eabi-4.8/bin/arm-eabi-
make clean >/dev/null 2>&1 || true
echo "=== building (qemu-x86_64 via binfmt) ==="
make -j4 2>&1 | tail -12
echo "=== sha256 ==="
sha256sum build-msm8909/aboot_signed.bin build-msm8909/lk.bin build-msm8909/emmc_appsboot.mbn 2>/dev/null
