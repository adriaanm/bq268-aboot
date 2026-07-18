#!/usr/bin/env python3
"""
Sign a rebuilt LK ELF for MSM8909 SBL1 loading.

Creates a Qualcomm-format signed ELF by:
1. Adding NULL program headers for hash table and cert chain
2. Computing SHA-256 hashes of each segment
3. RSA-signing the hash table
4. Building a proper X.509 certificate chain

Signs by copying the stock signature + QPSA cert chain (cached by
--extract-certs into certs/aboot_certs.bin) into the rebuilt image's hash
segment. This is mandatory: SBL1 enforces a fused root of trust on aboot's cert
chain, so a self-generated chain HARD-BRICKS the device (no boot, no USB;
recover only via EDL test points). There is deliberately no self-sign mode —
see CLAUDE.md "DO NOT self-sign aboot".

Usage:
  python3 tools/sign_mbn.py --extract-certs --stock /path/to/stock/aboot.bin
  python3 tools/sign_mbn.py --input path/to/mbn --output path/to/signed.bin
"""

import argparse
import hashlib
import struct
import sys
import os

# ELF constants
ELFMAG = b'\x7fELF'
ELFCLASS32 = 1
ELFDATA2LSB = 1
ET_EXEC = 2
EM_ARM = 40
PT_NULL = 0
PT_LOAD = 1
PT_ARM_EXIDX = 0x70000001

# Qualcomm hash segment constants
HASH_SEG_OFFSET = 0x1000
LOAD_SEG_OFFSET = 0x8000
HASH_ALGO_SIZE = 32  # SHA-256

# Program header flags from stock
PHDR_FLAGS_NULL0 = 0x07000000
PHDR_FLAGS_HASH  = 0x02200000
PHDR_FLAGS_LOAD  = 0x07


def parse_elf32(data):
    """Parse ELF32 header and program headers."""
    if data[:4] != ELFMAG:
        raise ValueError("Not an ELF file")
    if data[4] != ELFCLASS32:
        raise ValueError("Not 32-bit ELF")

    hdr = {}
    (hdr['e_type'], hdr['e_machine'], hdr['e_version'],
     hdr['e_entry'], hdr['e_phoff'], hdr['e_shoff'],
     hdr['e_flags'], hdr['e_ehsize'], hdr['e_phentsize'],
     hdr['e_phnum'], hdr['e_shentsize'], hdr['e_shnum'],
     hdr['e_shstrndx']) = struct.unpack_from('<2HI4I6H', data, 16)

    phdrs = []
    for i in range(hdr['e_phnum']):
        off = hdr['e_phoff'] + i * 32
        phdr = struct.unpack_from('<8I', data, off)
        phdrs.append({
            'p_type': phdr[0], 'p_offset': phdr[1],
            'p_vaddr': phdr[2], 'p_paddr': phdr[3],
            'p_filesz': phdr[4], 'p_memsz': phdr[5],
            'p_flags': phdr[6], 'p_align': phdr[7]
        })

    return hdr, phdrs


def extract_stock_certs(stock_data):
    """Extract signature and certificate chain from stock aboot.bin."""
    _, phdrs = parse_elf32(stock_data)

    hash_phdr = None
    for p in phdrs:
        if p['p_type'] == PT_NULL and p['p_offset'] == HASH_SEG_OFFSET:
            hash_phdr = p
            break
    if not hash_phdr:
        raise ValueError("No hash segment found in stock binary")

    hdr_off = hash_phdr['p_offset']
    fields = struct.unpack_from('<10I', stock_data, hdr_off)
    code_size, sig_size, cert_size = fields[5], fields[7], fields[9]

    sig_file_off = hdr_off + 0x28 + code_size
    cert_file_off = sig_file_off + sig_size
    signature = stock_data[sig_file_off:sig_file_off + sig_size]
    cert_chain = stock_data[cert_file_off:cert_file_off + cert_size]

    print(f"Stock: {code_size // HASH_ALGO_SIZE} hashes, "
          f"sig={sig_size:#x}, certs={cert_size:#x}")
    return signature, cert_chain, sig_size, cert_size


CERTS_MAGIC = b'BQCERT01'


def write_certs_file(path, signature, cert_chain):
    """Persist just the signature + cert chain (proprietary, derived from the
    stock aboot.bin) so the build never needs the full stock binary.

    Format: magic + <sig_size, cert_size> + signature + cert_chain.
    """
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, 'wb') as f:
        f.write(CERTS_MAGIC)
        f.write(struct.pack('<II', len(signature), len(cert_chain)))
        f.write(signature)
        f.write(cert_chain)


def read_certs_file(path):
    """Load signature + cert chain written by write_certs_file()."""
    with open(path, 'rb') as f:
        data = f.read()
    if data[:len(CERTS_MAGIC)] != CERTS_MAGIC:
        raise ValueError(f"{path}: not a BQCERT certs file")
    sig_size, cert_size = struct.unpack_from('<II', data, len(CERTS_MAGIC))
    off = len(CERTS_MAGIC) + 8
    signature = data[off:off + sig_size]
    cert_chain = data[off + sig_size:off + sig_size + cert_size]
    if len(signature) != sig_size or len(cert_chain) != cert_size:
        raise ValueError(f"{path}: truncated certs file")
    return signature, cert_chain, sig_size, cert_size


def build_signed_elf(input_data, signature, cert_chain_bytes, sig_size,
                     cert_chain_size):
    """Build a signed ELF from an unsigned LK ELF."""
    hdr, phdrs = parse_elf32(input_data)

    load_phdr = None
    exidx_phdr = None
    for p in phdrs:
        if p['p_type'] == PT_LOAD:
            load_phdr = p
        elif p['p_type'] == PT_ARM_EXIDX:
            exidx_phdr = p

    if not load_phdr:
        raise ValueError("No LOAD segment in input ELF")

    load_data = input_data[load_phdr['p_offset']:
                           load_phdr['p_offset'] + load_phdr['p_filesz']]

    print(f"\nInput ELF:")
    print(f"  entry: {hdr['e_entry']:#010x}, flags: {hdr['e_flags']:#010x}")
    print(f"  LOAD: va={load_phdr['p_vaddr']:#010x} "
          f"fs={load_phdr['p_filesz']:#x} ms={load_phdr['p_memsz']:#x}")
    if exidx_phdr:
        print(f"  EXIDX: va={exidx_phdr['p_vaddr']:#010x} "
              f"fs={exidx_phdr['p_filesz']:#x}")

    # 4 program headers
    num_phdrs = 4 if exidx_phdr else 3
    ehdr_size = 52
    null0_filesz = ehdr_size + num_phdrs * 32

    num_hashes = num_phdrs
    code_size = num_hashes * HASH_ALGO_SIZE
    hash_seg_size = 0x28 + code_size + sig_size + cert_chain_size

    if exidx_phdr:
        hash_vaddr = ((exidx_phdr['p_vaddr'] + exidx_phdr['p_memsz'] +
                       0xFFF) & ~0xFFF)
    else:
        hash_vaddr = ((load_phdr['p_vaddr'] + load_phdr['p_filesz'] +
                       0xFFF) & ~0xFFF)
    hash_memsz = (hash_seg_size + 0xFFF) & ~0xFFF

    new_phdrs = []
    new_phdrs.append({
        'p_type': PT_NULL, 'p_offset': 0,
        'p_vaddr': 0, 'p_paddr': 0,
        'p_filesz': null0_filesz, 'p_memsz': 0,
        'p_flags': PHDR_FLAGS_NULL0, 'p_align': 0
    })
    new_phdrs.append({
        'p_type': PT_NULL, 'p_offset': HASH_SEG_OFFSET,
        'p_vaddr': hash_vaddr, 'p_paddr': hash_vaddr,
        'p_filesz': hash_seg_size, 'p_memsz': hash_memsz,
        'p_flags': PHDR_FLAGS_HASH, 'p_align': 0x1000
    })
    if exidx_phdr:
        new_phdrs.append({
            'p_type': PT_ARM_EXIDX,
            'p_offset': LOAD_SEG_OFFSET + (exidx_phdr['p_vaddr'] -
                                            load_phdr['p_vaddr']),
            'p_vaddr': exidx_phdr['p_vaddr'],
            'p_paddr': exidx_phdr['p_paddr'],
            'p_filesz': exidx_phdr['p_filesz'],
            'p_memsz': exidx_phdr['p_memsz'],
            'p_flags': exidx_phdr['p_flags'],
            'p_align': exidx_phdr['p_align']
        })
    new_phdrs.append({
        'p_type': PT_LOAD, 'p_offset': LOAD_SEG_OFFSET,
        'p_vaddr': load_phdr['p_vaddr'],
        'p_paddr': load_phdr['p_paddr'],
        'p_filesz': load_phdr['p_filesz'],
        'p_memsz': load_phdr['p_memsz'],
        'p_flags': PHDR_FLAGS_LOAD,
        'p_align': LOAD_SEG_OFFSET
    })

    # Allocate output
    total_size = LOAD_SEG_OFFSET + load_phdr['p_filesz']
    output = bytearray(total_size)

    # ELF header
    output[0:4] = ELFMAG
    output[4] = ELFCLASS32
    output[5] = ELFDATA2LSB
    output[6] = 1
    struct.pack_into('<2HI4I6H', output, 16,
                     ET_EXEC, EM_ARM, 1,
                     hdr['e_entry'], ehdr_size, 0,
                     hdr['e_flags'],
                     ehdr_size, 32, num_phdrs,
                     40, 0, 0)

    # Program headers
    for i, p in enumerate(new_phdrs):
        off = ehdr_size + i * 32
        struct.pack_into('<8I', output, off,
                         p['p_type'], p['p_offset'],
                         p['p_vaddr'], p['p_paddr'],
                         p['p_filesz'], p['p_memsz'],
                         p['p_flags'], p['p_align'])

    # LOAD segment
    output[LOAD_SEG_OFFSET:LOAD_SEG_OFFSET + len(load_data)] = load_data

    # Compute hashes
    hashes = bytearray(code_size)
    for i, p in enumerate(new_phdrs):
        if i == 1:
            pass  # hash segment's own hash = zeros
        else:
            seg_data = output[p['p_offset']:p['p_offset'] + p['p_filesz']]
            h = hashlib.sha256(seg_data).digest()
            hashes[i * HASH_ALGO_SIZE:(i + 1) * HASH_ALGO_SIZE] = h

    # Hash segment header
    hash_hdr = struct.pack('<10I',
        0, 3, 0,
        hash_vaddr + 0x28,
        hash_seg_size - 0x28,
        code_size,
        hash_vaddr + 0x28 + code_size,
        sig_size,
        hash_vaddr + 0x28 + code_size + sig_size,
        cert_chain_size
    )

    # Assemble hash segment
    hash_segment = hash_hdr + bytes(hashes) + signature + cert_chain_bytes
    assert len(hash_segment) == hash_seg_size
    output[HASH_SEG_OFFSET:HASH_SEG_OFFSET + hash_seg_size] = hash_segment

    print(f"\nSigned ELF layout:")
    for i, p in enumerate(new_phdrs):
        tname = {0: 'NULL', 1: 'LOAD', 0x70000001: 'EXIDX'}.get(
            p['p_type'], f"{p['p_type']:#x}")
        print(f"  phdr[{i}]: {tname:5s} off={p['p_offset']:#08x} "
              f"va={p['p_vaddr']:#010x} fs={p['p_filesz']:#08x}")
    print(f"  Total: {total_size} bytes ({total_size/1024:.1f} KB)")

    return bytes(output), bytes(hashes)


def verify_stock(stock_data):
    """Verify hash computation against stock binary."""
    _, phdrs = parse_elf32(stock_data)
    print("Verifying hash algorithm against stock:")
    all_ok = True
    for i, p in enumerate(phdrs):
        stored = stock_data[0x1028 + i * 32:0x1028 + (i + 1) * 32]
        if i == 1:
            ok = (stored == b'\x00' * 32)
            status = "OK (zeros)" if ok else "FAIL"
        else:
            seg_data = stock_data[p['p_offset']:p['p_offset'] + p['p_filesz']]
            computed = hashlib.sha256(seg_data).digest()
            ok = (computed == stored)
            status = "OK" if ok else "MISMATCH"
        print(f"  phdr[{i}]: {status}")
        if not ok:
            all_ok = False
    return all_ok


def main():
    script_dir = os.path.dirname(os.path.abspath(__file__))
    repo_root = os.path.dirname(script_dir)

    parser = argparse.ArgumentParser(
        description='Sign rebuilt LK ELF for MSM8909 SBL1')
    parser.add_argument('--stock',
                        default=os.environ.get(
                            'ABOOT_BIN',
                            os.path.join(repo_root, '..', 'edl-dump',
                                         'aboot.bin')))
    parser.add_argument('--certs',
                        default=os.path.join(repo_root, 'certs',
                                             'aboot_certs.bin'),
                        help='Extracted signature+cert-chain file that '
                             '--mode=stock consumes (default certs/aboot_certs.bin)')
    parser.add_argument('--extract-certs', action='store_true',
                        help='One-time setup: read --stock and write just the '
                             'signature+cert chain to --certs, then exit. The '
                             'full stock binary is not needed after this.')
    parser.add_argument('--input',
                        default=os.path.join(repo_root,
                                             'build-msm8909/emmc_appsboot.mbn'))
    parser.add_argument('--output',
                        default=os.path.join(repo_root,
                                             'build-msm8909/aboot_signed.bin'))
    parser.add_argument('--pad', type=int, default=1048576,
                        help='Pad output to this size (default: 1MB)')
    parser.add_argument('--verify-only', action='store_true')
    args = parser.parse_args()

    # --extract-certs: read the proprietary stock binary once and cache just
    # the sig + cert chain into the repo-local certs file, then stop.
    if args.extract_certs:
        if not os.path.exists(args.stock):
            print(f"ERROR: stock aboot.bin not found: {args.stock}\n"
                  f"       Point --stock (or $ABOOT_BIN) at the stock binary "
                  f"from the partition dump.", file=sys.stderr)
            sys.exit(1)
        print(f"Reading stock: {args.stock}")
        with open(args.stock, 'rb') as f:
            stock_data = f.read()
        if not verify_stock(stock_data):
            print("ERROR: Hash verification against stock failed!",
                  file=sys.stderr)
            sys.exit(1)
        signature, cert_chain, _, _ = extract_stock_certs(stock_data)
        write_certs_file(args.certs, signature, cert_chain)
        print(f"\nWrote {args.certs} "
              f"(sig={len(signature):#x}, certs={len(cert_chain):#x}).\n"
              f"This file is git-ignored; the build now signs without the "
              f"full stock binary.")
        sys.exit(0)

    if args.verify_only:
        if not os.path.exists(args.stock):
            print(f"ERROR: stock aboot.bin not found: {args.stock}",
                  file=sys.stderr)
            sys.exit(1)
        with open(args.stock, 'rb') as f:
            stock_data = f.read()
        sys.exit(0 if verify_stock(stock_data) else 1)

    # Read input ELF
    print(f"Reading input: {args.input}")
    with open(args.input, 'rb') as f:
        input_data = f.read()

    # Copy the stock signature + cert chain (cached in the certs file) into the
    # rebuilt image's hash segment. This is the ONLY supported signing path:
    # SBL1 enforces a fused root of trust on aboot's cert chain, so the stock
    # QPSA chain is mandatory and a self-generated one bricks the device. The
    # hash-table signature itself is not verified (it's over the stock hashes,
    # not our rebuilt code), which is why copying it is sufficient.
    if not os.path.exists(args.certs):
        print(f"\nERROR: cert chain not found: {args.certs}\n"
              f"       The Qualcomm-format aboot_signed.bin needs the stock "
              f"signature/cert chain, which is proprietary and NOT tracked.\n"
              f"       One-time setup — extract it from the stock aboot.bin "
              f"(in the partition dump):\n"
              f"         python3 tools/sign_mbn.py --extract-certs "
              f"--stock /path/to/edl-dump/aboot.bin\n"
              f"       (defaults to --stock $ABOOT_BIN or ../edl-dump/aboot.bin).",
              file=sys.stderr)
        sys.exit(2)
    print(f"\nSigning with stock cert chain from {args.certs}")
    signature, cert_chain, sig_size, cert_size = read_certs_file(args.certs)
    signed, _ = build_signed_elf(input_data, signature, cert_chain,
                                 sig_size, cert_size)

    # Pad
    if args.pad and len(signed) < args.pad:
        signed = signed + b'\x00' * (args.pad - len(signed))
        print(f"\n  Padded to {args.pad} bytes (1 MB)")

    # Write output
    print(f"Writing: {args.output}")
    with open(args.output, 'wb') as f:
        f.write(signed)

    # Self-verification
    print("\nSelf-verification (hash table):")
    with open(args.output, 'rb') as f:
        out_data = f.read()
    _, out_phdrs = parse_elf32(out_data)
    for i, p in enumerate(out_phdrs):
        stored = out_data[HASH_SEG_OFFSET + 0x28 + i * HASH_ALGO_SIZE:
                          HASH_SEG_OFFSET + 0x28 + (i + 1) * HASH_ALGO_SIZE]
        if i == 1:
            ok = (stored == b'\x00' * 32)
        else:
            seg = out_data[p['p_offset']:p['p_offset'] + p['p_filesz']]
            ok = (hashlib.sha256(seg).digest() == stored)
        print(f"  phdr[{i}]: {'OK' if ok else 'FAIL'}")

    print(f"\nDone. Flash with: fastboot flash aboot {args.output}")


if __name__ == '__main__':
    main()
