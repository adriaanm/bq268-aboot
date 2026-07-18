#!/usr/bin/env python3
"""
Correlate aboot.bin functions with LK ELF symbols - v6.

Two-phase approach:
1. Run the matching engine (binary, string, etc) to get anchor points
2. Use the anchor points + ELF layout to assign source files to address ranges
3. Within each source file range, use function count + order matching

Key insight: the linker processes object files in the same order, so the
overall layout of object files is preserved between the two binaries.
Within each object file, functions appear in definition order.
"""

import json
import subprocess
import struct
import hashlib
import re
import os
import sys
from collections import defaultdict, OrderedDict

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
            return data[p_offset:p_offset+p_filesz], p_vaddr

def get_elf_functions():
    result = subprocess.run(["nm", "-n", ELF_PATH], capture_output=True, text=True)
    syms = [(int(p[0],16), p[2]) for line in result.stdout.strip().split('\n')
            for p in [line.split()] if len(p)>=3 and p[1] in ('T','t')]
    syms.sort()
    return [{'address': addr, 'name': name,
             'size': (syms[i+1][0] if i+1<len(syms) else addr+4)-addr}
            for i,(addr,name) in enumerate(syms)]

def load_ghidra_functions():
    with open(FUNCTIONS_JSON) as f:
        data = json.load(f)
    return sorted([{'address': int(fn['address'],16), 'name': fn['name'],
                    'size': fn['size'], 'status': fn['status']} for fn in data],
                  key=lambda x: x['address'])

def get_source_map(functions):
    addr_map = {}
    for i in range(0, len(functions), 200):
        batch = functions[i:i+200]
        hex_addrs = [f"0x{f['address']:08x}" for f in batch]
        r = subprocess.run(["addr2line","-e",ELF_PATH,"-f"]+hex_addrs,
                          capture_output=True, text=True, timeout=30)
        lines = r.stdout.strip().split('\n')
        for j in range(0, len(lines), 2):
            if j+1<len(lines):
                idx = i + j//2
                if idx < len(functions):
                    loc = lines[j+1].replace(LK_SRC + '/','')
                    sf = loc.rsplit(':',1)[0] if ':' in loc else loc
                    addr_map[functions[idx]['address']] = {'func': lines[j], 'source': loc, 'file': sf}
    return addr_map

def extract_strings_movw_movt(code, base, addr, size):
    off = addr - base
    if off < 0 or off + size > len(code): return set()
    strings = set()
    movw = {}
    for i in range(0, size & ~3, 4):
        w = struct.unpack_from('<I', code, off+i)[0]
        if (w & 0x0FF00000) == 0x03000000:
            rd = (w>>12) & 0xF
            movw[rd] = ((w>>4)&0xF000) | (w&0xFFF)
        elif (w & 0x0FF00000) == 0x03400000:
            rd = (w>>12) & 0xF
            hi = ((w>>4)&0xF000) | (w&0xFFF)
            if rd in movw:
                full = (hi<<16)|movw[rd]
                p = full-base
                if 0<=p<len(code)-4:
                    try:
                        s = code[p:p+120].split(b'\x00')[0].decode('ascii')
                        if len(s)>=3 and s.isprintable(): strings.add(s[:80])
                    except: pass
            movw.pop(rd, None)
        elif (w & 0x0F000000) == 0x0B000000:
            movw.clear()
    return strings

def mask_arm(raw):
    if not raw or len(raw)<4: return raw
    out = bytearray()
    for i in range(0, len(raw)&~3, 4):
        w = struct.unpack_from('<I', raw, i)[0]
        if (w&0x0E000000)==0x0A000000: w &= 0xFF000000
        elif (w&0x0FB00000) in (0x03000000,0x03400000): w &= 0xFFF0F000
        elif (w&0x0C0F0000)==0x040F0000: w &= 0xFFFFF000
        elif (w&0x0FEF0000)==0x024F0000: w &= 0xFFFFF000
        out.extend(struct.pack('<I', w))
    return bytes(out)

def extract_source_strings(source_path, func_name, line_start):
    if not os.path.exists(source_path): return set()
    try:
        with open(source_path) as f: lines = f.readlines()
    except: return set()
    strings = set()
    in_func = False; brace_depth = 0
    for i in range(max(0, line_start-5), len(lines)):
        line = lines[i]
        if not in_func:
            if func_name in line and ('{' in line or (i+1<len(lines) and '{' in lines[i+1])):
                in_func = True; brace_depth = 0
        if in_func:
            brace_depth += line.count('{') - line.count('}')
            for m in re.finditer(r'"([^"]*)"', line):
                s = m.group(1)
                if len(s)>=3: strings.add(s)
            if brace_depth <= 0 and i > line_start:
                break
    return strings

def main():
    print("="*100)
    print("ABOOT FUNCTION CORRELATION v6 - Region-based matching")
    print("="*100)

    aboot_code, _ = load_segment(ABOOT_BIN)
    elf_code, _ = load_segment(ELF_PATH)
    elf_funcs = get_elf_functions()
    ghidra_funcs = load_ghidra_functions()

    print(f"ELF: {len(elf_funcs)} funcs, Ghidra: {len(ghidra_funcs)} funcs")

    # Source map
    elf_source = get_source_map(elf_funcs)
    for ef in elf_funcs:
        info = elf_source.get(ef['address'], {})
        ef['source_file'] = info.get('file', '??')
        ef['source_loc'] = info.get('source', '??:?')
        ef['source_func'] = info.get('func', '??')

    # String extraction
    for gf in ghidra_funcs:
        gf['strings'] = extract_strings_movw_movt(aboot_code, BASE_ADDR, gf['address'], gf['size'])
    for ef in elf_funcs:
        src_file = ef['source_file']
        func_name = ef['source_func']
        loc = ef['source_loc']
        line_no = 0
        if ':' in loc:
            try: line_no = int(loc.rsplit(':',1)[1].split()[0])
            except: pass
        full_path = os.path.join(LK_SRC, src_file)
        ef['strings'] = extract_source_strings(full_path, func_name, line_no) if os.path.exists(full_path) else set()

    # Hashes
    for ef in elf_funcs:
        raw = elf_code[ef['address']-BASE_ADDR:ef['address']-BASE_ADDR+ef['size']]
        ef['raw_hash'] = hashlib.md5(raw).hexdigest()
        ef['masked_hash'] = hashlib.md5(mask_arm(raw)).hexdigest()
    for gf in ghidra_funcs:
        off = gf['address']-BASE_ADDR
        raw = aboot_code[off:off+gf['size']] if 0<=off<len(aboot_code) else b''
        gf['raw_hash'] = hashlib.md5(raw).hexdigest() if raw else None
        gf['masked_hash'] = hashlib.md5(mask_arm(raw)).hexdigest() if raw else None

    results = {}
    matched_elf = set()
    matched_ghidra = set()

    def record(gf, ef, how):
        matched_elf.add(ef['address'])
        matched_ghidra.add(gf['address'])
        results[gf['address']] = {'ghidra': gf, 'elf': ef, 'match_type': how,
                                   'source': ef.get('source_loc','??:?'),
                                   'source_file': ef.get('source_file','??')}

    # Pass 1: exact binary
    idx = defaultdict(list)
    for ef in elf_funcs: idx[ef['raw_hash']].append(ef)
    for gf in ghidra_funcs:
        if gf['raw_hash'] in idx:
            for ef in idx[gf['raw_hash']]:
                if ef['address'] not in matched_elf:
                    record(gf, ef, 'exact_binary'); break

    # Pass 2: masked sig
    idx2 = defaultdict(list)
    for ef in elf_funcs: idx2[ef['masked_hash']].append(ef)
    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        if gf['masked_hash'] in idx2:
            for ef in idx2[gf['masked_hash']]:
                if ef['address'] not in matched_elf:
                    record(gf, ef, 'masked_sig'); break

    # Pass 3: string matching
    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        gs = gf.get('strings', set())
        if len(gs) < 2: continue
        best_ef, best_score = None, 0
        for ef in elf_funcs:
            if ef['address'] in matched_elf: continue
            es = ef.get('strings', set())
            if not es: continue
            common = sum(1 for bs in gs if any(bs in ss or ss in bs for ss in es))
            if common < 2: continue
            score = common*2/(len(gs)+len(es))
            sz = min(gf['size'],ef['size'])/max(gf['size'],ef['size'])
            score = score*0.7 + sz*0.3
            if score > best_score: best_score, best_ef = score, ef
        if best_ef and best_score > 0.3:
            record(gf, best_ef, f'strings_{best_score:.0%}')

    # Pass 4: unique string
    str_to_elf = defaultdict(list)
    for ef in elf_funcs:
        if ef['address'] in matched_elf: continue
        for s in ef.get('strings', set()): str_to_elf[s].append(ef)
    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        for bs in gf.get('strings', set()):
            cands = [ef for s,efs in str_to_elf.items() if bs in s or s in bs
                     for ef in efs if ef['address'] not in matched_elf]
            if len(set(e['address'] for e in cands)) == 1:
                record(gf, cands[0], 'unique_string')
                break

    # Pass 5: name in string
    for gf in ghidra_funcs:
        if gf['address'] in matched_ghidra: continue
        gs = gf.get('strings', set())
        for ef in elf_funcs:
            if ef['address'] in matched_elf: continue
            if len(ef['name']) < 5: continue
            if any(ef['name'] in s for s in gs):
                record(gf, ef, 'name_in_string'); break

    print(f"\nAfter string passes: {len(results)} matched")

    # ===== PHASE 2: Region-based matching =====
    # Group ELF functions by source file, in address order
    elf_by_file = OrderedDict()
    for ef in elf_funcs:
        sf = ef['source_file']
        if sf not in elf_by_file: elf_by_file[sf] = []
        elf_by_file[sf].append(ef)

    # Build source file regions from ELF layout
    # Each source file has a contiguous or near-contiguous region in the ELF
    elf_regions = []  # (start_addr, end_addr, source_file, [functions])
    current_file = None
    region_start = None
    region_funcs = []
    for ef in elf_funcs:
        sf = ef['source_file']
        if sf != current_file:
            if current_file and region_funcs:
                elf_regions.append((region_start, region_funcs[-1]['address']+region_funcs[-1]['size'],
                                   current_file, region_funcs))
            current_file = sf
            region_start = ef['address']
            region_funcs = [ef]
        else:
            region_funcs.append(ef)
    if current_file and region_funcs:
        elf_regions.append((region_start, region_funcs[-1]['address']+region_funcs[-1]['size'],
                           current_file, region_funcs))

    # Now use anchor matches to find corresponding regions in the stock binary
    # For each anchor, we know: ghidra_addr -> elf_addr -> source_file
    # This lets us identify which source file corresponds to which ghidra address range

    # Build anchor mapping: source_file -> [(ghidra_addr, elf_addr)]
    file_anchors = defaultdict(list)
    for gaddr, r in sorted(results.items()):
        sf = r['source_file']
        if sf != '??':
            file_anchors[sf].append((r['ghidra']['address'], r['elf']['address']))

    # For each ELF region with anchors, estimate the ghidra address range
    print(f"\n{'='*100}")
    print("REGION MAPPING (ELF source file -> stock binary address range)")
    print(f"{'='*100}")

    ghidra_regions = []  # (g_start, g_end, source_file, elf_region)
    for elf_start, elf_end, sf, elf_region_funcs in elf_regions:
        anchors = file_anchors.get(sf, [])
        if not anchors: continue

        g_addrs = sorted([a[0] for a in anchors])
        e_addrs = sorted([a[1] for a in anchors])

        # Estimate ghidra region boundaries
        # Use offset from first/last anchor to region start/end
        first_anchor_offset = e_addrs[0] - elf_start
        last_anchor_offset = elf_end - e_addrs[-1]
        g_start_est = g_addrs[0] - first_anchor_offset
        g_end_est = g_addrs[-1] + last_anchor_offset

        # Clamp to valid range
        g_start_est = max(g_start_est, BASE_ADDR)
        g_end_est = min(g_end_est, BASE_ADDR + len(aboot_code))

        ghidra_regions.append((g_start_est, g_end_est, sf, elf_region_funcs))

        n_unmatched_g = sum(1 for gf in ghidra_funcs
                           if g_start_est <= gf['address'] < g_end_est
                           and gf['address'] not in matched_ghidra)
        n_unmatched_e = sum(1 for ef in elf_region_funcs
                           if ef['address'] not in matched_elf)

        print(f"  {sf}")
        print(f"    ELF:    0x{elf_start:08x}-0x{elf_end:08x} ({len(elf_region_funcs)} funcs)")
        print(f"    Stock:  0x{g_start_est:08x}-0x{g_end_est:08x} (est)")
        print(f"    Anchors: {len(anchors)}, Unmatched ELF: {n_unmatched_e}, Unmatched Ghidra: {n_unmatched_g}")

    # Pass 6: Within each region, match unmatched functions by order
    n6 = 0
    for g_start, g_end, sf, elf_region_funcs in ghidra_regions:
        g_in_region = [gf for gf in ghidra_funcs
                       if g_start <= gf['address'] < g_end
                       and gf['address'] not in matched_ghidra]
        e_in_region = [ef for ef in elf_region_funcs
                       if ef['address'] not in matched_elf]

        if not g_in_region or not e_in_region: continue

        # Try sequential matching between anchors
        # Get all ghidra funcs (matched and unmatched) in this region, sorted
        all_g = sorted([gf for gf in ghidra_funcs if g_start <= gf['address'] < g_end],
                      key=lambda x: x['address'])
        all_e = sorted(elf_region_funcs, key=lambda x: x['address'])

        # Build position-aware matching using dynamic programming / greedy
        # Match by: similar size ratio, consistent ordering
        g_unmatch = [gf for gf in all_g if gf['address'] not in matched_ghidra]
        e_unmatch = [ef for ef in all_e if ef['address'] not in matched_elf]

        if len(g_unmatch) == len(e_unmatch):
            # Perfect count match - assign 1:1 by position
            for gf, ef in zip(g_unmatch, e_unmatch):
                record(gf, ef, f'region_order_{sf.split("/")[-1]}')
                n6 += 1
        elif len(g_unmatch) < len(e_unmatch):
            # More ELF functions - some may be inlined/removed in stock
            # Try to match by size similarity in order
            e_idx = 0
            for gf in g_unmatch:
                best_i = None
                best_ratio = 0
                for k in range(e_idx, min(e_idx+3, len(e_unmatch))):
                    ratio = min(gf['size'], e_unmatch[k]['size'])/max(gf['size'], e_unmatch[k]['size'])
                    if ratio > best_ratio:
                        best_ratio = ratio
                        best_i = k
                if best_i is not None and best_ratio > 0.3:
                    record(gf, e_unmatch[best_i], f'region_size_{sf.split("/")[-1]}')
                    n6 += 1
                    e_idx = best_i + 1

    print(f"\nAfter region matching: {len(results)} total ({n6} from regions)")

    # Pass 7: iterative positional filling
    n7 = 0
    for _ in range(5):  # iterate to cascade
        matched_ordered = sorted(results.values(), key=lambda r: r['ghidra']['address'])
        for i in range(len(matched_ordered)-1):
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
                    record(gf, ef, 'positional_cascade')
                    n7 += 1

    total = len(results)
    unmatched = [gf for gf in ghidra_funcs if gf['address'] not in matched_ghidra]
    print(f"After positional cascade: {total} total (+{n7})")
    print(f"\n*** FINAL: {total} / {len(ghidra_funcs)} matched ({100*total/len(ghidra_funcs):.1f}%) ***")
    print(f"*** {len(unmatched)} unmatched ***")

    # ===== OUTPUT =====
    print(f"\n{'='*100}")
    print("COMPLETE FUNCTION MAP")
    print(f"{'='*100}")
    source_groups = defaultdict(list)
    for gf in ghidra_funcs:
        if gf['address'] in results:
            r = results[gf['address']]
            source_groups[r['source_file']].append(r)
            print(f"  0x{gf['address']:08x} {gf['size']:>5} -> {r['elf']['name']:<40} [{r['source_file'].split('/')[-1]}] {r['match_type']}")
        else:
            strs = sorted(gf.get('strings',set()))[:2]
            h = f'  "{strs[0][:35]}"' if strs else ''
            print(f"* 0x{gf['address']:08x} {gf['size']:>5}    {gf['name']:<40} [ODM?]{h}")

    print(f"\n{'='*100}")
    print("BY SOURCE FILE")
    print(f"{'='*100}")
    for sf in sorted(source_groups.keys()):
        entries = source_groups[sf]
        print(f"\n  [{sf}] ({len(entries)} funcs, {sum(r['ghidra']['size'] for r in entries)} bytes)")
        for r in entries:
            print(f"    0x{r['ghidra']['address']:08x} {r['ghidra']['size']:>5} -> {r['elf']['name']}")

    # JSON
    json_out = {'summary': {'matched': total, 'unmatched': len(unmatched),
                            'ghidra_total': len(ghidra_funcs), 'elf_total': len(elf_funcs)},
                'matches': [], 'unmatched': []}
    for gf in ghidra_funcs:
        if gf['address'] in results:
            r = results[gf['address']]
            ef = r['elf']
            json_out['matches'].append({
                'ghidra_addr': f"0x{gf['address']:08x}", 'ghidra_name': gf['name'],
                'ghidra_size': gf['size'], 'elf_addr': f"0x{ef['address']:08x}",
                'elf_name': ef['name'], 'elf_size': ef['size'],
                'match_type': r['match_type'], 'source': r['source'],
                'source_file': r['source_file'],
                'ghidra_strings': sorted(gf.get('strings', set())),
                'status': gf.get('status','ok')})
        else:
            json_out['unmatched'].append({
                'ghidra_addr': f"0x{gf['address']:08x}", 'ghidra_name': gf['name'],
                'ghidra_size': gf['size'], 'strings': sorted(gf.get('strings', set())),
                'status': gf.get('status','ok')})
    with open(os.path.join(REPO_ROOT, 'decompiled_v2/correlation.json'),'w') as f:
        json.dump(json_out, f, indent=2)
    print(f"\nJSON written to decompiled_v2/correlation.json")

if __name__ == '__main__':
    main()
