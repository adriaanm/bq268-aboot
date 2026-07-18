#!/usr/bin/env python3
"""
Split decompiled_aboot_src/aboot.c into per-source-file modules using
correlation data. Also renames FUN_xxx to their proper symbol names.

Output structure:
  decompiled_aboot_src/
    split/
      lk_stock/          - Functions that match LK sources
        target_msm8909_init.c
        platform_msm8909_acpuclock.c
        app_aboot_aboot.c
        ...
      odm_custom/         - Functions with no LK match (ODM additions)
        odm_unknown.c     - Unmatched functions
      asm_stubs/          - Assembly for failed decompilation
        FUN_8f6085dc.S
      function_index.json - Complete function map with names
"""

import json
import os
import re

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ABOOT_C = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/aboot.c")
CORRELATION = os.path.join(REPO_ROOT, "decompiled_v2/correlation.json")
FUNCTIONS_JSON = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/functions.json")
OUTPUT_DIR = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/split")
ABOOT_BIN = os.environ.get("ABOOT_BIN", os.path.join(REPO_ROOT, "..", "edl-dump", "aboot.bin"))

def parse_functions_from_c(filepath):
    """Parse the monolithic C file into individual function bodies."""
    with open(filepath) as f:
        content = f.read()

    # Split into sections:
    # 1. Header (includes, externs)
    # 2. Forward declarations
    # 3. Function definitions

    # Find where forward declarations end and definitions begin
    # Forward declarations are single-line: void FUN_xxx();
    # Definitions have: void FUN_xxx()\n{
    lines = content.split('\n')

    # Find the first function definition (has a body with {)
    functions = {}
    current_func = None
    current_lines = []
    header_lines = []
    in_header = True
    brace_depth = 0

    func_pattern = re.compile(
        r'^(void|undefined\d?|int|uint|byte|short|ushort|long|ulong|bool|float|double|char|code \*|undefined\d? \*|uint \*|int \*|void \*|long \*)\s+(entry|FUN_[0-9a-f]+)\s*\(')

    i = 0
    while i < len(lines):
        line = lines[i]

        # Check if this is a function definition (not forward declaration)
        m = func_pattern.match(line)
        if m and brace_depth == 0:
            # Check if it's a definition (has { nearby) or forward decl (ends with ;)
            stripped = line.strip()
            if stripped.endswith(';'):
                # Forward declaration
                if in_header:
                    header_lines.append(line)
                i += 1
                continue

            # It's a function definition
            if current_func:
                # Save previous function
                functions[current_func] = '\n'.join(current_lines)

            in_header = False
            current_func = m.group(2)
            current_lines = [line]
            brace_depth = line.count('{') - line.count('}')
            i += 1
            continue

        if current_func:
            current_lines.append(line)
            brace_depth += line.count('{') - line.count('}')
        elif in_header:
            header_lines.append(line)

        i += 1

    # Save last function
    if current_func:
        functions[current_func] = '\n'.join(current_lines)

    return '\n'.join(header_lines), functions

def load_correlation():
    with open(CORRELATION) as f:
        return json.load(f)

def sanitize_filename(source_file):
    """Convert source path to filename."""
    # Remove leading paths, replace / with _
    name = source_file.replace('/', '_').replace('..', '').replace(' ', '_')
    # Remove very long gcc paths
    if 'buildbot' in name:
        name = 'gcc_' + name.split('_')[-1]
    return name

def extract_assembly_stub(addr, size):
    """Dump raw bytes from aboot.bin at given address as ARM assembly."""
    import struct
    with open(ABOOT_BIN, 'rb') as f:
        data = f.read()

    # Find LOAD segment
    e_phoff = struct.unpack_from('<I', data, 28)[0]
    e_phentsize = struct.unpack_from('<H', data, 42)[0]
    e_phnum = struct.unpack_from('<H', data, 44)[0]
    for i in range(e_phnum):
        off = e_phoff + i * e_phentsize
        if struct.unpack_from('<I', data, off)[0] == 1:
            p_offset = struct.unpack_from('<I', data, off+4)[0]
            p_vaddr = struct.unpack_from('<I', data, off+8)[0]
            code = data[p_offset:]
            base = p_vaddr
            break

    func_off = addr - base
    func_bytes = code[func_off:func_off+size]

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

def main():
    print("Parsing decompiled C source...")
    header, functions = parse_functions_from_c(ABOOT_C)
    print(f"  Found {len(functions)} function bodies")

    print("Loading correlation data...")
    corr = load_correlation()
    print(f"  {len(corr['matches'])} matched, {len(corr['unmatched'])} unmatched")

    # Build name mapping: ghidra_name -> (elf_name, source_file)
    name_map = {}
    for m in corr['matches']:
        gname = m['ghidra_name']
        name_map[gname] = {
            'elf_name': m['elf_name'],
            'source_file': m['source_file'],
            'match_type': m['match_type'],
            'ghidra_addr': m['ghidra_addr'],
        }

    # Also map by address for function bodies named differently
    addr_map = {}
    for m in corr['matches']:
        addr = m['ghidra_addr']  # "0x8f600000"
        addr_map[addr] = name_map[m['ghidra_name']]

    # Create output directories
    stock_dir = os.path.join(OUTPUT_DIR, "lk_stock")
    odm_dir = os.path.join(OUTPUT_DIR, "odm_custom")
    asm_dir = os.path.join(OUTPUT_DIR, "asm_stubs")
    os.makedirs(stock_dir, exist_ok=True)
    os.makedirs(odm_dir, exist_ok=True)
    os.makedirs(asm_dir, exist_ok=True)

    # Group functions by source file
    from collections import defaultdict
    file_groups = defaultdict(list)  # source_file -> [(func_name, body, elf_name)]
    odm_functions = []
    asm_stubs = []

    # Load functions.json for failed decompilations
    with open(FUNCTIONS_JSON) as f:
        all_funcs = json.load(f)
    failed_funcs = [fn for fn in all_funcs if fn['status'] == 'failed']

    for func_name, body in sorted(functions.items()):
        # Try to find this function in correlation
        info = name_map.get(func_name)
        if not info:
            # Try by address extracted from function name
            if func_name.startswith('FUN_'):
                addr_hex = f"0x{func_name[4:]}"
                info = addr_map.get(addr_hex)
            elif func_name == 'entry':
                info = addr_map.get('0x8f600000')

        if info:
            sf = info['source_file']
            elf_name = info['elf_name'] or func_name  # May be None for file_ref matches
            # Rename function in body only if we have a real name
            if elf_name != func_name and func_name in body:
                body = body.replace(func_name, elf_name)
            file_groups[sf].append((elf_name, body, info))
        else:
            odm_functions.append((func_name, body))

    # Write stock files
    print(f"\nWriting {len(file_groups)} source file modules...")
    for sf, funcs in sorted(file_groups.items()):
        filename = sanitize_filename(sf)
        filepath = os.path.join(stock_dir, filename)
        with open(filepath, 'w') as f:
            f.write(f"/* Decompiled functions from: {sf}\n")
            f.write(f" * {len(funcs)} functions matched via correlation\n")
            f.write(f" */\n\n")
            f.write('#include "../ghidra_types.h"\n\n')
            for elf_name, body, info in funcs:
                label = info['elf_name'] or info.get('ghidra_name', elf_name)
                f.write(f"/* Matched: {label} ({info['match_type']})\n")
                f.write(f" * Address: {info['ghidra_addr']}\n")
                f.write(f" */\n")
                f.write(body)
                f.write('\n\n')
        print(f"  {filename}: {len(funcs)} functions")

    # Write ODM file
    print(f"\nWriting {len(odm_functions)} ODM functions...")
    filepath = os.path.join(odm_dir, "odm_unknown.c")
    with open(filepath, 'w') as f:
        f.write("/* ODM/Custom functions - not matched to any LK source file\n")
        f.write(f" * {len(odm_functions)} functions\n")
        f.write(" * These may be:\n")
        f.write(" *   - ODM additions (SPI display panel, fastboot lockdown)\n")
        f.write(" *   - Functions from LK sources that couldn't be matched\n")
        f.write(" *   - Compiler-generated helper functions\n")
        f.write(" */\n\n")
        f.write('#include "../ghidra_types.h"\n\n')
        for func_name, body in odm_functions:
            f.write(body)
            f.write('\n\n')

    # Write assembly stubs for failed decompilations
    print(f"\nWriting {len(failed_funcs)} assembly stubs...")
    for fn in failed_funcs:
        addr = int(fn['address'], 16)
        size = fn['size']
        asm = extract_assembly_stub(addr, size)
        filepath = os.path.join(asm_dir, f"FUN_{fn['address']}.S")
        with open(filepath, 'w') as f:
            f.write(asm)
        print(f"  FUN_{fn['address']}.S ({size} bytes)")

    # Write complete function index
    index = []
    for func_name, body in sorted(functions.items()):
        info = name_map.get(func_name)
        if not info and func_name.startswith('FUN_'):
            info = addr_map.get(f"0x{func_name[4:]}")

        entry = {
            'ghidra_name': func_name,
            'address': f"0x{func_name[4:]}" if func_name.startswith('FUN_') else '0x8f600000',
        }
        if info:
            entry['elf_name'] = info['elf_name']
            entry['source_file'] = info['source_file']
            entry['match_type'] = info['match_type']
            entry['category'] = 'lk_stock'
        else:
            entry['elf_name'] = None
            entry['source_file'] = None
            entry['match_type'] = None
            entry['category'] = 'odm_custom'
        index.append(entry)

    for fn in failed_funcs:
        index.append({
            'ghidra_name': fn['name'],
            'address': f"0x{fn['address']}",
            'elf_name': None,
            'source_file': None,
            'match_type': None,
            'category': 'asm_stub',
        })

    index_path = os.path.join(OUTPUT_DIR, "function_index.json")
    with open(index_path, 'w') as f:
        json.dump(index, f, indent=2)

    # Summary
    stock_count = sum(len(funcs) for funcs in file_groups.values())
    print(f"\n{'='*60}")
    print(f"SUMMARY")
    print(f"{'='*60}")
    print(f"  LK Stock functions: {stock_count} (across {len(file_groups)} source files)")
    print(f"  ODM/Custom functions: {len(odm_functions)}")
    print(f"  Assembly stubs: {len(failed_funcs)}")
    print(f"  Total: {stock_count + len(odm_functions) + len(failed_funcs)}")
    print(f"\nOutput: {OUTPUT_DIR}/")

if __name__ == '__main__':
    main()
