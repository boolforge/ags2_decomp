#!/usr/bin/env python3
"""Clean-slate reproducible build + strict unmasked bitmatch verifier for AGS 2.x versions.

Copies <version>/src and headers into a fresh empty directory, compiles all engine
translation units from scratch using the controlled DJGPP 2.01 + GCC 2.8.1 + Binutils 2.8.1
toolchain in headless DOSBox-X, and verifies 100.00%% strict relocation-applied bit-equality
via tools/sweep.py (zero masking, zero padding repair).
"""
from __future__ import annotations

import argparse
import json
import os
import shutil
import subprocess
import sys
from pathlib import Path

ENGINE_SOURCES = [
    ("ac.cpp", "AC.O"),
    ("acdialog.cpp", "ACDIALOG.O"),
    ("aclang.cpp", "ACLANG.O"),
    ("acsetup.cpp", "ACSETUP.O"),
    ("cdrom32.cpp", "CDROM32.O"),
    ("Clib32.cpp", "CLIB32.O"),
    ("lzw.cpp", "LZW.O"),
    ("mouse32.cpp", "MOUSE32.O"),
    ("routefnd.cpp", "ROUTEFND.O"),
    ("scriptrt.cpp", "SCRIPTRT.O"),
]


def stage_clean_build(repo_root: Path, version: str, work_dir: Path) -> Path:
    if work_dir.exists():
        shutil.rmtree(work_dir)
    v_dir = work_dir / version
    src_dst = v_dir / "src"
    inc_dst = v_dir / "inc"
    src_dst.mkdir(parents=True)
    inc_dst.mkdir(parents=True)

    # Copy all engine sources/headers verbatim from git working tree
    src_src = repo_root / version / "src"
    for p in src_src.iterdir():
        if p.is_file():
            shutil.copy2(p, src_dst / p.name)

    # Copy dependency headers into inc/ (same flat layout as RHIDE include dirs)
    deps_root = repo_root / version / "deps"
    for hdr_dir in [
        deps_root / "allegro",
        deps_root / "jgmod",
        deps_root / "libamp",
        deps_root / "seer",
    ]:
        if hdr_dir.is_dir():
            for h in hdr_dir.glob("*.h"):
                shutil.copy2(h, inc_dst / h.name)
            for sub in ("include", "src"):
                if (hdr_dir / sub).is_dir():
                    for h in (hdr_dir / sub).glob("*.h"):
                        if not (inc_dst / h.name).exists():
                            shutil.copy2(h, inc_dst / h.name)
    return src_dst


def build_objects(toolchain_root: Path, version: str, work_dir: Path, src_dst: Path, only_tus: set[str] | None = None) -> None:
    lines = [
        "@echo off",
        "set DJGPP=C:\\DJGPP\\DJGPP.ENV",
        "set PATH=C:\\DJGPP\\BIN;%PATH%",
        "d:",
        f"cd \\{version.upper()}\\SRC",
    ]
    built_targets = []
    for idx, (src_name, obj_name) in enumerate(ENGINE_SOURCES, 1):
        # Case-insensitive match on host
        actual = next((p.name for p in src_dst.iterdir() if p.name.lower() == src_name.lower()), None)
        if not actual:
            continue
        if only_tus and actual.lower() not in only_tus:
            continue
        err_file = f"E{idx}.TXT"
        lines.append(f"redir -eo gxx -c -O0 -I. -I../inc {actual} -o {obj_name} > D:\\{err_file}")
        built_targets.append((actual, obj_name, err_file))
    lines.append("exit")
    (work_dir / "REPRO.BAT").write_text("\r\n".join(lines) + "\r\n", encoding="ascii")

    env = dict(os.environ, SDL_VIDEODRIVER="dummy", SDL_AUDIODRIVER="dummy")
    cmd = [
        "dosbox-x", "-fastlaunch", "-silent",
        "-set", "output=dummy", "-set", "cycles=max", "-set", "memsize=64",
        "-c", f"mount c {toolchain_root.resolve()}",
        "-c", f"mount d {work_dir.resolve()}",
        "-c", "d:",
        "-c", "REPRO.BAT",
    ]
    subprocess.run(cmd, env=env, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)

    for actual, obj_name, err_file in built_targets:
        if not (src_dst / obj_name).exists():
            err_path = work_dir / err_file
            err_txt = err_path.read_text(errors="replace") if err_path.exists() else "<no log>"
            raise RuntimeError(f"Clean build failed for {version}/{actual} -> {obj_name}:\n{err_txt}")


def main() -> int:
    ap = argparse.ArgumentParser(description="Clean-slate build & 100% strict bitmatch verifier")
    ap.add_argument("--version", required=True, help="Version directory (e.g. ags200)")
    ap.add_argument("--repo-root", type=Path, default=Path("."))
    ap.add_argument("--toolchain", type=Path, default=Path("work/bnu281-root"))
    ap.add_argument("--require-100", action="store_true", help="Exit non-zero if strict < 100.00%%")
    ap.add_argument("--tu", action="append", default=[], help="Fast incremental rebuild of specific .cpp TU(s) only (disallowed with --require-100)")
    ap.add_argument("--brief", action="store_true", help="Print compact root-cause triage from sweep.py")
    args = ap.parse_args()

    repo_root = args.repo_root.resolve()
    work_dir = repo_root / "work" / "repro-check" / args.version
    only_tus = {t.lower() for t in args.tu} if args.tu else None
    if only_tus and args.require_100:
        raise SystemExit("--tu cannot be combined with --require-100 (100% proof requires clean-slate full build)")
    if only_tus and (work_dir / args.version / "src").is_dir():
        src_dst = work_dir / args.version / "src"
        for p in (repo_root / args.version / "src").iterdir():
            if p.is_file():
                shutil.copy2(p, src_dst / p.name)
        build_objects(args.toolchain.resolve(), args.version, work_dir, src_dst, only_tus=only_tus)
    else:
        src_dst = stage_clean_build(repo_root, args.version, work_dir)
        build_objects(args.toolchain.resolve(), args.version, work_dir, src_dst)

    env = dict(os.environ)
    gnu_bin = repo_root / "local-tools" / "gnu-i386-binutils" / "bin"
    if gnu_bin.is_dir():
        env["PATH"] = f"{gnu_bin}:{env.get('PATH', '')}"

    out_json = work_dir / "sweep_repro.json"
    subprocess.run([
        sys.executable, str(repo_root / "tools" / "sweep.py"),
        "--repo-root", str(repo_root),
        "--version", args.version,
        "--objects", str(src_dst),
        "--quiet",
        *(("--brief",) if args.brief else ()),
        "--json", str(out_json),
    ], env=env, check=True)

    d = json.loads(out_json.read_text())
    eng = int(d["engine_functions"])
    strict = int(d["bitmatch_exact"])
    pct = 100.0 * strict / eng if eng else 0.0
    print(f"[REPRO {args.version}] clean-slate strict relocation-applied exact: {strict}/{eng} ({pct:.2f}%)")
    if args.require_100 and strict != eng:
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
