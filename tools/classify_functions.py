#!/usr/bin/env python3
"""
Enhanced classification: use self-referencing strings (file paths in asserts/debug)
to assign unmatched functions to LK source files.

Many functions reference their own source file: "platform/msm_shared/foo.c"
This gives us definitive source file assignment even without binary matching.
"""

import json
import re
import struct
import os
from collections import defaultdict

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CORRELATION = os.path.join(REPO_ROOT, "decompiled_v2/correlation.json")
FUNCTIONS_JSON = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/functions.json")
ABOOT_BIN = os.environ.get("ABOOT_BIN", os.path.join(REPO_ROOT, "..", "edl-dump", "aboot.bin"))
ABOOT_C = os.path.join(REPO_ROOT, "archive/decompiled_aboot_src/aboot.c")
OUTPUT = os.path.join(REPO_ROOT, "decompiled_v2/correlation_enhanced.json")
BASE_ADDR = 0x8f600000

# Known LK source file patterns (filename -> likely source path)
LK_FILE_PATTERNS = {
    'aboot.c': 'app/aboot/aboot.c',
    'fastboot.c': 'app/aboot/fastboot.c',
    'recovery.c': 'app/aboot/recovery.c',
    'init.c': 'target/msm8909/init.c',
    'oem_panel.c': 'target/msm8909/oem_panel.c',
    'target_display.c': 'target/msm8909/target_display.c',
    'platform.c': 'platform/msm8909/platform.c',
    'acpuclock.c': 'platform/msm8909/acpuclock.c',
    'gpio.c': 'platform/msm8909/gpio.c',
    'smem_ptable.c': 'platform/msm_shared/smem_ptable.c',
    'partition_parser.c': 'platform/msm_shared/partition_parser.c',
    'mmc_sdhci.c': 'platform/msm_shared/mmc_sdhci.c',
    'sdhci.c': 'platform/msm_shared/sdhci.c',
    'sdhci_msm.c': 'platform/msm_shared/sdhci_msm.c',
    'mmc_wrapper.c': 'platform/msm_shared/mmc_wrapper.c',
    'scm.c': 'platform/msm_shared/scm.c',
    'dev_tree.c': 'platform/msm_shared/dev_tree.c',
    'boot_verifier.c': 'platform/msm_shared/boot_verifier.c',
    'display_menu.c': 'platform/msm_shared/display_menu.c',
    'hsusb.c': 'platform/msm_shared/hsusb.c',
    'board.c': 'platform/msm_shared/board.c',
    'qseecom_lk.c': 'platform/msm_shared/qseecom_lk.c',
    'secapp_loader.c': 'platform/msm_shared/secapp_loader.c',
    'smd.c': 'platform/msm_shared/smd.c',
    'boot_device.c': 'platform/msm_shared/boot_device.c',
    'ab_partition_parser.c': 'platform/msm_shared/ab_partition_parser.c',
    'crypto5_wrapper.c': 'platform/msm_shared/crypto5_wrapper.c',
    'clock_lib2.c': 'platform/msm_shared/clock_lib2.c',
    'rpm-ipc.c': 'platform/msm_shared/rpm-ipc.c',
    'rpm-smd.c': 'platform/msm_shared/rpm-smd.c',
    'rpmb_listener.c': 'platform/msm_shared/rpmb/rpmb_listener.c',
    'gcdb_display.c': 'dev/gcdb/display/gcdb_display.c',
    'gcdb_display_param.c': 'dev/gcdb/display/gcdb_display_param.c',
    'gcdb_autopll.c': 'dev/gcdb/display/gcdb_autopll.c',
    'mipi_dsi.c': 'platform/msm_shared/mipi_dsi.c',
    'mipi_dsi_phy.c': 'platform/msm_shared/mipi_dsi_phy.c',
    'mdp3.c': 'platform/msm_shared/mdp3.c',
    'mdp5.c': 'platform/msm_shared/mdp5.c',
    'mdss_fbc.c': 'platform/msm_shared/mdss_fbc.c',
    'mdss_dsi.c': 'platform/msm_shared/mdss_dsi.c',
    'mdss_dsi_phy.c': 'platform/msm_shared/mdss_dsi_phy.c',
    'debug.c': 'lib/debug/debug.c',
    'printf.c': 'lib/libc/printf.c',
    'thread.c': 'kernel/thread.c',
    'main.c': 'kernel/main.c',
    'timer.c': 'kernel/timer.c',
    'event.c': 'kernel/event.c',
    'mutex.c': 'kernel/mutex.c',
    'ptable.c': 'lib/ptable/ptable.c',
    'fbcon.c': 'dev/fbcon/fbcon.c',
    'qpic_nand.c': 'platform/msm_shared/qpic_nand.c',
    'bam.c': 'platform/msm_shared/bam.c',
    'smem.c': 'platform/msm_shared/smem.c',
    'crypto5_eng.c': 'platform/msm_shared/crypto5_eng.c',
    'image_verify.c': 'platform/msm_shared/image_verify.c',
    'pm_pwm.c': 'dev/pmic/pm8x41/pm_pwm.c',
}

# Known ODM-specific indicators
ODM_INDICATORS = [
    'spi_qup', 'st7735', 'blsp_spi', 'clock_config_blsp_spi',
    'spi_gpio', 'spi_init', 'spi_transfer',
]

def extract_strings_movw_movt(code, base, addr, size):
    off = addr - base
    if off < 0 or off + size > len(code): return set()
    strings = set()
    movw = {}
    for i in range(0, size & ~3, 4):
        w = struct.unpack_from('<I', code, off+i)[0]
        if (w & 0x0FF00000) == 0x03000000:
            rd = (w>>12) & 0xF; movw[rd] = ((w>>4)&0xF000)|(w&0xFFF)
        elif (w & 0x0FF00000) == 0x03400000:
            rd = (w>>12) & 0xF; hi = ((w>>4)&0xF000)|(w&0xFFF)
            if rd in movw:
                full = (hi<<16)|movw[rd]; p = full-base
                if 0<=p<len(code)-4:
                    try:
                        s = code[p:p+120].split(b'\x00')[0].decode('ascii')
                        if len(s)>=3 and s.isprintable(): strings.add(s[:80])
                    except: pass
            movw.pop(rd, None)
        elif (w & 0x0F000000) == 0x0B000000: movw.clear()
    return strings

def identify_source_from_strings(strings):
    """Try to identify source file from string references."""
    for s in strings:
        # Direct file path references (from __FILE__ in assert/dprintf)
        for suffix, full_path in LK_FILE_PATTERNS.items():
            if suffix in s and ('/' in s or s == suffix):
                return full_path

        # Check for full path directly
        if s.startswith(('platform/', 'app/', 'target/', 'dev/', 'lib/', 'kernel/',
                        'arch/', 'include/')):
            if s.endswith('.c') or s.endswith('.h') or s.endswith('.S'):
                return s

    return None

def is_odm_function(strings, func_name):
    """Check if function is likely an ODM addition."""
    for s in strings:
        sl = s.lower()
        if any(ind in sl for ind in ODM_INDICATORS):
            return True
    return False

def main():
    # Load binary
    with open(ABOOT_BIN, 'rb') as f:
        data = f.read()
    e_phoff = struct.unpack_from('<I', data, 28)[0]
    e_phentsize = struct.unpack_from('<H', data, 42)[0]
    for i in range(struct.unpack_from('<H', data, 44)[0]):
        off = e_phoff + i * e_phentsize
        if struct.unpack_from('<I', data, off)[0] == 1:
            code = data[struct.unpack_from('<I', data, off+4)[0]:]
            break

    # Load correlation
    with open(CORRELATION) as f:
        corr = json.load(f)

    # Load all functions
    with open(FUNCTIONS_JSON) as f:
        all_funcs = json.load(f)

    # Build already-matched set
    matched_addrs = {m['ghidra_addr'] for m in corr['matches']}

    # Process unmatched functions
    enhanced_matches = list(corr['matches'])
    remaining_unmatched = []
    file_assigned = 0
    odm_identified = 0

    for u in corr['unmatched']:
        addr = int(u['ghidra_addr'], 16)
        strings = set(u.get('strings', []))

        # Re-extract strings if needed (the correlation may have been conservative)
        if not strings:
            strings = extract_strings_movw_movt(code, BASE_ADDR, addr, u['ghidra_size'])

        # Try to identify source file
        source_file = identify_source_from_strings(strings)

        if source_file:
            enhanced_matches.append({
                'ghidra_addr': u['ghidra_addr'],
                'ghidra_name': u['ghidra_name'],
                'ghidra_size': u['ghidra_size'],
                'elf_addr': None,
                'elf_name': None,
                'elf_size': None,
                'match_type': 'string_file_ref',
                'source': source_file,
                'source_file': source_file,
                'ghidra_strings': sorted(strings),
                'status': u.get('status', 'ok'),
            })
            file_assigned += 1
        elif is_odm_function(strings, u['ghidra_name']):
            enhanced_matches.append({
                'ghidra_addr': u['ghidra_addr'],
                'ghidra_name': u['ghidra_name'],
                'ghidra_size': u['ghidra_size'],
                'elf_addr': None,
                'elf_name': None,
                'elf_size': None,
                'match_type': 'odm_identified',
                'source': 'odm/custom',
                'source_file': 'odm/custom',
                'ghidra_strings': sorted(strings),
                'status': u.get('status', 'ok'),
            })
            odm_identified += 1
        else:
            remaining_unmatched.append(u)

    # Now try to classify remaining by address proximity to known functions
    # If a function sits between two functions from the same source file, it likely belongs there
    enhanced_matches.sort(key=lambda m: m['ghidra_addr'])
    addr_to_src = {}
    for m in enhanced_matches:
        addr_to_src[int(m['ghidra_addr'], 16)] = m['source_file']

    proximity_assigned = 0
    still_unmatched = []
    for u in remaining_unmatched:
        addr = int(u['ghidra_addr'], 16)

        # Find nearest classified neighbors
        before_src = None
        after_src = None
        for m in enhanced_matches:
            m_addr = int(m['ghidra_addr'], 16)
            if m_addr < addr:
                before_src = m['source_file']
            elif m_addr > addr and after_src is None:
                after_src = m['source_file']
                break

        if before_src and before_src == after_src and before_src != '??' and before_src != 'odm/custom':
            enhanced_matches.append({
                'ghidra_addr': u['ghidra_addr'],
                'ghidra_name': u['ghidra_name'],
                'ghidra_size': u['ghidra_size'],
                'elf_addr': None, 'elf_name': None, 'elf_size': None,
                'match_type': 'proximity',
                'source': before_src,
                'source_file': before_src,
                'ghidra_strings': sorted(set(u.get('strings', []))),
                'status': u.get('status', 'ok'),
            })
            proximity_assigned += 1
        else:
            still_unmatched.append(u)

    enhanced_matches.sort(key=lambda m: m['ghidra_addr'])

    print(f"Original matched: {len(corr['matches'])}")
    print(f"String file ref:  +{file_assigned}")
    print(f"ODM identified:   +{odm_identified}")
    print(f"Proximity:        +{proximity_assigned}")
    print(f"Total classified: {len(enhanced_matches)}")
    print(f"Remaining unknown: {len(still_unmatched)}")

    # By source file summary
    file_summary = defaultdict(lambda: {'count': 0, 'size': 0, 'methods': defaultdict(int)})
    for m in enhanced_matches:
        sf = m['source_file']
        file_summary[sf]['count'] += 1
        file_summary[sf]['size'] += m['ghidra_size']
        file_summary[sf]['methods'][m['match_type']] += 1

    print(f"\n{'Source File':<55} {'Funcs':>5} {'Bytes':>7} {'Methods'}")
    print("-"*100)
    for sf in sorted(file_summary.keys()):
        info = file_summary[sf]
        methods = ', '.join(f"{k}:{v}" for k,v in sorted(info['methods'].items()))
        print(f"  {sf:<55} {info['count']:>5} {info['size']:>7} {methods}")

    # Save enhanced correlation
    output = {
        'summary': {
            'total_functions': len(all_funcs),
            'classified': len(enhanced_matches),
            'unclassified': len(still_unmatched),
            'match_breakdown': {
                'binary_match': sum(1 for m in enhanced_matches if m['match_type'] in ('exact_binary', 'masked_sig')),
                'string_match': sum(1 for m in enhanced_matches if 'string' in m['match_type'] and 'file_ref' not in m['match_type']),
                'name_in_string': sum(1 for m in enhanced_matches if m['match_type'] == 'name_in_string'),
                'string_file_ref': file_assigned,
                'region_order': sum(1 for m in enhanced_matches if 'region' in m['match_type']),
                'positional': sum(1 for m in enhanced_matches if 'positional' in m['match_type']),
                'proximity': proximity_assigned,
                'odm': odm_identified,
            }
        },
        'matches': enhanced_matches,
        'unmatched': still_unmatched,
    }

    with open(OUTPUT, 'w') as f:
        json.dump(output, f, indent=2)
    print(f"\nWritten to {OUTPUT}")

if __name__ == '__main__':
    main()
