#!/usr/bin/env python3
"""Generate compile_commands.json for clangd from a `make -n` dry run.

The real build runs GCC 4.8 under qemu inside a container, which clangd can
neither run nor query, so instead we dry-run make into a throwaway BUILDDIR
(avoiding the stale .d files in build-msm8909 whose container-side toolchain
paths abort the dry run), harvest every C compile line, and rewrite it into
a clang-flavoured entry:

  - compiler -> clang --target=armv7a-none-eabi (bare-metal ARM, like arm-eabi)
  - -include/-I paths pointing at the throwaway BUILDDIR are redirected to
    build-msm8909, where the real config.h lives (run `make` or
    tools/mac-build.sh at least once)
  - dependency/output args (-MD/-MT/-MF/-o) are dropped

Usage:  python3 tools/gen_compile_commands.py   (from the repo root)
"""

import json
import os
import shlex
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DRY_BUILDDIR = "build-clangd"
REAL_BUILDDIR = "build-msm8909"

EXTRA_FLAGS = [
    "--target=armv7a-none-eabi",
    "-ffreestanding",
    # GCC 4.8 defaults to gnu89, where implicit declarations and
    # unprototyped calls (which this tree leans on) are legal.
    "-std=gnu89",
    # clang's builtin stddef.h defines size_t (unsigned int, matching the
    # real arm-eabi target) before LK's sys/types.h typedefs its own
    # (unsigned long).  GNU stddef.h defines _SIZE_T_DEFINED_, which
    # types.h honours — predefine it so clang's definition stands, same
    # as a real gcc build where stddef.h is seen first.
    "-D_SIZE_T_DEFINED_",
    # GCC 4.8 accepts these silently; keep clangd from flagging the rest.
    "-Wno-unknown-warning-option",
    "-Wno-ignored-attributes",
    "-Wno-deprecated-non-prototype",
    "-Wno-typedef-redefinition",
    # Pre-existing in-tree patterns gcc 4.8 only warns about; keep them as
    # warnings instead of clang's default hard errors.
    "-Wno-error=implicit-function-declaration",
    "-Wno-error=implicit-int",
    "-Wno-error=return-mismatch",
    "-Wno-error=int-conversion",
    "-Wno-error=incompatible-pointer-types",
]

SKIP_WITH_ARG = {"-MT", "-MF", "-o"}
SKIP = {"-MD", "-finline"}


def main():
    out = subprocess.run(
        ["make", "-n", f"BUILDDIR={DRY_BUILDDIR}"],
        cwd=REPO, capture_output=True, text=True,
    ).stdout

    entries = []
    for line in out.splitlines():
        line = line.strip()
        if " -c " not in line or "arm-eabi-gcc" not in line:
            continue
        try:
            argv = shlex.split(line)
        except ValueError:
            continue

        src = None
        args = ["clang", *EXTRA_FLAGS]
        it = iter(range(len(argv)))
        i = 1
        while i < len(argv):
            a = argv[i]
            if a in SKIP_WITH_ARG:
                i += 2
                continue
            if a in SKIP:
                i += 1
                continue
            if a == "-c":
                src = argv[i + 1]
                i += 2
                continue
            a = a.replace(DRY_BUILDDIR, REAL_BUILDDIR)
            args.append(a)
            i += 1

        if not src or not src.endswith(".c"):
            continue  # skip .S files — clangd has nothing useful to say there
        args += ["-c", src]
        entries.append({"directory": REPO, "file": src, "arguments": args})

    path = os.path.join(REPO, "compile_commands.json")
    with open(path, "w") as f:
        json.dump(entries, f, indent=1)
    print(f"{len(entries)} entries -> {path}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
