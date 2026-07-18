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

# The Qualcomm-format aboot_signed.bin needs the stock signature/cert chain.
# That is proprietary, so it is NOT in the repo: extract it once into the
# git-ignored certs/aboot_certs.bin (see CLAUDE.md "Initial setup"):
#   python3 tools/sign_mbn.py --extract-certs --stock /path/to/edl-dump/aboot.bin
# The build then signs from that small file — the full stock binary is not
# needed here. Missing certs is a hard error (sign_mbn.py exits non-zero with
# instructions) rather than a silent skip, so you never think you built a
# flashable image when you didn't.
ABOOT_CERTS ?= $(LK_TOP_DIR)/certs/aboot_certs.bin
SIGNED_ABOOTMBN := aboot_signed.bin

$(ABOOTMBN): $(OUTELF_STRIP)
	$(hide) cp -f $(OUTELF_STRIP) $(APPSBOOTOUT_DIR)/$(ABOOTMBN)
	@echo "Creating Qualcomm-format ELF (4 phdrs + hash segment)..."
	$(hide) python3 $(LK_TOP_DIR)/tools/sign_mbn.py --mode=stock \
		--certs $(ABOOT_CERTS) \
		--input $(APPSBOOTOUT_DIR)/$(ABOOTMBN) \
		--output $(APPSBOOTOUT_DIR)/$(SIGNED_ABOOTMBN)
	@echo "Flashable image: $(APPSBOOTOUT_DIR)/$(SIGNED_ABOOTMBN)"
