#!/usr/bin/env python3
"""Build the DJGPP Binutils 2.7 GAS source with a Linux host compiler.

bnu27s.zip ships DOS 8.3 names and DJGPP Makefile templates, not Autoconf.
This recreates the Makefiles, supplies DOS aliases/response-file helpers,
and builds the BFD/opcodes/libibert/GAS dependency chain. The optional
djgpp/tc-i386.dif is intentionally not applied: it changes GO32 .align.
Two declaration-only compatibility edits are made only in the extracted
working tree and recorded as a hashed patch.
"""
from __future__ import annotations

import argparse
import difflib
import hashlib
import json
import os
import re
import shutil
import subprocess
import tempfile
from pathlib import Path

CFLAGS = "-O -std=gnu89 -Wno-error=implicit-function-declaration -DO_BINARY=0 -DO_TEXT=0"
DIRS = ("bfd", "libibert", "opcodes", "binutils", "gas", "ld", "gprof")


def execute(args, root, env, stdout=None):
    subprocess.run(args, cwd=root, env=env, check=True, stdout=stdout)


def link_alias(path: Path, short: Path) -> None:
    if not path.exists() and not path.is_symlink() and short.exists():
        path.parent.mkdir(parents=True, exist_ok=True)
        path.symlink_to(short.name)


def configure_makefiles(root: Path) -> None:
    djgpp = root / "djgpp"
    with tempfile.TemporaryDirectory() as temp:
        sedfile = Path(temp) / "rules.sed"
        for directory in DIRS:
            common = (djgpp / "common.sed").read_bytes().replace(b"\r\n", b"\n").replace(b"\r", b"\n")
            specific = (djgpp / f"{directory}.sed").read_bytes().replace(b"\r\n", b"\n").replace(b"\r", b"\n")
            sedfile.write_bytes(common.replace(b"@SRCDIR@", b".") + specific)
            source = root / directory / "makefile.in"
            if not source.is_file():
                raise FileNotFoundError(source)
            with (root / directory / "Makefile").open("wb") as output:
                execute(["sed", "-f", str(sedfile), str(source)], root, os.environ.copy(), output)

    bfd = root / "bfd" / "Makefile"
    raw = bfd.read_bytes()
    old = b"tdefaults=-DSELECT_VECS=&go32coff_vec,&go32stubbedcoff_vec,&i386aout_vec" + bytes((92, 10)) + b"\t-DDEFAULT_VECTOR=go32coff_vec -DSELECT_ARCHITECTURES=&bfd_i386_arch"
    new = b"tdefaults='-DSELECT_VECS=&go32coff_vec,&go32stubbedcoff_vec,&i386aout_vec'" + bytes((92, 10)) + b"\t'-DDEFAULT_VECTOR=go32coff_vec' '-DSELECT_ARCHITECTURES=&bfd_i386_arch'"
    if old not in raw:
        raise ValueError("DJGPP BFD target-vector make variable not found")
    bfd.write_bytes(raw.replace(old, new, 1))
    all_make = (djgpp / "all.mak").read_bytes().replace(b"\r\n", b"\n").replace(b"\r", b"\n")
    (root / "Makefile").write_bytes(all_make.replace(b"SUBDIRS=bfd libiberty", b"SUBDIRS=bfd libibert"))


def aliases(root: Path) -> None:
    include = root / "include"
    for long_name, short_name in (
        ("libiberty.h", "libibert.h"), ("floatformat.h", "floatfor.h"),
        ("fopen-bin.h", "fopen-bi.h"), ("fopen-same.h", "fopen-sa.h"),
    ):
        link_alias(include / long_name, include / short_name)
    link_alias(root / "libiberty", root / "libibert")
    link_alias(root / "libibert/functions.def", root / "libibert/function.def")

    pattern = re.compile(r"(?<![A-Za-z0-9_$])([A-Za-z0-9_./+-]+\.(?:c|h))")
    for makefile in root.glob("*/Makefile"):
        text = makefile.read_text(encoding="latin-1", errors="ignore")
        for token in pattern.findall(text):
            if "$" in token:
                continue
            target = makefile.parent / token
            link_alias(target, target.with_name(target.stem[:8] + target.suffix))
            short = include / (Path(token).stem[:8] + Path(token).suffix)
            link_alias(include / Path(token).name, short)

    for source in root.rglob("*"):
        if not source.is_file() or source.suffix not in {".c", ".h"}:
            continue
        text = source.read_text(encoding="latin-1", errors="ignore")
        for name in re.findall(r'^\s*#\s*include\s*"([^"]+)"', text, re.MULTILINE):
            if "/" in name or (source.parent / name).exists() or (include / name).exists():
                continue
            short = Path(name).stem[:8] + Path(name).suffix
            link_alias(source.parent / name, source.parent / short)
            link_alias(include / name, include / short)


def compatibility_patch(root: Path, provenance: Path) -> str:
    cpu, tc = root / "gas/targ-cpu.h", root / "gas/tc.h"
    old_cpu, old_tc = cpu.read_bytes(), tc.read_bytes()

    def remove(data: bytes, declaration: bytes) -> bytes:
        ending = b"\r\n" if b"\r\n" in data else b"\n"
        needle = declaration + ending
        if data.count(needle) != 1:
            raise ValueError(f"expected exactly one declaration: {declaration.decode()}")
        return data.replace(needle, b"", 1)

    new_cpu = remove(old_cpu, b"extern const struct relax_type md_relax_table[];")
    new_cpu = remove(new_cpu, b"extern int flag_16bit_code;")
    ending = b"\r\n" if b"\r\n" in old_tc else b"\n"
    typedef = b"typedef struct relax_type relax_typeS;" + ending
    declaration = b"extern const relax_typeS md_relax_table[];" + ending
    if old_tc.count(typedef) != 1 or declaration in old_tc:
        raise ValueError("unexpected tc.h relax_type declaration")
    new_tc = old_tc.replace(typedef, typedef + declaration, 1)
    cpu.write_bytes(new_cpu)
    tc.write_bytes(new_tc)

    patch = []
    for name, before, after in (("gas/targ-cpu.h", old_cpu, new_cpu), ("gas/tc.h", old_tc, new_tc)):
        patch.extend(difflib.unified_diff(before.decode("latin-1").splitlines(True),
                                          after.decode("latin-1").splitlines(True),
                                          fromfile=f"a/{name}", tofile=f"b/{name}"))
    data = "".join(patch).encode("latin-1")
    provenance.mkdir(parents=True, exist_ok=True)
    (provenance / "binutils27-host-compat.patch").write_bytes(data)
    digest = hashlib.sha256(data).hexdigest()
    (provenance / "binutils27-host-compat.patch.sha256").write_text(
        f"{digest}  binutils27-host-compat.patch\n", encoding="ascii")
    return digest


def wrappers(directory: Path) -> None:
    directory.mkdir(parents=True, exist_ok=True)
    files = {
        "update": r'''#!/bin/sh
set -eu
src=$1 dst=$2
if [ ! -f "$dst" ] || ! cmp -s "$src" "$dst"; then cp "$src" "$dst"; fi
rm -f "$src"
''',
        "echo.exe": r'''#!/bin/sh
set -eu
mode=stdout; out=
if [ "$#" -gt 0 ] && [ "$1" = "-o" ]; then mode=write; out=$2; shift 2
elif [ "$#" -gt 0 ] && [ "$1" = "-oa" ]; then mode=append; out=$2; shift 2
fi
if [ "$mode" = write ]; then printf '%s\n' "$*" > "$out"
elif [ "$mode" = append ]; then printf '%s\n' "$*" >> "$out"
else printf '%s\n' "$*"
fi
''',
        "redir": r'''#!/bin/sh
set -eu
outmode=; out=; in=; err=; err_to_out=0
while [ "$#" -gt 0 ]; do
 case "$1" in
  -o) outmode=write; out=$2; shift 2 ;;
  -oa) outmode=append; out=$2; shift 2 ;;
  -i) in=$2; shift 2 ;;
  -e) err=$2; shift 2 ;;
  -eo) err_to_out=1; shift ;;
  *) break ;;
 esac
done
[ "$#" -gt 0 ] || exit 2
if [ -n "$out" ]; then
  if [ -n "$in" ] && [ "$err_to_out" = 1 ]; then
    if [ "$outmode" = append ]; then "$@" < "$in" >> "$out" 2>&1; else "$@" < "$in" > "$out" 2>&1; fi
  elif [ -n "$in" ]; then
    if [ "$outmode" = append ]; then "$@" < "$in" >> "$out"; else "$@" < "$in" > "$out"; fi
  elif [ "$err_to_out" = 1 ]; then
    if [ "$outmode" = append ]; then "$@" >> "$out" 2>&1; else "$@" > "$out" 2>&1; fi
  elif [ "$outmode" = append ]; then "$@" >> "$out"
  else "$@" > "$out"
  fi
elif [ "$err" = nul ]; then "$@" 2>/dev/null
else "$@"
fi
''',
        "make": r'''#!/usr/bin/env bash
set -euo pipefail
args=()
for arg in "$@"; do
  if [[ "$arg" == @* ]]; then
    file=$(printf '%s' "$arg" | cut -c2-)
    if [[ -f "$file" ]]; then
      while IFS= read -r line || [[ -n "$line" ]]; do
        for word in $line; do args+=("$word"); done
      done < "$file"
    else
      args+=("$arg")
    fi
  else
    args+=("$arg")
  fi
done
exec /usr/bin/make "${args[@]}"
''',
    }
    for name, script in files.items():
        path = directory / name
        path.write_text(script, encoding="utf-8")
        path.chmod(0o755)


def build(source: Path, provenance: Path, jobs: int = 2) -> dict:
    root = source.resolve()
    if not (root / "djgpp/all.mak").is_file() or not (root / "gas/targ-cpu.c").is_file():
        raise ValueError(f"not a bnu27s DJGPP source root: {root}")
    configure_makefiles(root)
    aliases(root)
    compat_sha = compatibility_patch(root, provenance)

    for relative in ("bfd/config.status", "bfd/stamp-h", "opcodes/config.status",
                     "opcodes/stamp-h", "gas/config.status", "gas/config-stamp", "gas/conf"):
        path = root / relative
        path.parent.mkdir(parents=True, exist_ok=True)
        path.touch()

    wrapper_dir = provenance / "host-wrappers"
    wrappers(wrapper_dir)
    env = os.environ.copy()
    env["PATH"] = str(wrapper_dir) + os.pathsep + env.get("PATH", "")
    env["MAKE"] = str(wrapper_dir / "make")
    for directory in ("libibert", "bfd", "opcodes", "gas"):
        print(f"[binutils-2.7] building {directory}", flush=True)
        execute(["make", "-f", "Makefile", "-C", directory, f"-j{jobs}",
                 f"MAKE={wrapper_dir / 'make'}", f"CFLAGS={CFLAGS}", "all"], root, env)

    assembler = root / "gas/as.new"
    if not assembler.is_file() or not os.access(assembler, os.X_OK):
        raise FileNotFoundError(f"assembler not produced: {assembler}")
    alias = root / "gas/as-new"
    shutil.copy2(assembler, alias)

    with tempfile.TemporaryDirectory(prefix="binutils27-align-") as temp:
        probe = Path(temp)
        source_file, object_file = probe / "align.s", probe / "align.o"
        source_file.write_text(".text\n.byte 0x90\n.align 4\n.byte 0x90\n", encoding="ascii")
        execute([str(assembler), "-o", str(object_file), str(source_file)], probe, env)
        objdump = shutil.which("objdump")
        if not objdump:
            raise RuntimeError("objdump is required for the GO32 .align probe")
        output = subprocess.run([objdump, "-h", str(object_file)], cwd=probe, env=env,
                                 check=True, text=True, capture_output=True).stdout
        match = re.search(r"^\s*\d+\s+\.text\s+([0-9a-fA-F]+)", output, re.MULTILINE)
        if not match:
            raise RuntimeError(f"could not parse .text size:\n{output}")
        text_size = int(match.group(1), 16)
        if text_size != 8:
            raise RuntimeError(f"expected byte-alignment .text size 8, got {text_size}")
        (provenance / "binutils27-align-probe.txt").write_text(
            f".align 4 byte-semantics probe: .text size = {text_size} bytes\n{output}",
            encoding="utf-8")

    digest = hashlib.sha256(alias.read_bytes()).hexdigest()
    compiler = subprocess.run(["gcc", "--version"], text=True, capture_output=True, check=True).stdout.splitlines()[0]
    make_version = subprocess.run(["make", "--version"], text=True, capture_output=True, check=True).stdout.splitlines()[0]
    record = {
        "source": "bnu27s.zip DJGPP 2.7 source archive",
        "build_mode": "DJGPP Makefiles regenerated from bundled sed rules; host-native GAS",
        "target": "GO32 i386 COFF",
        "host_compiler": compiler,
        "make": make_version,
        "cflags": CFLAGS,
        "optional_djgpp_tc_i386_patch_applied": False,
        "USE_ALIGN_PTWO": False,
        "host_compatibility_patch_sha256": compat_sha,
        "assembler_sha256": digest,
        "align_probe_text_size": text_size,
        "align_semantics": "byte count",
    }
    (provenance / "binutils27-build.json").write_text(json.dumps(record, indent=2, sort_keys=True) + "\n",
                                                       encoding="utf-8")
    (provenance / "binutils27-as-new.sha256").write_text(f"{digest}  as-new\n", encoding="ascii")
    print(json.dumps(record, indent=2, sort_keys=True), flush=True)
    return record


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", type=Path, required=True)
    parser.add_argument("--provenance", type=Path, required=True)
    parser.add_argument("--jobs", type=int, default=2)
    args = parser.parse_args()
    build(args.source, args.provenance, args.jobs)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
