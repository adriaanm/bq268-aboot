#Makefile to generate appsboot.mbn

ifeq ($(BOOTLOADER_OUT),.)
APPSBOOTOUT_DIR  := $(BUILDDIR)
else
APPSBOOTOUT_DIR  := $(BOOTLOADER_OUT)/../..
endif

ifeq ($(EMMC_BOOT), 1)
ABOOTMBN := emmc_appsboot.mbn
else
ABOOTMBN := appsboot.mbn
endif

APPSBOOTHEADER: $(ABOOTMBN)

# The stock aboot.bin is proprietary and lives outside this repo, in the
# top-level partition dump. Override with STOCK_ABOOT=... if it's elsewhere.
# If it isn't found, the build still produces the unsigned emmc_appsboot.mbn
# and just skips the Qualcomm-format aboot_signed.bin (see the wildcard below).
STOCK_ABOOT ?= $(LK_TOP_DIR)/../edl-dump/aboot.bin
SIGNED_ABOOTMBN := aboot_signed.bin

$(ABOOTMBN): $(OUTELF_STRIP)
	$(hide) cp -f $(OUTELF_STRIP) $(APPSBOOTOUT_DIR)/$(ABOOTMBN)
ifeq ($(wildcard $(STOCK_ABOOT)),$(STOCK_ABOOT))
	@echo "Creating Qualcomm-format ELF (4 phdrs + hash segment)..."
	$(hide) python3 $(LK_TOP_DIR)/tools/sign_mbn.py --mode=stock \
		--stock $(STOCK_ABOOT) \
		--input $(APPSBOOTOUT_DIR)/$(ABOOTMBN) \
		--output $(APPSBOOTOUT_DIR)/$(SIGNED_ABOOTMBN)
	@echo "Flashable image: $(APPSBOOTOUT_DIR)/$(SIGNED_ABOOTMBN)"
endif
