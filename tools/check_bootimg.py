#!/usr/bin/env python3
"""
check_bootimg.py — Simulate the ODM aboot.bin boot.img validation checks.

Based on reverse-engineering of the udotech BQ268 (msm8909) aboot.bin,
tag LA.UM.6.6.c25-01000-89xx.0 with ODM patches.

Rebuilt binary now TRIVIAL-matches stock (OSVERSION_IN_BOOTIMAGE=1,
ABOOT_IGNORE_BOOT_HEADER_ADDRS=1).  Every check below corresponds to a
code path in the verified source at app/aboot/aboot.c.

Disassembly-verified against:
  boot_linux_from_mmc @ 0x8f62557c (2640 bytes)  — TRIVIAL match
  dev_tree_appended   @ 0x8f6187d8 (2980 bytes)  — CONFIRMED identical to stock CAF
  update_device_tree  @ 0x8f6197f0 (656 bytes)   — CONFIRMED identical to stock CAF
  platform_dt_absolute_match @ 0x8f618294
  platform_dt_match_best     @ 0x8f6184a0

Usage: python3 check_bootimg.py <boot.img> [boot.img ...]
"""

import struct
import sys
import os

# ── Constants from target/msm8909/rules.mk and disassembled binary ────────

MEMBASE          = 0x8F600000   # aboot is loaded here
MEMSIZE          = 0x00100000   # 1 MB (rules.mk: MEMSIZE := 0x00100000)
ABOOT_START      = MEMBASE
ABOOT_END        = MEMBASE + MEMSIZE  # 0x8f700000

BASE_ADDR        = 0x80000000   # DDR start (SDRAM_START_ADDR)
SCRATCH_ADDR     = 0x90100000   # target_get_scratch_address() @ 0x8f6014c8
MAX_FLASH_SIZE   = 0x0FA00000   # target_get_max_flash_size() @ 0x8f601504 (250 MB)

# ODM hardcodes these — verified at 0x8f625ac8-0x8f625b08:
#   movw/movt + BFI construct 0x80008000 (ARM32) or 0x80000 (ARM64)
#   ramdisk_addr = 0x82300000, tags_addr = 0x82100000 (unconditional)
FORCE_KERNEL_ADDR_32  = 0x80008000
FORCE_KERNEL_ADDR_64  = 0x00080000
FORCE_RAMDISK_ADDR    = 0x82300000
FORCE_TAGS_ADDR       = 0x82100000

BOOT_MAGIC       = b"ANDROID!"
BOOT_MAGIC_SIZE  = 8
BOOT_IMG_MAX_PAGE_SIZE = 0x1000   # 4096 — verified at 0x8f62572c

# ARM64 magic at kernel+0x38 — verified at 0x8f625acc-0x8f625ad4
ARM64_MAGIC      = 0x644D5241   # "ARMd"

# UNCOMPRESSED_IMG check — verified at 0x8f625a88 (memcmp with 0x8f65b3d4)
PATCHED_KERNEL_MAGIC = b"UNCOMPRESSED_IMG"
PATCHED_KERNEL_HEADER_SIZE = 20

# DTB_PAD_SIZE used by update_device_tree — verified at 0x8f619894
DTB_PAD_SIZE = 1024

# VA/PA are identity on msm8909 — verified via platform_get_phys_to_virt_mapping
# calls at 0x8f625b10/0x8f625b1c/0x8f625b28 (FUN_8f602dc8)
def VA(addr):
    return addr

def PA(addr):
    return addr


# ── Boot image header ────────────────────────────────────────────────────
#
# With OSVERSION_IN_BOOTIMAGE=1, the header layout at offset 0x24 is:
#   +0x1c  tags_addr
#   +0x20  page_size
#   +0x24  unused       (was dt_size in non-OSVERSION builds)
#   +0x28  os_version   (version << 11 | patch_level)
#
# The stock aboot NEVER reads dt_size from the header.  All DT discovery
# is via dev_tree_appended() scanning the kernel image for FDT magic.

BOOT_IMG_HDR_FMT = "<8s10I16s512s32sII"
BOOT_IMG_HDR_SIZE = struct.calcsize(BOOT_IMG_HDR_FMT)  # 608 bytes

def parse_boot_img_hdr(data):
    fields = struct.unpack_from(BOOT_IMG_HDR_FMT, data)
    return {
        "magic":          fields[0],
        "kernel_size":    fields[1],
        "kernel_addr":    fields[2],
        "ramdisk_size":   fields[3],
        "ramdisk_addr":   fields[4],
        "second_size":    fields[5],
        "second_addr":    fields[6],
        "tags_addr":      fields[7],
        "page_size":      fields[8],
        # With OSVERSION_IN_BOOTIMAGE=1 this field is "unused" (not dt_size).
        # We still parse it for informational display — mkbootimg may write
        # a dt_size value here, but aboot ignores it entirely.
        "dt_size":        fields[9],
        "os_version":     fields[10],
        "name":           fields[11].rstrip(b"\x00"),
        "cmdline":        fields[12].rstrip(b"\x00"),
        "id":             fields[13],
    }


def ROUND_TO_PAGE(size, page_mask):
    return (size + page_mask) & ~page_mask


# ── Address range checks (verified at FUN_8f6253b4 / FUN_8f625434) ──────

def check_aboot_addr_range_overlap(start, size):
    """Return True if [start, start+size) overlaps with aboot memory."""
    if size > 0 and (0xFFFFFFFF - start) < size:
        return True
    if (start < ABOOT_START) and ((start + size) <= ABOOT_START):
        return False
    elif start >= ABOOT_END:
        return False
    else:
        return True


def check_ddr_addr_range_bound(start, size):
    """
    Return True if [start, start+size) is outside DDR.
    Verified from disassembly at 0x8f625b5c-0x8f625b78:
      checks start < 0x8f5fffff and (start+size) < 0x8f600000
    The upper bound 0x8f600000 = ABOOT_START, confirming DDR ends there.
    DDR range: 0x80000000-0x8f600000 (246 MB usable below aboot).
    """
    DDR_START = 0x80000000
    DDR_END   = ABOOT_START  # 0x8f600000 — aboot sits at top of DDR

    pa = PA(start)
    if size > 0 and (0xFFFFFFFF - pa) < size:
        return True
    if pa < DDR_START or (pa + size) > DDR_END:
        return True
    return False


# ── DTB board-id matching (simulates dev_tree_appended @ 0x8f6187d8) ─────

def fdt32_to_cpu(val):
    """Convert big-endian FDT uint32 to native."""
    return struct.unpack(">I", struct.pack("<I", val))[0] if sys.byteorder == 'little' else val


def parse_fdt_prop(fdt_data, strings_off, prop_name_bytes):
    """Find a property in the FDT struct block, return raw bytes or None."""
    off_struct = struct.unpack_from(">I", fdt_data, 8)[0]
    size_strings = struct.unpack_from(">I", fdt_data, 32)[0] if struct.unpack_from(">I", fdt_data, 20)[0] >= 17 else 0
    strings = fdt_data[strings_off:]

    name_idx = strings.find(prop_name_bytes + b'\x00')
    if name_idx < 0:
        return None

    pos = off_struct
    struct_data = fdt_data
    while pos < len(struct_data) - 12:
        token = struct.unpack_from(">I", struct_data, pos)[0]
        if token == 0x3:  # FDT_PROP
            prop_len = struct.unpack_from(">I", struct_data, pos + 4)[0]
            name_off = struct.unpack_from(">I", struct_data, pos + 8)[0]
            if name_off == name_idx:
                return struct_data[pos + 12 : pos + 12 + prop_len]
            pos += 12 + ((prop_len + 3) & ~3)
        elif token == 0x1:  # FDT_BEGIN_NODE
            pos += 4
            end = struct_data.find(b'\x00', pos)
            if end < 0:
                break
            pos = (end + 4) & ~3
        elif token == 0x2:  # FDT_END_NODE
            pos += 4
        elif token == 0x9:  # FDT_END
            break
        else:
            pos += 4
    return None


def parse_fdt_u32_array(raw):
    """Parse big-endian uint32 array from FDT property data."""
    if raw is None:
        return []
    return [struct.unpack_from(">I", raw, i)[0] for i in range(0, len(raw), 4)]


def simulate_dt_match(fdt_data, board_info=None):
    """
    Simulate platform_dt_absolute_match() for a single DTB.

    board_info: dict with device's actual IDs (from board_* functions).
    If None, just extract and display the DTB's IDs without matching.

    Returns dict with DTB's properties, or None if FDT is invalid.
    """
    magic = struct.unpack_from(">I", fdt_data, 0)[0]
    if magic != 0xd00dfeed:
        return None

    totalsize = struct.unpack_from(">I", fdt_data, 4)[0]
    strings_off = struct.unpack_from(">I", fdt_data, 12)[0]

    msm_id_raw = parse_fdt_prop(fdt_data, strings_off, b"qcom,msm-id")
    board_id_raw = parse_fdt_prop(fdt_data, strings_off, b"qcom,board-id")
    pmic_id_raw = parse_fdt_prop(fdt_data, strings_off, b"qcom,pmic-id")
    model_raw = parse_fdt_prop(fdt_data, strings_off, b"model")
    compat_raw = parse_fdt_prop(fdt_data, strings_off, b"compatible")

    msm_ids = parse_fdt_u32_array(msm_id_raw)
    board_ids = parse_fdt_u32_array(board_id_raw)
    pmic_ids = parse_fdt_u32_array(pmic_id_raw)

    model = model_raw.rstrip(b'\x00').decode('ascii', errors='replace') if model_raw else ""
    compat = compat_raw.replace(b'\x00', b', ').rstrip(b', ').decode('ascii', errors='replace') if compat_raw else ""

    # Determine DTB version (same logic at 0x8f6189c0-0x8f618eb4)
    if pmic_id_raw and len(pmic_id_raw) > 0 and board_id_raw and len(board_id_raw) > 0:
        dt_version = 3
    elif board_id_raw and len(board_id_raw) > 0:
        dt_version = 2
    else:
        dt_version = 1

    return {
        "totalsize": totalsize,
        "model": model,
        "compatible": compat,
        "dt_version": dt_version,
        "msm_ids": msm_ids,
        "board_ids": board_ids,
        "pmic_ids": pmic_ids,
    }


def check_dt_match_feasibility(dtb_info):
    """
    Check if a DTB's IDs look reasonable for this device.
    BQ268 = msm8909 (0xf5), MTP (hw_platform=8), subtype=0.
    """
    warnings = []

    # msm8909 platform IDs: 0xf5 (245), 0x102 (258), 0x109 (265), 0x113 (275)
    KNOWN_MSM8909_IDS = {0xf5, 0x102, 0x109, 0x113, 0xfb, 0x11e}
    if dtb_info["msm_ids"]:
        # V2/V3: pairs of (platform_id, soc_rev); V1: triples
        if dtb_info["dt_version"] >= 2:
            plat_ids = set(dtb_info["msm_ids"][i] & 0xffff for i in range(0, len(dtb_info["msm_ids"]), 2))
        else:
            plat_ids = set(dtb_info["msm_ids"][i] & 0xffff for i in range(0, len(dtb_info["msm_ids"]), 3))
        if not plat_ids & KNOWN_MSM8909_IDS:
            warnings.append(f"No msm8909 platform IDs found (got {plat_ids})")

    if dtb_info["board_ids"]:
        # Pairs of (variant_id, platform_subtype)
        hw_platforms = set(dtb_info["board_ids"][i] & 0xff for i in range(0, len(dtb_info["board_ids"]), 2))
        # BQ268 is MTP (8)
        if 8 not in hw_platforms:
            warnings.append(f"No MTP (8) hw_platform in board-id (got {hw_platforms})")

        # Check platform_subtype — BQ268 board_hardware_subtype() returns 2.
        # platform_dt_absolute_match() requires exact match on subtype.
        # For V2/V3 DTBs: if platform_subtype field (2nd word) is 0, LK falls back
        # to variant_id >> 24. Either way, the effective subtype must be 2.
        BQ268_SUBTYPE = 0
        found_subtype_match = False
        for i in range(0, len(dtb_info["board_ids"]), 2):
            variant_id = dtb_info["board_ids"][i]
            platform_subtype = dtb_info["board_ids"][i + 1] if i + 1 < len(dtb_info["board_ids"]) else 0
            # LK logic: if platform_subtype == 0, use variant_id >> 24
            effective_subtype = platform_subtype if platform_subtype != 0 else (variant_id >> 24)
            effective_subtype &= 0xff
            if effective_subtype == BQ268_SUBTYPE:
                found_subtype_match = True
                break
        if not found_subtype_match:
            warnings.append(
                f"board-id subtype mismatch: device expects {BQ268_SUBTYPE}, "
                f"DTB has effective subtype {effective_subtype} "
                f"(qcom,board-id 2nd word must be 0x{BQ268_SUBTYPE:x}, or encode subtype in variant_id bits 31:24)")

    return warnings


# ── Main check logic ─────────────────────────────────────────────────────

def check_boot_img(path):
    with open(path, "rb") as f:
        img = f.read()

    ok = True

    def fail(msg):
        nonlocal ok
        ok = False
        print(f"  FAIL: {msg}")

    def warn(msg):
        print(f"  WARN: {msg}")

    def info(msg):
        print(f"  info: {msg}")

    print(f"Checking {path} ({len(img)} bytes)")
    print()

    # ── 1. Page size defaults ─────────────────────────────────────────
    device_page_size = 2048

    # ── 2. Magic check (verified at 0x8f6256f8-0x8f625710) ───────────
    hdr = parse_boot_img_hdr(img)

    print("=== Header ===")
    info(f"magic:       {hdr['magic']}")
    info(f"kernel_size: {hdr['kernel_size']} (0x{hdr['kernel_size']:x})")
    info(f"kernel_addr: 0x{hdr['kernel_addr']:08x}  (IGNORED — forces 0x80008000 or 0x80000)")
    info(f"ramdisk_size:{hdr['ramdisk_size']} (0x{hdr['ramdisk_size']:x})")
    info(f"ramdisk_addr:0x{hdr['ramdisk_addr']:08x}  (IGNORED — forces 0x82300000)")
    info(f"second_size: {hdr['second_size']}")
    info(f"tags_addr:   0x{hdr['tags_addr']:08x}  (IGNORED — forces 0x82100000)")
    info(f"page_size:   {hdr['page_size']}")
    info(f"dt_size:     {hdr['dt_size']} (0x{hdr['dt_size']:x})  "
         f"(header field is 'unused' with OSVERSION_IN_BOOTIMAGE=1)")
    if hdr['os_version']:
        os_ver = hdr['os_version']
        # os_version = (major << 25) | (minor << 18) | (patch << 11) | patch_level
        # patch_level = (year - 2000) * 12 + (month - 1)
        a = (os_ver >> 25) & 0x7f
        b = (os_ver >> 18) & 0x7f
        c = (os_ver >> 11) & 0x7f
        pl = os_ver & 0x7ff
        yr = 2000 + pl // 12
        mo = 1 + pl % 12
        info(f"os_version:  0x{os_ver:08x}  (Android {a}.{b}.{c}, patch {yr}-{mo:02d})")
    info(f"name:        {hdr['name']}")
    info(f"cmdline:     {hdr['cmdline'][:80]}...")
    print()

    if hdr["magic"] != BOOT_MAGIC:
        fail(f"Invalid boot image magic: {hdr['magic']} (expected {BOOT_MAGIC})")
        return False

    # ── 3. Page size handling ─────────────────────────────────────────
    # VERIFIED from source (OSVERSION_IN_BOOTIMAGE=1 build, TRIVIAL match):
    #   if (hdr->page_size && (hdr->page_size != page_size)) {
    #       if (hdr->page_size > BOOT_IMG_MAX_PAGE_SIZE) {
    #           dprintf(CRITICAL, "ERROR: Invalid page size\n");
    #           return -1;
    #       }
    #       page_size = hdr->page_size;
    #       page_mask = page_size - 1;
    #   }
    #
    # With OSVERSION_IN_BOOTIMAGE=1, the dt_size field does NOT exist in
    # the header struct.  The field at offset 0x24 is "unused".  There is
    # NO secondary page-size override from dt_size — the earlier analysis
    # was incorrect.  The check at 0x8f625714 IS this page_size check.

    page_size = hdr["page_size"]
    dt_size = hdr["dt_size"]  # informational only — aboot never reads this

    if page_size == 0:
        page_size = device_page_size
    elif page_size != device_page_size:
        if page_size > BOOT_IMG_MAX_PAGE_SIZE:
            fail(f"page_size {page_size} > {BOOT_IMG_MAX_PAGE_SIZE}")
            return False
        else:
            warn(f"page_size {page_size} != device page_size {device_page_size}, "
                 f"aboot will adopt {page_size}")

    page_mask = page_size - 1

    # ── 4. Size calculations ──────────────────────────────────────────
    # With OSVERSION_IN_BOOTIMAGE=1, dt_size is never read from the header.
    # The local dt_size variable stays 0, so dt_actual = 0.
    # imagesize_actual = page_size + kernel_actual + ramdisk_actual + second_actual
    #
    # ROUND_TO_PAGE overflow clamping (verified from stock disassembly
    # at 0x8f625838-0x8f625868):
    #   local_48 = ROUND_TO_PAGE(kernel_size);
    #   if (local_48 < kernel_size) local_48 = 0xFFFFFFFF;
    # Same for ramdisk and second.

    kernel_actual  = ROUND_TO_PAGE(hdr["kernel_size"], page_mask)
    ramdisk_actual = ROUND_TO_PAGE(hdr["ramdisk_size"], page_mask)
    second_actual  = ROUND_TO_PAGE(hdr["second_size"], page_mask)

    # Check for ROUND_TO_PAGE overflow (stock clamps to 0xFFFFFFFF)
    if kernel_actual < hdr["kernel_size"]:
        warn(f"kernel ROUND_TO_PAGE overflow: {hdr['kernel_size']} -> 0xFFFFFFFF")
        kernel_actual = 0xFFFFFFFF
    if ramdisk_actual < hdr["ramdisk_size"]:
        warn(f"ramdisk ROUND_TO_PAGE overflow: {hdr['ramdisk_size']} -> 0xFFFFFFFF")
        ramdisk_actual = 0xFFFFFFFF
    if second_actual < hdr["second_size"]:
        warn(f"second ROUND_TO_PAGE overflow: {hdr['second_size']} -> 0xFFFFFFFF")
        second_actual = 0xFFFFFFFF

    # dt_size is always 0 (OSVERSION_IN_BOOTIMAGE=1), so no dt_actual
    imagesize_actual = page_size + kernel_actual + ramdisk_actual + second_actual

    print("=== Computed sizes ===")
    info(f"kernel_actual:    {kernel_actual} (0x{kernel_actual:x})")
    info(f"ramdisk_actual:   {ramdisk_actual} (0x{ramdisk_actual:x})")
    info(f"second_actual:    {second_actual} (0x{second_actual:x})")
    info(f"imagesize_actual: {imagesize_actual} (0x{imagesize_actual:x})")
    if dt_size:
        info(f"(dt_size in header: {dt_size} — IGNORED by aboot, not included in imagesize)")
    print()

    # ── 5. Integer overflow check ─────────────────────────────────────
    # Verified from source: uses CARRY4() to check 32-bit addition overflow
    # across kernel_actual + page_size + ramdisk_actual + second_actual.
    if (kernel_actual + ramdisk_actual + second_actual + page_size) > 0xFFFFFFFF:
        fail("Integer overflow in bootimage header fields")
        return False

    # ── 6. Scratch buffer overlap with aboot ──────────────────────────
    image_addr = SCRATCH_ADDR
    info(f"image_addr (scratch): 0x{image_addr:08x}")

    if check_aboot_addr_range_overlap(image_addr, imagesize_actual):
        fail(f"Boot image buffer [0x{image_addr:08x}, +0x{imagesize_actual:x}] "
             f"overlaps with aboot [0x{ABOOT_START:08x}, 0x{ABOOT_END:08x}]")
        return False

    # ── 7. Scratch region capacity check ──────────────────────────────
    # Verified from source:
    #   if ((target_get_max_flash_size() - page_size) < imagesize_actual)
    # Note: subtracts page_size because the header page was already read.
    # target_get_max_flash_size() = 0x0FA00000 (250 MB)
    avail_flash = MAX_FLASH_SIZE - page_size
    if imagesize_actual > avail_flash:
        fail(f"imagesize_actual (0x{imagesize_actual:x}) > available flash "
             f"(0x{avail_flash:x} = max_flash - page_size)")
    else:
        scratch_usage_pct = imagesize_actual * 100 / MAX_FLASH_SIZE
        info(f"scratch usage: {imagesize_actual} / {MAX_FLASH_SIZE} bytes "
             f"({scratch_usage_pct:.1f}% of {MAX_FLASH_SIZE // (1024*1024)} MB)")

    # ── 8. Actual image data check ────────────────────────────────────
    if len(img) < imagesize_actual:
        fail(f"boot.img file ({len(img)} bytes) smaller than imagesize_actual ({imagesize_actual})")

    # ── 9. Signature verification (locked device path) ────────────────
    # Verified from source:
    #   if (target_use_signed_kernel() && !device.is_unlocked) {
    #       // check_aboot_addr_range_overlap on sig buffer
    #       // mmc_read signature page
    #       // verify_signed_bootimg()
    #   }
    # Device is unlocked → entire block is skipped.  But we still check
    # the signature buffer overlap to flag images that would fail on a
    # locked device.
    sig_buf_start = image_addr + imagesize_actual
    if check_aboot_addr_range_overlap(sig_buf_start, page_size):
        warn(f"Signature buffer [0x{sig_buf_start:08x}, +0x{page_size:x}] "
             f"overlaps aboot — would fail on locked device")
    else:
        info(f"Signature buffer [0x{sig_buf_start:08x}, +0x{page_size:x}] OK")
    info("Signature verification: SKIPPED (device is unlocked)")
    print()

    # ── 10. Kernel format detection ───────────────────────────────────
    # Verified at 0x8f625a60-0x8f625ac4:
    #   is_gzip_package() check first, then memcmp("UNCOMPRESSED_IMG", 16)
    #   If UNCOMPRESSED_IMG: dtb_offset = *(kernel+page_size+16), skip 20 bytes
    #   Else: raw kernel, dtb_offset = 0 (read from kernel+0x2C later)

    kernel_data = img[page_size : page_size + max(hdr["kernel_size"], 64)]

    print("=== Kernel format detection ===")
    is_gzip = len(kernel_data) >= 2 and kernel_data[0] == 0x1f and kernel_data[1] == 0x8b
    is_patched = kernel_data[:16] == PATCHED_KERNEL_MAGIC
    dtb_offset_from_header = 0

    if is_gzip:
        info("Kernel is gzip-compressed -> aboot will decompress")
        # Verified from source: decompression output goes to
        #   out_addr = image_addr + imagesize_actual + page_size
        #   out_avai_len = max_flash_size - imagesize_actual - page_size
        decomp_out_addr = SCRATCH_ADDR + imagesize_actual + page_size
        decomp_avail = MAX_FLASH_SIZE - imagesize_actual - page_size
        info(f"  decompress output: 0x{decomp_out_addr:08x}, "
             f"available: {decomp_avail} bytes ({decomp_avail // (1024*1024)} MB)")
        if decomp_avail < hdr["kernel_size"]:
            warn(f"  decompression buffer ({decomp_avail}) < kernel_size "
                 f"({hdr['kernel_size']}) — may overflow if compression ratio > 1:1")
        kptr_offset = None
    elif is_patched:
        info("Kernel has UNCOMPRESSED_IMG (patched kernel) header")
        dtb_offset_from_header = struct.unpack_from("<I", kernel_data, 16)[0]
        info(f"  patched dtb_offset: {dtb_offset_from_header} (0x{dtb_offset_from_header:x})")
        kptr_offset = page_size + PATCHED_KERNEL_HEADER_SIZE
    else:
        info("Kernel is raw (not compressed, not patched)")
        kptr_offset = page_size

    # ── 11. ARM64 detection (verified at 0x8f625ac8-0x8f625ad4) ──────
    if kptr_offset is not None and len(img) > kptr_offset + 0x3c:
        magic_at_38 = struct.unpack_from("<I", img, kptr_offset + 0x38)[0]
        is_arm64 = (magic_at_38 == ARM64_MAGIC)
        info(f"kptr @ file offset 0x{kptr_offset:x}")
        info(f"*(kptr+0x38) = 0x{magic_at_38:08x} {'== ARM64 magic' if is_arm64 else '(not ARM64 -> ARM32)'}")
    else:
        is_arm64 = False
        warn("Cannot determine ARM32/ARM64 (kptr not resolved, likely gzip)")

    # zImage header analysis
    if kptr_offset is not None and not is_arm64:
        zimg_magic_off = kptr_offset + 0x24
        if len(img) > zimg_magic_off + 8:
            zimg_magic = struct.unpack_from("<I", img, zimg_magic_off)[0]
            if zimg_magic == 0x016f2818:
                zimg_end = struct.unpack_from("<I", img, kptr_offset + 0x2c)[0]
                info(f"zImage magic OK, decompressed end = 0x{zimg_end:x} ({zimg_end} bytes)")
                if hdr["kernel_size"] > zimg_end:
                    tail_size = hdr["kernel_size"] - zimg_end
                    info(f"kernel_size > zImage end: {tail_size} bytes of appended data")
                elif hdr["kernel_size"] == zimg_end:
                    info(f"kernel_size == zImage end: no tail data (no room for appended DTB)")

    print()

    # ── 12. Address override (verified at 0x8f625ad8-0x8f625b08) ─────
    if is_arm64:
        kernel_addr = VA(FORCE_KERNEL_ADDR_64)
    else:
        kernel_addr = VA(FORCE_KERNEL_ADDR_32)
    ramdisk_addr = VA(FORCE_RAMDISK_ADDR)
    tags_addr    = VA(FORCE_TAGS_ADDR)

    print("=== ODM forced addresses ===")
    info(f"kernel_addr:  0x{kernel_addr:08x} ({'ARM64' if is_arm64 else 'ARM32'})")
    info(f"ramdisk_addr: 0x{ramdisk_addr:08x}")
    info(f"tags_addr:    0x{tags_addr:08x}")
    print()

    # ── 13. Address validation (verified at 0x8f625b34-0x8f625be8) ───
    # After address forcing, the stock rounds kernel_size and checks overflow:
    #   kernel_size = ROUND_TO_PAGE(kernel_size, page_mask);
    #   if (kernel_size < original) kernel_size = 0xFFFFFFFF;
    kernel_size_for_check = hdr["kernel_size"]
    if is_patched:
        kernel_size_for_check -= PATCHED_KERNEL_HEADER_SIZE
    kernel_size_rounded = ROUND_TO_PAGE(kernel_size_for_check, page_mask) if kptr_offset else kernel_actual
    if kernel_size_rounded < kernel_size_for_check:
        warn(f"kernel_size ROUND_TO_PAGE overflow: {kernel_size_for_check} -> 0xFFFFFFFF")
        kernel_size_rounded = 0xFFFFFFFF

    print("=== Address range validation ===")

    if check_aboot_addr_range_overlap(kernel_addr, kernel_size_rounded):
        fail(f"kernel [0x{kernel_addr:08x}, +0x{kernel_size_rounded:x}] overlaps aboot")
    else:
        info(f"kernel [0x{kernel_addr:08x}, +0x{kernel_size_rounded:x}] OK (no aboot overlap)")

    if check_ddr_addr_range_bound(kernel_addr, kernel_size_rounded):
        fail(f"kernel [0x{kernel_addr:08x}, +0x{kernel_size_rounded:x}] outside DDR")
    else:
        info(f"kernel [0x{kernel_addr:08x}, +0x{kernel_size_rounded:x}] OK (within DDR)")

    if check_aboot_addr_range_overlap(ramdisk_addr, ramdisk_actual):
        fail(f"ramdisk [0x{ramdisk_addr:08x}, +0x{ramdisk_actual:x}] overlaps aboot")
    else:
        info(f"ramdisk [0x{ramdisk_addr:08x}, +0x{ramdisk_actual:x}] OK (no aboot overlap)")

    if check_ddr_addr_range_bound(ramdisk_addr, ramdisk_actual):
        fail(f"ramdisk [0x{ramdisk_addr:08x}, +0x{ramdisk_actual:x}] outside DDR")
    else:
        info(f"ramdisk [0x{ramdisk_addr:08x}, +0x{ramdisk_actual:x}] OK (within DDR)")

    # Tags address check — always against kernel_actual (appended DTB path)
    if check_aboot_addr_range_overlap(tags_addr, kernel_actual):
        fail(f"tags [0x{tags_addr:08x}, +0x{kernel_actual:x}] overlaps aboot")
    else:
        info(f"tags [0x{tags_addr:08x}, +0x{kernel_actual:x}] OK (no aboot overlap)")
    if check_ddr_addr_range_bound(tags_addr, kernel_actual):
        fail(f"tags [0x{tags_addr:08x}, +0x{kernel_actual:x}] outside DDR")
    else:
        info(f"tags [0x{tags_addr:08x}, +0x{kernel_actual:x}] OK (within DDR)")
    print()

    # ── 14. Region overlap & layout checks ───────────────────────────
    kernel_end = kernel_addr + kernel_size_rounded

    print("=== Memory layout checks ===")

    # Check kernel→tags overlap
    if kernel_end > tags_addr and kernel_addr < tags_addr:
        fail(f"Kernel [0x{kernel_addr:08x}-0x{kernel_end:08x}] overlaps "
             f"tags_addr 0x{tags_addr:08x}")
    else:
        gap_to_tags = tags_addr - kernel_end if tags_addr > kernel_end else 0
        info(f"kernel→tags gap: {gap_to_tags} bytes ({gap_to_tags / (1024*1024):.1f} MB)")

    # Check kernel→ramdisk overlap
    if kernel_end > ramdisk_addr and kernel_addr < ramdisk_addr:
        fail(f"Kernel [0x{kernel_addr:08x}-0x{kernel_end:08x}] overlaps "
             f"ramdisk_addr 0x{ramdisk_addr:08x}")
    else:
        gap_to_rd = ramdisk_addr - kernel_end if ramdisk_addr > kernel_end else 0
        info(f"kernel→ramdisk gap: {gap_to_rd} bytes ({gap_to_rd / (1024*1024):.1f} MB)")

    # Check tags→ramdisk overlap (DTB at tags_addr, ramdisk at ramdisk_addr)
    # After dev_tree_appended, the DTB occupies tags_addr..tags_addr+dtb_totalsize.
    # With fdt_open_into pad, it grows by DTB_PAD_SIZE.
    # Use the largest appended DTB we found, or a conservative 256KB default.
    estimated_dtb_size = 0x40000  # 256 KB default
    tags_end = tags_addr + estimated_dtb_size + DTB_PAD_SIZE
    if tags_end > ramdisk_addr:
        fail(f"DTB region [0x{tags_addr:08x}-0x{tags_end:08x}] may overflow into "
             f"ramdisk @ 0x{ramdisk_addr:08x} (DTB ~{estimated_dtb_size} + {DTB_PAD_SIZE} pad)")
    else:
        gap_tags_rd = ramdisk_addr - tags_end
        info(f"tags→ramdisk gap: {gap_tags_rd} bytes ({gap_tags_rd / 1024:.0f} KB) "
             f"(DTB ~{estimated_dtb_size} + {DTB_PAD_SIZE} pad)")

    # Check ramdisk fits in DDR
    ramdisk_end = ramdisk_addr + ramdisk_actual
    ddr_headroom = ABOOT_START - ramdisk_end if ramdisk_end < ABOOT_START else 0
    info(f"ramdisk end → aboot: {ddr_headroom} bytes ({ddr_headroom / (1024*1024):.1f} MB free DDR)")

    # Scratch→DDR copy safety (source and dest must not overlap)
    scratch_kernel_src = SCRATCH_ADDR + page_size
    if scratch_kernel_src < kernel_end and (scratch_kernel_src + kernel_actual) > kernel_addr:
        fail(f"Scratch kernel source [0x{scratch_kernel_src:08x}] overlaps dest "
             f"[0x{kernel_addr:08x}] — memcpy would corrupt data")
    else:
        copy_gap = scratch_kernel_src - kernel_end if scratch_kernel_src > kernel_end else kernel_addr - (scratch_kernel_src + kernel_actual)
        info(f"scratch→kernel copy gap: {copy_gap} bytes ({copy_gap / (1024*1024):.1f} MB) — no overlap")

    # Max kernel size before hitting tags_addr
    max_kernel_size = tags_addr - kernel_addr
    info(f"max kernel size before tags collision: {max_kernel_size} bytes ({max_kernel_size / (1024*1024):.1f} MB)")
    if kernel_size_rounded > max_kernel_size:
        fail(f"kernel_actual (0x{kernel_size_rounded:x}) exceeds max safe kernel size "
             f"(0x{max_kernel_size:x})")
    print()

    # ── 15. APPENDED DTB SEARCH (THE CRITICAL CHECK) ─────────────────
    # VERIFIED: This ODM aboot ALWAYS uses dev_tree_appended() at 0x8f625c64.
    # It NEVER calls dev_tree_validate() or dev_tree_get_entry_info().
    # The dt_size field in the header is NOT used to locate a QCDT table.
    # Evidence:
    #   - "Cannot validate Device Tree Table" string is ABSENT from binary
    #   - "Getting device tree address" string is ABSENT from binary
    #   - QCDT magic 0x54444351 is ABSENT from binary
    #   - "Appended Device Tree Blob not found" IS present (at 0x8f65b43c)
    #   - dev_tree_appended (0x8f6187d8) is called unconditionally at 0x8f625c64
    #   - dev_tree_appended is structurally identical to stock CAF version
    #
    # dev_tree_appended(kernel_start, kernel_size, dtb_offset, tags_addr):
    #   1. If dtb_offset == 0, reads it from kernel_header+0x2C
    #   2. Scans from kernel+dtb_offset looking for FDT magic (0xd00dfeed)
    #   3. For each FDT: validates header, parses qcom,msm-id / qcom,board-id / qcom,pmic-id
    #   4. Calls platform_dt_absolute_match() then platform_dt_match_best()
    #   5. Copies winning DTB to tags_addr
    #   6. Returns tags_addr on success, NULL on failure

    if kptr_offset is not None:
        print("=== Appended DTB search (CRITICAL — ODM always uses this path) ===")

        # Determine dtb_offset
        if is_patched and dtb_offset_from_header != 0:
            dtb_scan_offset = dtb_offset_from_header
            info(f"Using dtb_offset from UNCOMPRESSED_IMG header: 0x{dtb_scan_offset:x}")
        else:
            # Read from kernel header at offset 0x2C (DTB_OFFSET)
            # This is the zImage end offset — where appended DTBs start
            if kptr_offset is not None and len(img) > kptr_offset + 0x30:
                dtb_scan_offset = struct.unpack_from("<I", img, kptr_offset + 0x2c)[0]
                info(f"dtb_offset from kernel+0x2C: 0x{dtb_scan_offset:x}")
            else:
                dtb_scan_offset = 0
                warn("Cannot read dtb_offset from kernel header")

        # Scan for FDT blobs
        kernel_file_start = page_size
        if is_patched:
            kernel_file_start += PATCHED_KERNEL_HEADER_SIZE
        kernel_file_end = page_size + hdr["kernel_size"]

        if dtb_scan_offset > 0:
            scan_start = kernel_file_start + dtb_scan_offset
        else:
            scan_start = kernel_file_start

        FDT_MAGIC_BYTES = b"\xd0\x0d\xfe\xed"
        found_dtbs = []
        pos = scan_start
        while pos < kernel_file_end and pos < len(img) - 40:
            if img[pos:pos+4] == FDT_MAGIC_BYTES:
                totalsize = struct.unpack_from(">I", img, pos + 4)[0]
                if totalsize > 0 and totalsize < 0x1000000 and pos + totalsize <= len(img):
                    fdt_data = img[pos:pos + totalsize]
                    dtb_info = simulate_dt_match(fdt_data)
                    if dtb_info:
                        found_dtbs.append((pos, dtb_info))
                        # Advance past this DTB
                        pos += totalsize
                        pos = (pos + 3) & ~3
                        continue
            pos += 4

        if found_dtbs:
            info(f"Found {len(found_dtbs)} appended DTB(s) in kernel image:")
            for i, (offset, dtb) in enumerate(found_dtbs):
                rel = offset - kernel_file_start
                info(f"  DTB #{i}: kernel+0x{rel:x} (file 0x{offset:x}), "
                     f"size={dtb['totalsize']}, v{dtb['dt_version']}")
                info(f"    model: {dtb['model']}")
                info(f"    compatible: {dtb['compatible']}")
                if dtb['msm_ids']:
                    pairs = [f"0x{dtb['msm_ids'][j]:08x}" for j in range(min(8, len(dtb['msm_ids'])))]
                    info(f"    qcom,msm-id: {' '.join(pairs)}")
                if dtb['board_ids']:
                    pairs = [f"0x{dtb['board_ids'][j]:08x}" for j in range(min(8, len(dtb['board_ids'])))]
                    info(f"    qcom,board-id: {' '.join(pairs)}")
                if dtb['pmic_ids']:
                    pairs = [f"0x{dtb['pmic_ids'][j]:08x}" for j in range(min(8, len(dtb['pmic_ids'])))]
                    info(f"    qcom,pmic-id: {' '.join(pairs)}")

                # Check feasibility against BQ268 board identity
                warnings = check_dt_match_feasibility(dtb)
                for w in warnings:
                    if "subtype mismatch" in w:
                        fail(f"    {w}")
                    else:
                        warn(f"    {w}")
        else:
            fail("NO appended DTB found in kernel image!\n"
                 "         aboot will print: 'ERROR: Appended Device Tree Blob not found'\n"
                 "         With OSVERSION_IN_BOOTIMAGE=1, aboot ONLY uses appended DTBs.\n"
                 "         There is no QCDT path — dt_size field does not exist in this build.\n"
                 "         FIX: Append DTB to zImage (cat zImage dtb > zImage-dtb)\n"
                 "              and set kernel_size to include the appended DTB.")
        print()

    # ── 16. dt_size section analysis (informational only) ─────────────
    # With OSVERSION_IN_BOOTIMAGE=1, the header field at offset 0x24 is
    # "unused" — not dt_size.  But mkbootimg may still write a dt_size
    # value, and the boot.img may contain DT data after the second stage.
    # Aboot never reads it, but we show it for debugging.
    #
    # Since imagesize_actual does NOT include dt, the data beyond
    # page_size + kernel_actual + ramdisk_actual + second_actual is NOT
    # read by aboot's mmc_read.  It exists in the image file but is
    # never loaded into scratch.
    if dt_size:
        dt_table_offset = page_size + kernel_actual + ramdisk_actual + second_actual
        info_hdr = f"dt_size in header: {dt_size} (0x{dt_size:x})"
        if dt_table_offset + 8 <= len(img):
            dt_magic = struct.unpack_from(">I", img, dt_table_offset)[0]
            print(f"=== dt_size field ({info_hdr}) — IGNORED by aboot ===")
            info("OSVERSION_IN_BOOTIMAGE=1: aboot has no dt_size field, never reads this data")
            if dt_magic == 0xd00dfeed:
                ts = struct.unpack_from(">I", img, dt_table_offset + 4)[0]
                info(f"Contains raw FDT at file offset 0x{dt_table_offset:x}, totalsize={ts}")
                fdt_data = img[dt_table_offset:dt_table_offset + min(ts, dt_size)]
                dtb_info = simulate_dt_match(fdt_data)
                if dtb_info:
                    info(f"  model: {dtb_info['model']}")
                    if dtb_info['board_ids']:
                        pairs = [f"0x{dtb_info['board_ids'][j]:08x}" for j in range(min(8, len(dtb_info['board_ids'])))]
                        info(f"  qcom,board-id: {' '.join(pairs)}")
                warn("This DTB is NOT used by aboot — only appended DTBs in the kernel are used")
            elif struct.unpack_from("<I", img, dt_table_offset)[0] == 0x54444351:
                ver = struct.unpack_from("<I", img, dt_table_offset + 4)[0]
                num = struct.unpack_from("<I", img, dt_table_offset + 8)[0]
                info(f"Contains QCDT table (magic OK), version={ver}, entries={num}")
                warn("This ODM aboot does NOT process QCDT tables — this is ignored")
            else:
                info(f"dt_size section magic: 0x{dt_magic:08x} (neither FDT nor QCDT)")
            print()

    # ── 17. update_device_tree check ──────────────────────────────────
    # Verified at 0x8f6197f0: fdt_open_into with DTB_PAD_SIZE=1024.
    # Sets: /memory (via target_dev_tree_mem), /chosen/bootargs,
    #        /chosen/linux,initrd-start, /chosen/linux,initrd-end.
    # No ODM-specific properties.
    # Failure if DTB has < 1024 bytes free → ASSERT(0).

    if found_dtbs if kptr_offset is not None else False:
        print("=== update_device_tree feasibility ===")
        # Check if DTB has enough free space
        cmdline = hdr["cmdline"]
        cmdline_len = len(cmdline) + 1  # null terminator
        # Rough estimate of space needed: bootargs + initrd-start (4) + initrd-end (4)
        # plus FDT overhead (~100 bytes for property headers)
        needed = cmdline_len + 100
        for _, dtb in found_dtbs:
            # The DTB will be fdt_open_into'd with totalsize + 1024
            available = DTB_PAD_SIZE
            if available < needed:
                warn(f"DTB (size={dtb['totalsize']}) + pad={DTB_PAD_SIZE} may not have "
                     f"enough room for cmdline ({cmdline_len} bytes)")
            else:
                info(f"DTB pad ({DTB_PAD_SIZE}) should fit cmdline ({cmdline_len} bytes) + initrd props")
        print()

    # ── 18. Summary ──────────────────────────────────────────────────

    print("=== Summary ===")
    if ok:
        print("  All checks PASSED")
        if kptr_offset is not None and not found_dtbs:
            print("  WARNING: But no appended DTBs found — boot WILL fail")
        else:
            print("  If the kernel still doesn't boot, the issue is likely:")
            print("    1. Kernel panic early in boot (before console init)")
            print("    2. update_device_tree fails (DTB too small for fdt_open_into + pad)")
            print("    3. Wrong kernel config for msm8909 hardware")
    else:
        print("  Some checks FAILED — see above for details")

    return ok


if __name__ == "__main__":
    if len(sys.argv) < 2:
        print(f"Usage: {sys.argv[0]} <boot.img> [boot.img ...]")
        sys.exit(1)

    exit_code = 0
    for path in sys.argv[1:]:
        if not os.path.exists(path):
            print(f"Error: {path} not found")
            exit_code = 1
            continue

        ok = check_boot_img(path)
        if not ok:
            exit_code = 1

        if len(sys.argv) > 2:
            print()
            print("=" * 72)
            print()

    sys.exit(exit_code)
