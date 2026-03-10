PROJECT := msm8909

EMMC_BOOT := 1
ENABLE_DISPLAY := 1
VERIFIED_BOOT := 1
OSVERSION_IN_BOOTIMAGE := 1

# Toolchain: set TOOLCHAIN_PREFIX env var, or edit this line.
# aarch64 host (qemu wrappers): tools/gcc48-wrapper/arm-eabi-
# x86_64 host (native):         /path/to/arm-eabi-4.8/bin/arm-eabi-
TOOLCHAIN_PREFIX ?= tools/gcc48-wrapper/arm-eabi-
