#!/usr/bin/env python3
"""compare_functions.py — Function-by-function comparison report.

Compares the 710 matched function pairs between stock aboot.bin and the
rebuilt LK ELF, classifying each as EXACT/TRIVIAL/MODIFIED/MISMATCH.
Also reports STOCK_ONLY (no ELF counterpart) and REBUILT_ONLY functions.

Outputs comparison_report.md grouped by source file.

Usage:
    python3 compare_functions.py [--orig aboot.bin]
                                  [--recomp /tmp/lk-build/lk-c25/build-msm8909/lk]
                                  [--symbols stock_symbol_table.json]
                                  [--funcs decompiled_aboot_src/functions.json]
"""

import argparse
import json
import os
import struct
import sys
from collections import defaultdict
from pathlib import Path
from typing import Dict, List, Optional, Tuple

SCRIPT_DIR = Path(__file__).parent
REPO_ROOT = SCRIPT_DIR.parent
DEF_ORIG = Path(os.environ.get("ABOOT_BIN", REPO_ROOT / ".." / "edl-dump" / "aboot.bin"))
DEF_RECOMP = REPO_ROOT / "build-msm8909" / "lk"
DEF_SYMBOLS = REPO_ROOT / "decompiled_v2" / "stock_symbol_table_gcc48.json"
DEF_FUNCS = REPO_ROOT / "archive" / "decompiled_aboot_src" / "functions.json"
DEF_INDEX = REPO_ROOT / "decompiled_v2" / "function_index_v2.json"

SHT_SYMTAB = 2
STT_FUNC = 2
STT_NOTYPE = 0


def mask_arm(raw: bytes) -> bytes:
    """Mask relocatable fields in ARM-32 machine code."""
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


class ELF:
    """Minimal 32-bit LE ELF reader."""

    def __init__(self, path: Path) -> None:
        self.path = path
        self.data = path.read_bytes()
        if self.data[:4] != b'\x7fELF':
            raise ValueError(f"{path}: not an ELF file")
        self.segs = self._load_phdrs()
        self.symbols: Dict[str, Tuple[int, int]] = {}
        self.vaddr_to_name: Dict[int, str] = {}
        self._load_symtab()

    @property
    def load_vaddr(self) -> int:
        return self.segs[0]['p_vaddr'] if self.segs else 0

    @property
    def load_filesz(self) -> int:
        return self.segs[0]['p_filesz'] if self.segs else 0

    def _load_phdrs(self) -> list:
        d = self.data
        phoff = struct.unpack_from('<I', d, 0x1C)[0]
        phesz = struct.unpack_from('<H', d, 0x2A)[0]
        phnum = struct.unpack_from('<H', d, 0x2C)[0]
        segs = []
        for i in range(phnum):
            o = phoff + i * phesz
            pt, poff, pva, _, pfsz, pmsz, _, _ = struct.unpack_from('<8I', d, o)
            if pt == 1:
                segs.append(dict(p_offset=poff, p_vaddr=pva,
                                 p_filesz=pfsz, p_memsz=pmsz))
        return segs

    def _load_symtab(self) -> None:
        d = self.data
        shoff = struct.unpack_from('<I', d, 0x20)[0]
        shesz = struct.unpack_from('<H', d, 0x2E)[0]
        shnum = struct.unpack_from('<H', d, 0x30)[0]
        shstr = struct.unpack_from('<H', d, 0x32)[0]
        if shoff == 0 or shnum == 0:
            return
        for i in range(shnum):
            o = shoff + i * shesz
            if struct.unpack_from('<I', d, o + 0x04)[0] != SHT_SYMTAB:
                continue
            sym_off = struct.unpack_from('<I', d, o + 0x10)[0]
            sym_sz = struct.unpack_from('<I', d, o + 0x14)[0]
            sym_link = struct.unpack_from('<I', d, o + 0x18)[0]
            sym_ent = struct.unpack_from('<I', d, o + 0x24)[0] or 16
            sto = shoff + sym_link * shesz
            sym_strtab = d[struct.unpack_from('<I', d, sto + 0x10)[0]:
                           struct.unpack_from('<I', d, sto + 0x10)[0] +
                           struct.unpack_from('<I', d, sto + 0x14)[0]]
            sym_data = d[sym_off:sym_off + sym_sz]
            for j in range(len(sym_data) // sym_ent):
                entry = sym_data[j * sym_ent:(j + 1) * sym_ent]
                st_name, st_value, st_size, st_info, _, _ = \
                    struct.unpack_from('<IIIBBh', entry)
                st_type = st_info & 0xF
                if st_name == 0 or st_value == 0:
                    continue
                if st_type not in (STT_FUNC, STT_NOTYPE):
                    continue
                name = sym_strtab[st_name:].split(b'\x00', 1)[0].decode('ascii', 'replace')
                if not name:
                    continue
                self.symbols[name] = (st_value, st_size)
                if st_value not in self.vaddr_to_name:
                    self.vaddr_to_name[st_value] = name
            break

    def read(self, vaddr: int, size: int) -> Optional[bytes]:
        for s in self.segs:
            base = s['p_vaddr']
            if base <= vaddr < base + s['p_memsz']:
                foff = s['p_offset'] + (vaddr - base)
                avail = (s['p_offset'] + s['p_filesz']) - foff
                if avail <= 0:
                    return b'\x00' * size
                raw = self.data[foff:foff + min(size, avail)]
                return raw + b'\x00' * (size - len(raw))
        return None


# Known bare-filename to full-path mappings (same as resplit_v2.py)
BARE_TO_FULL = {
    'aboot.c': 'app/aboot/aboot.c',
    'fastboot.c': 'app/aboot/fastboot.c',
    'recovery.c': 'app/aboot/recovery.c',
    'fbcon.c': 'dev/fbcon/fbcon.c',
    'board.c': 'platform/msm_shared/board.c',
    'init.c': 'target/msm8909/init.c',
    'scm.c': 'platform/msm_shared/scm.c',
    'mmc_sdhci.c': 'platform/msm_shared/mmc_sdhci.c',
    'acpuclock.c': 'platform/msm8909/acpuclock.c',
}


def resolve_source(entry):
    """Get the best source file path for a symbol table entry."""
    sf = entry.get('source_file')
    if sf:
        if 'buildbot' in sf:
            import os
            return '_gcc/' + os.path.basename(sf)
        if '/' not in sf:
            return BARE_TO_FULL.get(sf, sf)
        return sf
    inf = entry.get('inferred_source')
    if inf:
        return BARE_TO_FULL.get(inf, f"_inferred/{inf}")
    return '_unknown'


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--orig', default=str(DEF_ORIG))
    ap.add_argument('--recomp', default=str(DEF_RECOMP))
    ap.add_argument('--symbols', default=str(DEF_SYMBOLS))
    ap.add_argument('--funcs', default=str(DEF_FUNCS))
    ap.add_argument('--index', default=str(DEF_INDEX))
    ap.add_argument('-o', '--output', default='comparison_report.md')
    args = ap.parse_args()

    for name, p in [('orig', args.orig), ('recomp', args.recomp),
                    ('symbols', args.symbols), ('funcs', args.funcs)]:
        if not Path(p).exists():
            print(f"ERROR: {name} not found: {p}", file=sys.stderr)
            sys.exit(1)

    print("[*] Loading stock binary...")
    orig = ELF(Path(args.orig))
    print(f"    LOAD: 0x{orig.load_vaddr:08x}, {orig.load_filesz:,} B")

    print("[*] Loading rebuilt ELF...")
    recomp = ELF(Path(args.recomp))
    print(f"    LOAD: 0x{recomp.load_vaddr:08x}, {recomp.load_filesz:,} B")
    print(f"    Symbols: {len(recomp.symbols)}")

    print("[*] Loading symbol table...")
    symbols = json.loads(Path(args.symbols).read_text())
    print(f"    {len(symbols)} entries")

    # Load function index if available (for output_file mapping)
    func_index = {}
    if Path(args.index).exists():
        idx = json.loads(Path(args.index).read_text())
        for entry in idx:
            func_index[entry.get('ghidra_name', '')] = entry

    # Build comparison results grouped by source file
    results_by_file = defaultdict(list)
    totals = defaultdict(int)
    total_bytes = defaultdict(int)

    # Track which rebuilt symbols are matched
    matched_elf_names = set()

    for entry in symbols:
        ghidra_name = entry['ghidra_name']
        elf_name = entry.get('elf_name')
        stock_addr = int(entry['address'], 16)
        stock_size = entry['size']
        source = resolve_source(entry)

        if not elf_name:
            # STOCK_ONLY
            results_by_file[source].append({
                'name': ghidra_name,
                'category': 'STOCK_ONLY',
                'stock_size': stock_size,
                'rebuilt_size': 0,
                'address': entry['address'],
                'note': '',
            })
            totals['STOCK_ONLY'] += 1
            total_bytes['STOCK_ONLY'] += stock_size
            continue

        matched_elf_names.add(elf_name)

        # Find in rebuilt ELF
        sym = recomp.symbols.get(elf_name)
        if not sym:
            results_by_file[source].append({
                'name': elf_name,
                'category': 'STOCK_ONLY',
                'stock_size': stock_size,
                'rebuilt_size': 0,
                'address': entry['address'],
                'note': f'not in rebuilt ELF',
            })
            totals['STOCK_ONLY'] += 1
            total_bytes['STOCK_ONLY'] += stock_size
            continue

        recomp_vaddr, recomp_size = sym
        r_size = recomp_size if recomp_size > 0 else stock_size

        ob = orig.read(stock_addr, stock_size)
        rb = recomp.read(recomp_vaddr, r_size)

        if ob is None or rb is None:
            results_by_file[source].append({
                'name': elf_name,
                'category': 'MISMATCH',
                'stock_size': stock_size,
                'rebuilt_size': r_size,
                'address': entry['address'],
                'note': 'could not read bytes',
            })
            totals['MISMATCH'] += 1
            total_bytes['MISMATCH'] += stock_size
            continue

        # Tier 1: exact binary match
        if ob == rb:
            results_by_file[source].append({
                'name': elf_name,
                'category': 'EXACT',
                'stock_size': stock_size,
                'rebuilt_size': r_size,
                'address': entry['address'],
                'note': '',
            })
            totals['EXACT'] += 1
            total_bytes['EXACT'] += stock_size
            continue

        # Tier 2: masked binary match
        om = mask_arm(ob)
        rm = mask_arm(rb)
        if om == rm:
            results_by_file[source].append({
                'name': elf_name,
                'category': 'TRIVIAL',
                'stock_size': stock_size,
                'rebuilt_size': r_size,
                'address': entry['address'],
                'note': 'same structure, address constants differ',
            })
            totals['TRIVIAL'] += 1
            total_bytes['TRIVIAL'] += stock_size
            continue

        # Tier 3: size-based classification
        min_sz = min(stock_size, r_size)
        max_sz = max(stock_size, r_size)
        size_ratio = max_sz / min_sz if min_sz > 0 else 999

        # Compute masked similarity
        min_len = min(len(om), len(rm))
        max_len = max(len(om), len(rm))
        matching = sum(1 for i in range(min_len) if om[i] == rm[i]) if max_len > 0 else 0
        sim = matching / max_len if max_len > 0 else 0.0

        if size_ratio > 2.0 and stock_size > 16:
            cat = 'MISMATCH'
        else:
            cat = 'MODIFIED'

        size_note = f"{stock_size}B stock vs {r_size}B rebuilt"
        results_by_file[source].append({
            'name': elf_name,
            'category': cat,
            'stock_size': stock_size,
            'rebuilt_size': r_size,
            'address': entry['address'],
            'note': f'{size_note}, sim={sim:.0%}',
        })
        totals[cat] += 1
        total_bytes[cat] += stock_size

    # Find REBUILT_ONLY functions
    rebuilt_only = []
    for name, (vaddr, size) in sorted(recomp.symbols.items(), key=lambda x: x[1][0]):
        if name not in matched_elf_names and size > 0:
            # Skip data symbols (usually in .data/.rodata section)
            if vaddr < recomp.load_vaddr or vaddr >= recomp.load_vaddr + recomp.load_filesz:
                continue
            rebuilt_only.append((name, vaddr, size))
    totals['REBUILT_ONLY'] = len(rebuilt_only)
    total_bytes['REBUILT_ONLY'] = sum(s for _, _, s in rebuilt_only)

    # Generate report
    print(f"\n[*] Writing {args.output}...")
    with open(args.output, 'w') as f:
        f.write("# Function Comparison Report: Stock aboot.bin vs Rebuilt LK\n\n")
        f.write(f"Stock: `{args.orig}` ({orig.load_filesz:,} B LOAD)\n")
        f.write(f"Rebuilt: `{args.recomp}` ({recomp.load_filesz:,} B LOAD)\n\n")

        f.write("## Summary\n\n")
        f.write("| Category | Count | Bytes | Description |\n")
        f.write("|----------|------:|------:|-------------|\n")
        for cat in ['EXACT', 'TRIVIAL', 'MODIFIED', 'MISMATCH', 'STOCK_ONLY', 'REBUILT_ONLY']:
            desc = {
                'EXACT': 'Byte-identical',
                'TRIVIAL': 'Same structure, address constants differ',
                'MODIFIED': 'Different code, sizes within 2x',
                'MISMATCH': 'Size ratio >2x or major rewrite',
                'STOCK_ONLY': 'In stock, no rebuilt counterpart',
                'REBUILT_ONLY': 'In rebuilt, not in stock',
            }[cat]
            f.write(f"| {cat} | {totals[cat]} | {total_bytes[cat]:,} | {desc} |\n")
        f.write(f"| **Total** | **{sum(totals.values())}** | "
                f"**{sum(total_bytes.values()):,}** | |\n\n")

        # Per-file breakdown
        f.write("## Per-File Breakdown\n\n")
        for source in sorted(results_by_file.keys()):
            funcs = results_by_file[source]
            f.write(f"### {source} ({len(funcs)} functions)\n\n")
            f.write("| Category | Name | Stock Size | Note |\n")
            f.write("|----------|------|----------:|------|\n")
            for r in sorted(funcs, key=lambda x: int(x['address'], 16)):
                f.write(f"| {r['category']} | `{r['name']}` | {r['stock_size']} | {r['note']} |\n")
            f.write("\n")

        # REBUILT_ONLY section
        if rebuilt_only:
            f.write(f"### Rebuilt-Only Functions ({len(rebuilt_only)})\n\n")
            f.write("Functions in the rebuilt ELF with no stock counterpart:\n\n")
            f.write("| Name | Address | Size |\n")
            f.write("|------|---------|-----:|\n")
            for name, vaddr, size in rebuilt_only[:50]:
                f.write(f"| `{name}` | 0x{vaddr:08x} | {size} |\n")
            if len(rebuilt_only) > 50:
                f.write(f"| ... | | ({len(rebuilt_only) - 50} more) |\n")
            f.write("\n")

    # Console summary
    print("\n=== Comparison Summary ===")
    for cat in ['EXACT', 'TRIVIAL', 'MODIFIED', 'MISMATCH', 'STOCK_ONLY', 'REBUILT_ONLY']:
        print(f"  {cat:15s}: {totals[cat]:4d} ({total_bytes[cat]:,} bytes)")
    print(f"  {'TOTAL':15s}: {sum(totals.values()):4d} ({sum(total_bytes.values()):,} bytes)")
    print(f"\nReport written to {args.output}")


if __name__ == '__main__':
    main()
