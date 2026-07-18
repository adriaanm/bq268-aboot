#!/usr/bin/env python3
"""
Sign a rebuilt LK ELF for MSM8909 SBL1 loading.

Creates a Qualcomm-format signed ELF by:
1. Adding NULL program headers for hash table and cert chain
2. Computing SHA-256 hashes of each segment
3. RSA-signing the hash table
4. Building a proper X.509 certificate chain

Two signing modes:
  --mode=stock   Copy signature + cert chain from stock (signature won't verify)
  --mode=resign  Generate new keys, properly sign (default)

Usage:
  python3 tools/sign_mbn.py
  python3 tools/sign_mbn.py --mode=stock
  python3 tools/sign_mbn.py --input path/to/mbn --output path/to/signed.bin
"""

import argparse
import hashlib
import struct
import subprocess
import sys
import os
import tempfile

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

# Qualcomm attestation cert OU fields for aboot (SW_ID=9)
ATTEST_SW_ID   = "0000000000000009"
ATTEST_HW_ID   = "0000000000000000"
ATTEST_OEM_ID  = "0000"
ATTEST_MODEL_ID = "0000"
ATTEST_SHA_TYPE = "0001"  # SHA-256
ATTEST_DEBUG   = "0000000000000002"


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


def generate_keys_and_certs(tmpdir, sw_size_hex):
    """Generate RSA-2048 keys and X.509 cert chain matching Qualcomm format."""
    root_key = os.path.join(tmpdir, "root.key")
    ca_key = os.path.join(tmpdir, "ca.key")
    attest_key = os.path.join(tmpdir, "attest.key")
    root_cert = os.path.join(tmpdir, "root.der")
    ca_cert = os.path.join(tmpdir, "ca.der")
    attest_cert = os.path.join(tmpdir, "attest.der")

    def run(cmd):
        r = subprocess.run(cmd, shell=True, capture_output=True, text=True)
        if r.returncode != 0:
            print(f"CMD FAILED: {cmd}\n{r.stderr}")
            sys.exit(1)

    # Generate RSA-2048 keys
    for kf in [root_key, ca_key, attest_key]:
        run(f"openssl genrsa -out {kf} 2048 2>/dev/null")

    # Root cert (self-signed) - generate as PEM for CA signing, then convert
    root_pem = os.path.join(tmpdir, "root.pem")
    ca_pem = os.path.join(tmpdir, "ca.pem")
    root_subj = (
        "/C=US/ST=California/L=San Diego"
        "/OU=General Use Test Key (for testing only)"
        "/OU=CDMA Technologies/O=QUALCOMM"
        "/CN=QPSA F4 TEST ROOT"
    )
    run(f'openssl req -new -x509 -key {root_key} -out {root_pem} '
        f'-days 7300 -sha256 -subj "{root_subj}"')
    run(f'openssl x509 -in {root_pem} -out {root_cert} -outform DER')

    # CA cert (signed by root)
    ca_subj = (
        "/C=US/ST=CA/L=San Diego"
        "/OU=CDMA Technologies/O=QUALCOMM"
        "/CN=QPSA F4 TEST CA"
    )
    ca_csr = os.path.join(tmpdir, "ca.csr")
    run(f'openssl req -new -key {ca_key} -out {ca_csr} '
        f'-sha256 -subj "{ca_subj}"')
    run(f'openssl x509 -req -in {ca_csr} -CA {root_pem} -CAkey {root_key} '
        f'-out {ca_pem} -set_serial 5 -days 7300 -sha256')
    run(f'openssl x509 -in {ca_pem} -out {ca_cert} -outform DER')

    # Attestation cert (signed by CA) with Qualcomm OU fields
    attest_subj = (
        f"/C=US/CN=SecTools Test User/L=San Diego/O=SecTools/ST=California"
        f"/OU=01 {ATTEST_SW_ID} SW_ID"
        f"/OU=02 {ATTEST_HW_ID} HW_ID"
        f"/OU=04 {ATTEST_OEM_ID} OEM_ID"
        f"/OU=05 {sw_size_hex} SW_SIZE"
        f"/OU=06 {ATTEST_MODEL_ID} MODEL_ID"
        f"/OU=07 {ATTEST_SHA_TYPE} SHA256"
        f"/OU=03 {ATTEST_DEBUG} DEBUG"
    )
    attest_csr = os.path.join(tmpdir, "attest.csr")
    run(f'openssl req -new -key {attest_key} -out {attest_csr} '
        f'-sha256 -subj "{attest_subj}"')
    run(f'openssl x509 -req -in {attest_csr} -CA {ca_pem} -CAkey {ca_key} '
        f'-out {attest_cert} -outform DER -set_serial 1 -days 7300 -sha256')

    # Read all artifacts
    with open(attest_key, 'rb') as f:
        attest_key_pem = f.read()
    certs_der = []
    for cf in [attest_cert, ca_cert, root_cert]:
        with open(cf, 'rb') as f:
            certs_der.append(f.read())

    return attest_key_pem, certs_der


def rsa_sign_hash_table(attest_key_pem, hash_data, tmpdir):
    """RSA-sign the hash table using PKCS#1 v1.5 with SHA-256."""
    key_file = os.path.join(tmpdir, "attest.key")
    data_file = os.path.join(tmpdir, "hashtable.bin")
    sig_file = os.path.join(tmpdir, "signature.bin")

    with open(key_file, 'wb') as f:
        f.write(attest_key_pem)
    with open(data_file, 'wb') as f:
        f.write(hash_data)

    r = subprocess.run(
        f'openssl dgst -sha256 -sign {key_file} -out {sig_file} {data_file}',
        shell=True, capture_output=True, text=True)
    if r.returncode != 0:
        print(f"Signing failed: {r.stderr}")
        sys.exit(1)

    with open(sig_file, 'rb') as f:
        return f.read()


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
    parser.add_argument('--mode', choices=['stock', 'resign'],
                        default='resign',
                        help='stock=copy sig from certs file, resign=new keys')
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

    if args.mode == 'stock':
        # Mode 1: copy signature and certs cached from the stock binary
        # (signature won't cryptographically verify — fine, device unlocked).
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
        print(f"\nMode: stock (cert chain from {args.certs})")
        signature, cert_chain, sig_size, cert_size = \
            read_certs_file(args.certs)
        signed, _ = build_signed_elf(input_data, signature, cert_chain,
                                     sig_size, cert_size)
    else:
        # Mode 2: Generate new keys and properly sign
        print("\nMode: resign (generating new keys, proper RSA signature)")

        # We need to know sig_size and cert_chain_size upfront to build
        # the ELF structure. Do a two-pass approach:
        # Pass 1: build with dummy sig/certs to get hash table
        # Pass 2: sign hash table, rebuild with real sig/certs

        with tempfile.TemporaryDirectory() as tmpdir:
            # Get LOAD segment size for SW_SIZE field in attestation cert
            hdr, phdrs = parse_elf32(input_data)
            load_filesz = 0
            for p in phdrs:
                if p['p_type'] == PT_LOAD:
                    load_filesz = p['p_filesz']
            sw_size_hex = f"{load_filesz >> 3:08X}"

            # Generate keys and certs
            print("  Generating RSA-2048 keys and X.509 certificate chain...")
            attest_key_pem, certs_der = generate_keys_and_certs(
                tmpdir, sw_size_hex)

            # Build cert chain: concatenated DER certs, padded to 0x1800
            CERT_CHAIN_SIZE = 0x1800  # 6144 bytes (matches stock)
            SIG_SIZE = 0x100  # 256 bytes (RSA-2048)

            raw_certs = b''.join(certs_der)
            if len(raw_certs) > CERT_CHAIN_SIZE:
                print(f"ERROR: cert chain too large: {len(raw_certs)} > "
                      f"{CERT_CHAIN_SIZE}")
                sys.exit(1)
            # Pad with 0xFF (matching stock padding pattern)
            cert_chain = raw_certs + b'\xff' * (CERT_CHAIN_SIZE -
                                                 len(raw_certs))

            # Pass 1: Build ELF with dummy signature to get hash table
            dummy_sig = b'\x00' * SIG_SIZE
            signed, hash_table = build_signed_elf(
                input_data, dummy_sig, cert_chain, SIG_SIZE, CERT_CHAIN_SIZE)

            # Sign the hash table (all hashes concatenated)
            print("\n  Signing hash table with attestation key...")
            signature = rsa_sign_hash_table(attest_key_pem, hash_table,
                                            tmpdir)
            if len(signature) != SIG_SIZE:
                print(f"ERROR: signature size {len(signature)} != {SIG_SIZE}")
                sys.exit(1)

            # Pass 2: Rebuild with real signature
            signed, _ = build_signed_elf(
                input_data, signature, cert_chain, SIG_SIZE, CERT_CHAIN_SIZE)

            # Verify the signature
            print("\n  Verifying RSA signature...")
            sig_file = os.path.join(tmpdir, "final_sig.bin")
            hash_file = os.path.join(tmpdir, "final_hash.bin")
            pub_key = os.path.join(tmpdir, "attest_pub.pem")

            # Extract public key
            key_file = os.path.join(tmpdir, "attest.key")
            subprocess.run(
                f'openssl rsa -in {key_file} -pubout -out {pub_key}',
                shell=True, capture_output=True)

            # Write final signature and hash table
            with open(sig_file, 'wb') as f:
                f.write(signed[HASH_SEG_OFFSET + 0x28 + 4 * HASH_ALGO_SIZE:
                               HASH_SEG_OFFSET + 0x28 + 4 * HASH_ALGO_SIZE +
                               SIG_SIZE])
            with open(hash_file, 'wb') as f:
                f.write(signed[HASH_SEG_OFFSET + 0x28:
                               HASH_SEG_OFFSET + 0x28 + 4 * HASH_ALGO_SIZE])

            r = subprocess.run(
                f'openssl dgst -sha256 -verify {pub_key} '
                f'-signature {sig_file} {hash_file}',
                shell=True, capture_output=True, text=True)
            print(f"  RSA verify: {r.stdout.strip()}")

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
