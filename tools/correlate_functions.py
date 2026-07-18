#!/usr/bin/env python3
"""
Correlate aboot.bin (Ghidra) functions with compiled LK ELF symbols.

v5: Uses multiple strategies including source-derived string mapping.
For each ELF function, we know its name (from symbols) and source location.
We grep the actual LK source to find string literals, then match against
strings extracted from the stock binary functions.
"""

import json
import subprocess
import struct
import hashlib
import re
import os
import sys
from collections import defaultdict

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LK_BUILD = os.environ.get("LK_BUILD", os.path.join(
    os.environ.get("EXT_STORAGE",
        "/Volumes/MoorsExt/vibe_ext" if sys.platform == "darwin" else "/mnt/extssd"),
    "lk-build/lk-c25"))
ELF_PATH = os.path.join(LK_BUILD, "build-msm8909/lk")
LK_SRC = LK_BUILD
FUNCTIONS_JSON = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/functions.json")
ABOOT_BIN = os.environ.get("ABOOT_BIN", os.path.join(REPO_ROOT, "..", "edl-dump", "aboot.bin"))
BASE_ADDR = 0x8f600000

def load_segment(path):
    with open(path, 'rb') as f:
        data = f.read()
    e_phoff = struct.unpack_from('<I', data, 28)[0]
    e_phentsize = struct.unpack_from('<H', data, 42)[0]
    e_phnum = struct.unpack_from('<H', data, 44)[0]
    for i in range(e_phnum):
        off = e_phoff + i * e_phentsize
        if struct.unpack_from('<I', data, off)[0] == 1:
            p_offset = struct.unpack_from('<I', data, off+4)[0]
            p_vaddr = struct.unpack_from('<I', data, off+8)[0]
            p_filesz = struct.unpack_from('<I', data, off+16)[0]
            p_memsz = struct.unpack_from('<I', data, off+20)[0]
            return data[p_offset:p_offset+p_filesz], p_vaddr, p_memsz

def get_elf_functions():
    result = subprocess.run(["nm", "-n", ELF_PATH], capture_output=True, text=True)
    syms = []
    for line in result.stdout.strip().split('\n'):
        parts = line.split()
        if len(parts) >= 3 and parts[1] in ('T', 't'):
            syms.append((int(parts[0], 16), parts[2]))
    syms.sort()
    funcs = []
    for i, (addr, name) in enumerate(syms):
        next_addr = syms[i+1][0] if i+1 < len(syms) else addr + 4
        funcs.append({'address': addr, 'name': name, 'size': next_addr - addr})
    return funcs

def load_ghidra_functions():
    with open(FUNCTIONS_JSON) as f:
        data = json.load(f)
    return sorted([{'address': int(fn['address'], 16), 'name': fn['name'],
                    'size': fn['size'], 'status': fn['status']} for fn in data],
                  key=lambda x: x['address'])

def get_source_map(functions):
    addr_map = {}
    batch_size = 200
    for i in range(0, len(functions), batch_size):
        batch = functions[i:i+batch_size]
        hex_addrs = [f"0x{f['address']:08x}" for f in batch]
        result = subprocess.run(
            ["addr2line", "-e", ELF_PATH, "-f"] + hex_addrs,
            capture_output=True, text=True, timeout=30
        )
        lines = result.stdout.strip().split('\n')
        for j in range(0, len(lines), 2):
            if j+1 < len(lines):
                idx = i + j // 2
                if idx < len(functions):
                    loc = lines[j+1].replace(LK_SRC + '/', '')
                    sf = loc.rsplit(':', 1)[0] if ':' in loc else loc
                    addr_map[functions[idx]['address']] = {
                        'func': lines[j], 'source': loc, 'file': sf
                    }
    return addr_map

def extract_strings_movw_movt(code, base, addr, size):
    """Extract strings from stock binary (MOVW/MOVT addressing)."""
    off = addr - base
    if off < 0 or off + size > len(code):
        return set()
    strings = set()
    movw = {}
    for i in range(0, size & ~3, 4):
        w = struct.unpack_from('<I', code, off + i)[0]
        if (w & 0x0FF00000) == 0x03000000:
            rd = (w >> 12) & 0xF
            movw[rd] = ((w >> 4) & 0xF000) | (w & 0xFFF)
        elif (w & 0x0FF00000) == 0x03400000:
            rd = (w >> 12) & 0xF
            hi = ((w >> 4) & 0xF000) | (w & 0xFFF)
            if rd in movw:
                full = (hi << 16) | movw[rd]
                ptr_off = full - base
                if 0 <= ptr_off < len(code) - 4:
                    try:
                        s = code[ptr_off:ptr_off+120].split(b'\x00')[0].decode('ascii')
                        if len(s) >= 3 and s.isprintable():
                            strings.add(s[:80])
                    except:
                        pass
            movw.pop(rd, None)
        elif (w & 0x0F000000) == 0x0B000000:
            movw.clear()
    return strings

def extract_source_strings(source_path, func_name, line_start):
    """Extract string literals from source code for a given function."""
    if not os.path.exists(source_path):
        return set()
    try:
        with open(source_path) as f:
            lines = f.readlines()
    except:
        return set()

    strings = set()
    # Find function in source, extract all string literals
    in_func = False
    brace_depth = 0
    start_line = max(0, line_start - 5)  # Start a few lines before

    for i in range(start_line, len(lines)):
        line = lines[i]
        if not in_func:
            # Look for function definition
            if func_name in line and ('{' in line or (i+1 < len(lines) and '{' in lines[i+1])):
                in_func = True
                brace_depth = 0
        if in_func:
            brace_depth += line.count('{') - line.count('}')
            # Extract string literals
            for m in re.finditer(r'"([^"]*)"', line):
                s = m.group(1)
                if len(s) >= 3:
                    strings.add(s)
            if brace_depth <= 0 and '{' in ''.join(lines[start_line:i+1]):
                break

    return strings

def mask_arm(raw):
    if not raw or len(raw) < 4:
        return raw
    out = bytearray()
    for i in range(0, len(raw) & ~3, 4):
        w = struct.unpack_from('<I', raw, i)[0]
        if (w & 0x0E000000) == 0x0A000000:
            w &= 0xFF000000
        elif (w & 0x0FB00000) in (0x03000000, 0x03400000):
            w &= 0xFFF0F000
        elif (w & 0x0C0F0000) == 0x040F0000:
            w &= 0xFFFFF000
        elif (w & 0x0FEF0000) == 0x024F0000:
            w &= 0xFFFFF000
        out.extend(struct.pack('<I', w))
    return bytes(out)

def main():
    print("="*100)
    print("ABOOT FUNCTION CORRELATION ENGINE v5")
    print("="*100)

    print("\n[1] Loading data...")
    aboot_code, _, _ = load_segment(ABOOT_BIN)
    elf_code, _, _ = load_segment(ELF_PATH)
    elf_funcs = get_elf_functions()
    ghidra_funcs = load_ghidra_functions()
    print(f"    ELF: {len(elf_funcs)} funcs, Ghidra: {len(ghidra_funcs)} funcs")

    print("\n[2] ELF source locations...")
    elf_source = get_source_map(elf_funcs)
    for ef in elf_funcs:
        info = elf_source.get(ef['address'], {})
        ef['source_file'] = info.get('file', '??')
        ef['source_loc'] = info.get('source', '??:?')
        ef['source_func'] = info.get('func', '??')

    print("\n[3] Extracting strings from stock binary functions...")
    for gf in ghidra_funcs:
        gf['strings'] = extract_strings_movw_movt(aboot_code, BASE_ADDR, gf['address'], gf['size'])
    gh_with_str = sum(1 for gf in ghidra_funcs if gf['strings'])
    print(f"    {gh_with_str} Ghidra functions have string references")

    print("\n[4] Extracting strings from ELF source code...")
    elf_src_strings = {}
    for ef in elf_funcs:
        src_file = ef['source_file']
        func_name = ef['source_func']
        loc = ef['source_loc']
        if src_file == '??' or func_name == '??':
            continue

        # Get line number
        line_no = 0
        if ':' in loc:
            try:
                line_no = int(loc.rsplit(':', 1)[1].split()[0])
            except:
                pass

        full_path = os.path.join(LK_SRC, src_file)
        if os.path.exists(full_path):
            strs = extract_source_strings(full_path, func_name, line_no)
            ef['strings'] = strs
        else:
            ef['strings'] = set()

    elf_with_str = sum(1 for ef in elf_funcs if ef.get('strings'))
    print(f"    {elf_with_str} ELF functions have source strings")

    # Binary hashes
    for ef in elf_funcs:
        raw = elf_code[ef['address']-BASE_ADDR:ef['address']-BASE_ADDR+ef['size']]
        ef['raw_hash'] = hashlib.md5(raw).hexdigest()
        ef['masked_hash'] = hashlib.md5(mask_arm(raw)).hexdigest()
    for gf in ghidra_funcs:
        off = gf['address'] - BASE_ADDR
        raw = aboot_code[off:off+gf['size']] if 0 <= off < len(aboot_code) else b''
        gf['raw_hash'] = hashlib.md5(raw).hexdigest() if raw else None
        gf['masked_hash'] = hashlib.md5(mask_arm(raw)).hexdigest() if raw else None

    # ===== MATCHING =====
    print("\n[5] Matching functions...")
    results = {}
    matched_elf = set()
    matched_ghidra = set()

    def record(gf, ef, how):
        matched_elf.add(ef['address'])
        matched_ghidra.add(gf['address'])
        results[gf['address']] = {
            'ghidra': gf, 'elf': ef, 'match_type': how,
            'source': ef.get('source_loc', '??:?'),
            'source_file': ef.get('source_file', '??'),
        }

    # Pass 1: exact binary
    idx = defaultdict(list)
    for ef in elf_funcs: idx[ef['raw_hash']].append(ef)
    n1 = 0
    for gf in ghidra_funcs:
        if gf['raw_hash'] and gf['raw_hash'] in idx:
            for ef in idx[gf['raw_hash']]:
                if ef['address'] not in matched_elf:
                    record(gf, ef, 'exact_binary'); n1 += 1; break

    # Pass 2: masked signature
    idx2 = defaultdict(list)
    for ef in elf_funcs: idx2[ef['masked_hash']].append(ef)
    n2 = 0
    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        if gf['masked_hash'] and gf['masked_hash'] in idx2:
            for ef in idx2[gf['masked_hash']]:
                if ef['address'] not in matched_elf:
                    record(gf, ef, 'masked_sig'); n2 += 1; break

    # Pass 3: string set match (binary strings vs source strings)
    n3 = 0
    # For each Ghidra function with strings, find ELF function with best overlap
    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        gs = gf.get('strings', set())
        if len(gs) < 2: continue

        best_ef = None
        best_score = 0
        for ef in elf_funcs:
            if ef['address'] in matched_elf: continue
            es = ef.get('strings', set())
            if not es: continue
            # Compare: do binary strings appear as substrings in source strings?
            common = 0
            for bs in gs:
                for ss in es:
                    if bs in ss or ss in bs:
                        common += 1
                        break
            if common < 2: continue
            total = len(gs) + len(es)
            score = common * 2 / total if total else 0
            size_ratio = min(gf['size'], ef['size']) / max(gf['size'], ef['size'])
            score = score * 0.7 + size_ratio * 0.3
            if score > best_score:
                best_score = score
                best_ef = ef

        if best_ef and best_score > 0.3:
            record(gf, best_ef, f'src_string_{best_score:.2f}')
            n3 += 1

    # Pass 4: single distinctive string match
    n4 = 0
    # Build: source string -> ELF func (only unique mappings)
    str_to_elf = defaultdict(list)
    for ef in elf_funcs:
        if ef['address'] in matched_elf: continue
        for s in ef.get('strings', set()):
            str_to_elf[s].append(ef)

    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        gs = gf.get('strings', set())
        for bs in gs:
            # Find ELF functions whose source contains this exact string
            candidates = []
            for ss, efs in str_to_elf.items():
                if bs in ss or ss in bs:
                    for ef in efs:
                        if ef['address'] not in matched_elf:
                            candidates.append(ef)

            if len(candidates) == 1:
                ef = candidates[0]
                size_ratio = min(gf['size'], ef['size']) / max(gf['size'], ef['size'])
                if size_ratio > 0.2:
                    record(gf, ef, f'unique_src_string')
                    n4 += 1
                    break

    # Pass 5: positional matching
    n5 = 0
    matched_ordered = sorted(results.values(), key=lambda r: r['ghidra']['address'])
    for i in range(len(matched_ordered) - 1):
        r1, r2 = matched_ordered[i], matched_ordered[i+1]
        sf = r1['source_file']
        if sf != r2['source_file'] or sf == '??': continue
        g_between = [gf for gf in ghidra_funcs
                     if r1['ghidra']['address'] < gf['address'] < r2['ghidra']['address']
                     and gf['address'] not in matched_ghidra]
        e_lo, e_hi = r1['elf']['address'], r2['elf']['address']
        e_between = [ef for ef in elf_funcs
                     if e_lo < ef['address'] < e_hi
                     and ef['address'] not in matched_elf
                     and ef.get('source_file') == sf]
        if 0 < len(g_between) == len(e_between):
            for gf, ef in zip(g_between, e_between):
                record(gf, ef, 'positional')
                n5 += 1

    # Pass 6: name-in-string match (function name appears in error/debug strings)
    n6 = 0
    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        gs = gf.get('strings', set())
        for ef in elf_funcs:
            if ef['address'] in matched_elf: continue
            fname = ef['name']
            if len(fname) < 5: continue
            for s in gs:
                if fname in s:
                    record(gf, ef, 'name_in_string')
                    n6 += 1
                    break
            if gf['address'] in matched_ghidra:
                break

    total = len(results)
    unmatched = [gf for gf in ghidra_funcs if gf['address'] not in matched_ghidra]

    print(f"    Pass 1 - Exact binary:     {n1}")
    print(f"    Pass 2 - Masked signature:  {n2}")
    print(f"    Pass 3 - Source strings:    {n3}")
    print(f"    Pass 4 - Unique src string: {n4}")
    print(f"    Pass 5 - Positional:        {n5}")
    print(f"    Pass 6 - Name in string:    {n6}")
    print(f"    TOTAL: {total} / {len(ghidra_funcs)} ({100*total/len(ghidra_funcs):.1f}%)")
    print(f"    UNMATCHED: {len(unmatched)}")

    # ===== OUTPUT =====
    print(f"\n{'='*100}")
    print("ALL MATCHES")
    print(f"{'='*100}")

    source_groups = defaultdict(list)
    for gf in ghidra_funcs:
        if gf['address'] in results:
            r = results[gf['address']]
            ef = r['elf']
            source_groups[r['source_file']].append(r)
            print(f"  0x{gf['address']:08x} {gf['size']:>5} -> {ef['name']:<40} {r['source']:<45} {r['match_type']}")

    print(f"\n{'='*100}")
    print("BY SOURCE FILE")
    print(f"{'='*100}")
    for sf in sorted(source_groups.keys()):
        entries = source_groups[sf]
        total_sz = sum(r['ghidra']['size'] for r in entries)
        print(f"\n  [{sf}] ({len(entries)} funcs, {total_sz} bytes)")
        for r in entries:
            print(f"    0x{r['ghidra']['address']:08x} {r['ghidra']['size']:>5} -> {r['elf']['name']:<35} {r['match_type']}")

    print(f"\n{'='*100}")
    print(f"UNMATCHED ({len(unmatched)} functions, potential ODM additions)")
    print(f"{'='*100}")
    for gf in unmatched:
        strs = sorted(gf.get('strings', set()))[:3]
        hint = f'  [{", ".join(repr(s[:40]) for s in strs)}]' if strs else ''
        print(f"  0x{gf['address']:08x} {gf['size']:>6}  {gf['name']}{hint}")

    # JSON output
    json_out = {
        'summary': {
            'ghidra_total': len(ghidra_funcs),
            'elf_total': len(elf_funcs),
            'matched': total,
            'unmatched': len(unmatched),
            'passes': {'exact_binary': n1, 'masked_sig': n2, 'src_strings': n3,
                      'unique_src_string': n4, 'positional': n5, 'name_in_string': n6},
        },
        'matches': [],
        'unmatched': [],
    }
    for gf in ghidra_funcs:
        if gf['address'] in results:
            r = results[gf['address']]
            ef = r['elf']
            json_out['matches'].append({
                'ghidra_addr': f"0x{gf['address']:08x}",
                'ghidra_name': gf['name'],
                'ghidra_size': gf['size'],
                'elf_addr': f"0x{ef['address']:08x}",
                'elf_name': ef['name'],
                'elf_size': ef['size'],
                'match_type': r['match_type'],
                'source': r['source'],
                'source_file': r['source_file'],
                'ghidra_strings': sorted(gf.get('strings', set())),
                'status': gf.get('status', 'ok'),
            })
        else:
            json_out['unmatched'].append({
                'ghidra_addr': f"0x{gf['address']:08x}",
                'ghidra_name': gf['name'],
                'ghidra_size': gf['size'],
                'strings': sorted(gf.get('strings', set())),
                'status': gf.get('status', 'ok'),
            })

    out_path = os.path.join(REPO_ROOT, 'decompiled_v2/correlation.json')
    with open(out_path, 'w') as f:
        json.dump(json_out, f, indent=2)
    print(f"\nJSON written to {out_path}")

if __name__ == '__main__':
    main()
