#!/usr/bin/env python3
"""resplit_v2.py — Restructure decompiled aboot.c into LK source tree layout.

Reads stock_symbol_table.json (1101 entries, 710 with ELF names, 442 with
source_file, 340 with inferred_source) and splits the monolithic Ghidra
decompilation into a directory tree mirroring the LK source layout.

Output:
    decompiled_v2/
        target/msm8909/init.c
        app/aboot/aboot.c
        platform/msm_shared/scm.c
        ...
        _odm/unknown.c
        _gcc/libgcc.c
        _asm/FUN_8f6085dc.S
        function_index_v2.json

Usage:
    python3 resplit_v2.py
"""

import json
import os
import re
import struct
import sys
from collections import defaultdict

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LK_BUILD = os.environ.get("LK_BUILD", os.path.join(
    os.environ.get("EXT_STORAGE",
        "/Volumes/MoorsExt/vibe_ext" if sys.platform == "darwin" else "/mnt/extssd"),
    "lk-build/lk-c25"))
ABOOT_C = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/aboot.c")
SYMBOL_TABLE = os.path.join(REPO_ROOT, "decompiled_v2", "stock_symbol_table.json")
FUNCTIONS_JSON = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/functions.json")
ABOOT_BIN = os.environ.get("ABOOT_BIN", os.path.join(REPO_ROOT, "..", "edl-dump", "aboot.bin"))
OUTPUT_DIR = os.path.join(REPO_ROOT, "decompiled_v2")


def parse_functions_from_c(filepath):
    """Parse the monolithic C file into individual function bodies.

    Returns (header_text, {func_name: body_text}).
    Function names are the Ghidra names (FUN_8f6xxxxx or 'entry').
    """
    with open(filepath) as f:
        content = f.read()

    lines = content.split('\n')
    functions = {}
    current_func = None
    current_lines = []
    header_lines = []
    in_header = True
    brace_depth = 0

    func_pattern = re.compile(
        r'^(void|undefined\d?|int|uint|ulonglong|byte|short|ushort|long|ulong|bool|'
        r'float|double|char|code \*|undefined\d? \*|uint \*|int \*|void \*|'
        r'long \*)\s+(entry|FUN_[0-9a-f]+)\s*\(')

    for line in lines:
        # Strip leading Ghidra WARNING comments before matching
        match_line = line
        if match_line.startswith('/*') and '*/' in match_line:
            match_line = match_line[match_line.index('*/') + 2:].lstrip()
        m = func_pattern.match(match_line)
        if m and brace_depth == 0:
            stripped = match_line.strip()
            if stripped.endswith(';'):
                if in_header:
                    header_lines.append(line)
                continue

            if current_func:
                functions[current_func] = '\n'.join(current_lines)

            in_header = False
            current_func = m.group(2)
            current_lines = [line]
            brace_depth = line.count('{') - line.count('}')
            continue

        if current_func:
            current_lines.append(line)
            brace_depth += line.count('{') - line.count('}')
        elif in_header:
            header_lines.append(line)

    if current_func:
        functions[current_func] = '\n'.join(current_lines)

    return '\n'.join(header_lines), functions


def load_symbol_table():
    """Load stock_symbol_table.json. Returns list of entries."""
    with open(SYMBOL_TABLE) as f:
        return json.load(f)


def extract_assembly_stub(addr, size):
    """Dump raw bytes from aboot.bin as ARM assembly."""
    with open(ABOOT_BIN, 'rb') as f:
        data = f.read()

    e_phoff = struct.unpack_from('<I', data, 28)[0]
    e_phentsize = struct.unpack_from('<H', data, 42)[0]
    e_phnum = struct.unpack_from('<H', data, 44)[0]
    base = 0
    code = b''
    for i in range(e_phnum):
        off = e_phoff + i * e_phentsize
        if struct.unpack_from('<I', data, off)[0] == 1:
            p_offset = struct.unpack_from('<I', data, off + 4)[0]
            base = struct.unpack_from('<I', data, off + 8)[0]
            code = data[p_offset:]
            break

    func_off = addr - base
    func_bytes = code[func_off:func_off + size]

    asm_lines = [
        f"/* Assembly stub for function at 0x{addr:08x} ({size} bytes) */",
        f"/* Decompilation failed - raw ARM32 instructions */",
        f".section .text",
        f".arm",
        f".global FUN_{addr:08x}",
        f".type FUN_{addr:08x}, %function",
        f"FUN_{addr:08x}:",
    ]
    for i in range(0, len(func_bytes) & ~3, 4):
        w = struct.unpack_from('<I', func_bytes, i)[0]
        asm_lines.append(f"    .word 0x{w:08x}    /* +0x{i:03x} */")
    asm_lines.append(f".size FUN_{addr:08x}, . - FUN_{addr:08x}")
    return '\n'.join(asm_lines)


def classify_source_path(entry):
    """Determine the output directory path for a symbol table entry.

    Returns (output_path, display_source) where output_path is relative
    to OUTPUT_DIR.
    """
    source_file = entry.get('source_file')
    inferred = entry.get('inferred_source')

    if source_file:
        # Normalize GCC buildbot paths to _gcc/
        if 'buildbot' in source_file or 'libgcc' in source_file:
            basename = os.path.basename(source_file)
            return f"_gcc/{basename}", source_file
        # ODM custom marker
        if source_file == 'odm/custom':
            return "_odm/spi_st7735s.c", source_file
        # Normalize bare filenames that should have paths
        # e.g. "aboot.c" -> "app/aboot/aboot.c", "fbcon.c" -> "dev/fbcon/fbcon.c"
        if '/' not in source_file:
            # These are ambiguous bare names - use inferred or keep as-is
            if inferred and '/' in inferred:
                return inferred, source_file
            return f"_misc/{source_file}", source_file
        # Normal LK source path
        return source_file, source_file

    if inferred:
        # inferred_source is typically a bare filename like "scm.c"
        # Map known filenames to their full LK paths
        return f"_inferred/{inferred}", f"(inferred) {inferred}"

    return None, None


# Known bare-filename to full-path mappings for common LK files
BARE_TO_FULL = {
    'aboot.c': 'app/aboot/aboot.c',
    'fastboot.c': 'app/aboot/fastboot.c',
    'recovery.c': 'app/aboot/recovery.c',
    'fbcon.c': 'dev/fbcon/fbcon.c',
    'board.c': 'platform/msm_shared/board.c',
    'init.c': 'target/msm8909/init.c',
    'pm8x41.c': 'dev/pmic/pm8x41/pm8x41.c',
    'acpuclock.c': 'platform/msm8909/acpuclock.c',
    'gpio.c': 'platform/msm8909/gpio.c',
    'scm.c': 'platform/msm_shared/scm.c',
    'mmc_sdhci.c': 'platform/msm_shared/mmc_sdhci.c',
    'partition_parser.c': 'platform/msm_shared/partition_parser.c',
    'boot_verifier.c': 'platform/msm_shared/boot_verifier.c',
    'display_menu.c': 'platform/msm_shared/display_menu.c',
    'display.c': 'platform/msm_shared/display.c',
    'dev_tree.c': 'platform/msm_shared/dev_tree.c',
    'qseecom_lk.c': 'platform/msm_shared/qseecom_lk.c',
    'secapp_loader.c': 'platform/msm_shared/secapp_loader.c',
    'mmc_wrapper.c': 'platform/msm_shared/mmc_wrapper.c',
    'ab_partition_parser.c': 'platform/msm_shared/ab_partition_parser.c',
    'spi_qup.c': 'platform/msm_shared/spi_qup.c',
    'clock.c': 'platform/msm_shared/clock.c',
    'clock_lib2.c': 'platform/msm_shared/clock_lib2.c',
    'crypto_hash.c': 'platform/msm_shared/crypto_hash.c',
    'crypto5_eng.c': 'platform/msm_shared/crypto5_eng.c',
    'hsusb.c': 'platform/msm_shared/hsusb.c',
    'smem.c': 'platform/msm_shared/smem.c',
    'smem_ptable.c': 'platform/msm_shared/smem_ptable.c',
    'smd.c': 'platform/msm_shared/smd.c',
    'spmi.c': 'platform/msm_shared/spmi.c',
    'bam.c': 'platform/msm_shared/bam.c',
    'reboot.c': 'platform/msm_shared/reboot.c',
    'rpm-ipc.c': 'platform/msm_shared/rpm-ipc.c',
    'qpic_nand.c': 'platform/msm_shared/qpic_nand.c',
    'sdhci.c': 'platform/msm_shared/sdhci.c',
    'sdhci_msm.c': 'platform/msm_shared/sdhci_msm.c',
    'image_verify.c': 'platform/msm_shared/image_verify.c',
    'rpmb.c': 'platform/msm_shared/rpmb.c',
    'rpmb_listener.c': 'platform/msm_shared/rpmb/rpmb_listener.c',
    'shutdown_detect.c': 'platform/msm_shared/shutdown_detect.c',
    'panel_display.c': 'dev/gcdb/display/panel_display.c',
    'gcdb_display.c': 'dev/gcdb/display/gcdb_display.c',
    'oem_panel.c': 'target/msm8909/oem_panel.c',
    'mipi_dsi.c': 'platform/msm_shared/mipi_dsi.c',
    'mdp3.c': 'platform/msm_shared/mdp3.c',
    'ptable.c': 'lib/ptable/ptable.c',
    'keys.c': 'dev/keys/keys.c',
    'debug.c': 'lib/debug/debug.c',
    'printf.c': 'lib/libc/printf.c',
    'main.c': 'kernel/main.c',
    'thread.c': 'kernel/thread.c',
    'mutex.c': 'kernel/mutex.c',
    'event.c': 'kernel/event.c',
    'dpc.c': 'kernel/dpc.c',
    'faults.c': 'arch/arm/faults.c',
    'uart_dm.c': 'platform/msm_shared/uart_dm.c',
    'boot_device.c': 'platform/msm_shared/boot_device.c',
    # OpenSSL
    'bn_lib.c': 'lib/openssl/crypto/bn/bn_lib.c',
    'bn_add.c': 'lib/openssl/crypto/bn/bn_add.c',
    'bn_ctx.c': 'lib/openssl/crypto/bn/bn_ctx.c',
    'rsa_eay.c': 'lib/openssl/crypto/rsa/rsa_eay.c',
    'x509_vfy.c': 'lib/openssl/crypto/x509/x509_vfy.c',
    'x509_obj.c': 'lib/openssl/crypto/x509/x509_obj.c',
    'a_object.c': 'lib/openssl/crypto/asn1/a_object.c',
    'tasn_dec.c': 'lib/openssl/crypto/asn1/tasn_dec.c',
    'tasn_enc.c': 'lib/openssl/crypto/asn1/tasn_enc.c',
    'tasn_fre.c': 'lib/openssl/crypto/asn1/tasn_fre.c',
    'tasn_new.c': 'lib/openssl/crypto/asn1/tasn_new.c',
    'tasn_utl.c': 'lib/openssl/crypto/asn1/tasn_utl.c',
    'cryptlib.c': 'lib/openssl/crypto/cryptlib.c',
    'ex_data.c': 'lib/openssl/crypto/ex_data.c',
    'lhash.c': 'lib/openssl/crypto/lhash/lhash.c',
    'mem_dbg.c': 'lib/openssl/crypto/mem_dbg.c',
    'obj_dat.c': 'lib/openssl/crypto/objects/obj_dat.c',
    'pcy_cache.c': 'lib/openssl/crypto/x509v3/pcy_cache.c',
    'pcy_data.c': 'lib/openssl/crypto/x509v3/pcy_data.c',
    'v3_crld.c': 'lib/openssl/crypto/x509v3/v3_crld.c',
    'x_all.c': 'lib/openssl/crypto/x509/x_all.c',
    'x_bignum.c': 'lib/openssl/crypto/asn1/x_bignum.c',
    'x_long.c': 'lib/openssl/crypto/asn1/x_long.c',
    'x_x509.c': 'lib/openssl/crypto/x509/x_x509.c',
    # libfdt
    'fdt_ro.c': 'lib/libfdt/fdt_ro.c',
    'fdt_rw.c': 'lib/libfdt/fdt_rw.c',
    # Compression
    'inflate.c': 'lib/zlib/inflate.c',
    'adler32.c': 'lib/zlib/adler32.c',
    # PMIC
    'pm8x41_adc.c': 'dev/pmic/pm8x41/pm8x41_adc.c',
    'pm_pwm.c': 'dev/pmic/pm8x41/pm_pwm.c',
    'pm_fg_adc_usr.c': 'dev/pmic/pm8x41/pm_fg_adc_usr.c',
    # GCC assembly
    'bpabi.S': '_gcc/bpabi.S',
}


def resolve_output_path(entry):
    """Determine the output file path for a function entry.

    Returns (relative_path, display_source) or (None, None) for unmatched
    functions without any source hint.
    """
    source_file = entry.get('source_file')
    inferred = entry.get('inferred_source')

    if source_file:
        # GCC buildbot paths -> _gcc/
        if 'buildbot' in source_file or 'libgcc' in source_file:
            basename = os.path.basename(source_file)
            return f"_gcc/{basename}", source_file
        # ODM custom
        if source_file == 'odm/custom':
            return "_odm/spi_st7735s.c", source_file
        # Bare filename with no path
        if '/' not in source_file:
            full = BARE_TO_FULL.get(source_file)
            if full:
                return full, source_file
            return f"_misc/{source_file}", source_file
        # Normal LK source path
        return source_file, source_file

    if inferred:
        full = BARE_TO_FULL.get(inferred)
        if full:
            return full, f"(inferred) {inferred}"
        return f"_inferred/{inferred}", f"(inferred) {inferred}"

    return None, None


def build_rename_map(symbols):
    """Build ghidra_name -> elf_name rename map from symbol table."""
    rename = {}
    for entry in symbols:
        gname = entry['ghidra_name']
        ename = entry.get('elf_name')
        if ename and ename != gname:
            rename[gname] = ename
    return rename


def apply_renames(body, rename_map):
    """Replace all FUN_8f6xxxxx references in a function body with proper names."""
    # Build regex matching all known Ghidra names
    # We replace longer names first to avoid partial matches
    for gname, ename in rename_map.items():
        if gname in body:
            # Use word-boundary replacement to avoid partial matches
            body = re.sub(r'\b' + re.escape(gname) + r'\b', ename, body)
    return body


def apply_renames_fast(body, rename_map):
    """Replace FUN_8f6xxxxx references using a single regex pass."""
    fun_pattern = re.compile(r'\b(entry|FUN_[0-9a-f]{8})\b')

    def replacer(m):
        name = m.group(1)
        return rename_map.get(name, name)

    return fun_pattern.sub(replacer, body)


def main():
    print("=== resplit_v2.py: Restructuring decompiled sources ===\n")

    # Step 1: Parse monolithic aboot.c
    print("Parsing decompiled C source...")
    header, functions = parse_functions_from_c(ABOOT_C)
    print(f"  Found {len(functions)} function bodies")

    # Step 2: Load symbol table
    print("Loading stock_symbol_table.json...")
    symbols = load_symbol_table()
    print(f"  {len(symbols)} entries total")

    named = sum(1 for e in symbols if e.get('elf_name'))
    sourced = sum(1 for e in symbols if e.get('source_file'))
    inferred = sum(1 for e in symbols if e.get('inferred_source'))
    print(f"  {named} with ELF names, {sourced} with source_file, {inferred} with inferred_source")

    # Step 3: Build rename map and index by ghidra_name
    rename_map = build_rename_map(symbols)
    print(f"  {len(rename_map)} rename mappings")

    # Index symbols by ghidra_name for lookup
    sym_by_name = {}
    for entry in symbols:
        sym_by_name[entry['ghidra_name']] = entry
    # Also map "entry" -> the 0x8f600000 entry
    for entry in symbols:
        if entry['address'] == '0x8f600000':
            sym_by_name['entry'] = entry
            break

    # Step 4: Load functions.json for failed decompilations
    with open(FUNCTIONS_JSON) as f:
        all_funcs = json.load(f)
    failed_funcs = [fn for fn in all_funcs if fn.get('status') == 'failed']
    print(f"  {len(failed_funcs)} failed decompilation(s)")

    # Step 5: Apply renames globally to all function bodies
    print("\nApplying global function renames...")
    renamed_functions = {}
    for func_name, body in functions.items():
        renamed_functions[func_name] = apply_renames_fast(body, rename_map)
    print(f"  Renamed references in {len(renamed_functions)} function bodies")

    # Step 6: Group functions by output path
    file_groups = defaultdict(list)  # output_path -> [(display_name, body, entry)]
    unmatched = []

    for func_name, body in sorted(renamed_functions.items()):
        entry = sym_by_name.get(func_name)
        if not entry:
            # Try by address
            if func_name.startswith('FUN_'):
                addr_hex = f"0x{func_name[4:]}"
                for e in symbols:
                    if e['address'] == addr_hex:
                        entry = e
                        break

        if not entry:
            unmatched.append((func_name, body))
            continue

        output_path, display_source = resolve_output_path(entry)
        display_name = entry.get('elf_name') or func_name

        if output_path:
            file_groups[output_path].append((display_name, body, entry, display_source))
        else:
            unmatched.append((func_name, body))

    # Add unmatched to _odm/unknown.c
    for func_name, body in unmatched:
        entry = sym_by_name.get(func_name, {
            'address': f"0x{func_name[4:]}" if func_name.startswith('FUN_') else '0x8f600000',
            'size': 0,
            'ghidra_name': func_name,
            'elf_name': None,
            'source_file': None,
            'category': 'unmatched',
        })
        file_groups["_odm/unknown.c"].append(
            (func_name, body, entry, None))

    # Step 7: Write output files
    print(f"\nWriting {len(file_groups)} output files...")
    os.makedirs(OUTPUT_DIR, exist_ok=True)

    total_written = 0
    function_index = []

    for output_path in sorted(file_groups.keys()):
        funcs = file_groups[output_path]
        full_path = os.path.join(OUTPUT_DIR, output_path)
        os.makedirs(os.path.dirname(full_path), exist_ok=True)

        # Count categories
        matched_count = sum(1 for _, _, e, _ in funcs if e.get('category') == 'matched')
        file_known_count = sum(1 for _, _, e, _ in funcs if e.get('category') == 'file_known')
        unmatched_count = sum(1 for _, _, e, _ in funcs if e.get('category') == 'unmatched')

        # Determine compare-with path
        compare_with = ""
        if not output_path.startswith('_'):
            compare_with = f"\n * Compare with: {LK_BUILD}/{output_path}"

        with open(full_path, 'w') as f:
            f.write(f"/* Decompiled from stock aboot.bin — {output_path}\n")
            f.write(f" * {len(funcs)} functions")
            parts = []
            if matched_count:
                parts.append(f"{matched_count} matched")
            if file_known_count:
                parts.append(f"{file_known_count} file_known")
            if unmatched_count:
                parts.append(f"{unmatched_count} unmatched")
            if parts:
                f.write(f" ({' + '.join(parts)})")
            f.write(f"{compare_with}\n")
            f.write(f" */\n\n")

            for display_name, body, entry, display_source in funcs:
                addr = entry.get('address', '?')
                size = entry.get('size', '?')
                cat = entry.get('category', '?')
                f.write(f"/* {addr} | {size} bytes | {display_name} | {cat} */\n")
                f.write(body)
                f.write('\n\n')

                # Build index entry
                function_index.append({
                    'address': addr,
                    'size': size,
                    'ghidra_name': entry.get('ghidra_name', display_name),
                    'elf_name': entry.get('elf_name'),
                    'source_file': entry.get('source_file'),
                    'inferred_source': entry.get('inferred_source'),
                    'category': cat,
                    'output_file': output_path,
                })

        total_written += len(funcs)
        suffix = ""
        if matched_count and matched_count < len(funcs):
            suffix = f" ({matched_count} matched)"
        print(f"  {output_path}: {len(funcs)} functions{suffix}")

    # Step 8: Write assembly stubs
    for fn in failed_funcs:
        addr = int(fn['address'], 16)
        size = fn['size']
        asm = extract_assembly_stub(addr, size)
        asm_path = os.path.join(OUTPUT_DIR, "_asm", f"FUN_{fn['address']}.S")
        os.makedirs(os.path.dirname(asm_path), exist_ok=True)
        with open(asm_path, 'w') as f:
            f.write(asm)

        function_index.append({
            'address': f"0x{fn['address']}",
            'size': size,
            'ghidra_name': fn['name'],
            'elf_name': None,
            'source_file': None,
            'inferred_source': None,
            'category': 'asm_stub',
            'output_file': f"_asm/FUN_{fn['address']}.S",
        })
        total_written += 1
        print(f"  _asm/FUN_{fn['address']}.S: 1 function ({size} bytes, failed decompilation)")

    # Step 9: Write function index
    index_path = os.path.join(OUTPUT_DIR, "function_index_v2.json")
    with open(index_path, 'w') as f:
        json.dump(function_index, f, indent=2)
    print(f"\n  function_index_v2.json: {len(function_index)} entries")

    # Summary
    print(f"\n{'=' * 60}")
    print(f"SUMMARY")
    print(f"{'=' * 60}")
    print(f"  Output directory: {OUTPUT_DIR}/")
    print(f"  Total functions written: {total_written}")
    print(f"  Output files: {len(file_groups)} + {len(failed_funcs)} asm stubs")

    # Count by category
    cats = defaultdict(int)
    for entry in function_index:
        cats[entry['category']] += 1
    for cat, count in sorted(cats.items()):
        print(f"  {cat}: {count}")

    # Count remaining FUN_ references
    fun_refs_remaining = 0
    for output_path in sorted(file_groups.keys()):
        full_path = os.path.join(OUTPUT_DIR, output_path)
        with open(full_path) as f:
            content = f.read()
        fun_refs_remaining += len(re.findall(r'\bFUN_[0-9a-f]{8}\b', content))
    # Subtract definition lines (which will always have FUN_ for unnamed functions)
    unnamed_count = sum(1 for e in function_index if not e.get('elf_name'))
    print(f"\n  FUN_8f6xxxxx references remaining: {fun_refs_remaining}")
    print(f"  (includes {unnamed_count} unnamed function definitions)")

    # Verify total count
    expected = len(functions) + len(failed_funcs)
    if total_written != expected:
        print(f"\n  WARNING: Expected {expected} functions, wrote {total_written}")
    else:
        print(f"\n  OK: All {expected} functions accounted for")


if __name__ == '__main__':
    main()
