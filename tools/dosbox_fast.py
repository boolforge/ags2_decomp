#!/usr/bin/env python3
"""Fast parallel headless DOSBox-X + DJGPP CLI compiler & DOS runner bridge.

Designed for both Android ARM64 (Termux) and Linux x86_64 hosts:
- Uses DOS 8.3-safe `gxx.exe` / `gcc.exe` + `redir -eo` (avoids DOSBox-X `g++`
  filename issues while preserving exact GCC/G++ 2.8.1 codegen).
- Compiles independent translation units in parallel across isolated temporary
  DOSBox-X workspaces (major speedup on interpreter-mode ARM64 hosts).
- Supports running arbitrary DOS/DJGPP executables headlessly with captured
  stdout/stderr and deterministic timeouts.
"""
from __future__ import annotations

import argparse
import concurrent.futures
import os
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

CRLF = "\r\n"


def write_fast_conf(conf_path: Path, memsize_mb: int = 64) -> Path:
    conf_path.write_text(
        "[sdl]\n"
        "output=surface\n"
        "fullscreen=false\n"
        "\n"
        "[dosbox]\n"
        "machine=svga_s3\n"
        f"memsize={memsize_mb}\n"
        "lfn=true\n"
        "\n"
        "[cpu]\n"
        "core=dynamic\n"
        "cycles=max\n"
        "\n"
        "[mixer]\n"
        "nosound=true\n",
        encoding="utf-8",
    )
    return conf_path


def run_dos_command(
    dosbox: str,
    toolchain: Path,
    workdir: Path,
    commands: list[str],
    timeout: float = 300.0,
    memsize_mb: int = 64,
) -> tuple[int, str, float]:
    """Run DOS commands inside headless DOSBox-X and return (rc, combined_log, elapsed_s)."""
    tc = toolchain.resolve()
    c_root = tc.parent if tc.name.lower() == "djgpp" else tc
    workdir = workdir.resolve()
    (workdir / "tmp").mkdir(parents=True, exist_ok=True)
    conf = write_fast_conf(workdir / "dosboxx.conf", memsize_mb=memsize_mb)
    log_name = "RUNLOG.TXT"
    done_name = "RUNDONE.TXT"
    for f in (workdir / log_name, workdir / done_name):
        f.unlink(missing_ok=True)

    bat_lines = [
        "@echo off",
        "set PATH=c:\\djgpp\\bin;%PATH%",
        "set DJGPP=c:\\djgpp\\djgpp.env",
        "set TMPDIR=d:\\tmp",
        "set LFN=y",
        "d:",
        *commands,
        f"echo done > d:\\{done_name}",
        "exit",
        "",
    ]
    (workdir / "RUN.BAT").write_text(CRLF.join(bat_lines), encoding="ascii", errors="replace")

    env = dict(os.environ, SDL_VIDEODRIVER="dummy", SDL_AUDIODRIVER="dummy")
    argv = [
        dosbox,
        "-conf", str(conf),
        "-c", f"mount c {c_root}",
        "-c", f"mount d {workdir}",
        "-c", "d:",
        "-c", "RUN.BAT",
    ]
    t0 = time.monotonic()
    proc = subprocess.Popen(argv, env=env, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    try:
        while time.monotonic() - t0 < timeout:
            if (workdir / done_name).is_file() or proc.poll() is not None:
                break
            time.sleep(0.15)
        if proc.poll() is None:
            proc.kill()
            proc.wait(timeout=5)
            rc = 124
        else:
            rc = proc.returncode or 0
    finally:
        if proc.poll() is None:
            proc.kill()
            proc.wait(timeout=5)
    elapsed = time.monotonic() - t0
    log_text = ""
    for candidate in (workdir / log_name, workdir / log_name.lower()):
        if candidate.is_file():
            log_text = candidate.read_text(encoding="latin-1", errors="replace")
            break
    return rc, log_text, elapsed


def compile_single_unit(
    dosbox: str,
    toolchain: Path,
    src_dir: Path,
    inc_dir: Path,
    source_name: str,
    out_obj: Path,
    extra_flags: str = "",
    timeout: float = 600.0,
) -> dict:
    """Compile one C/C++ translation unit in an isolated headless DOSBox-X sandbox."""
    with tempfile.TemporaryDirectory(prefix="ags-dosbox-") as tmp:
        work = Path(tmp)
        s_dir = work / "src"
        i_dir = work / "inc"
        shutil.copytree(src_dir, s_dir)
        shutil.copytree(inc_dir, i_dir)
        compiler = "gxx" if source_name.lower().endswith((".cpp", ".cc", ".cxx")) else "gcc"
        obj_name = Path(source_name).with_suffix(".o").name
        flags = f"-c -I..\\inc -I. {extra_flags}".strip()
        rc, log, elapsed = run_dos_command(
            dosbox,
            toolchain,
            work,
            [
                "cd d:\\src",
                f"redir -eo {compiler} {flags} -o {obj_name} {source_name} > d:\\RUNLOG.TXT",
            ],
            timeout=timeout,
        )
        produced = None
        for cand in (s_dir / obj_name, s_dir / obj_name.upper(), s_dir / obj_name.lower()):
            if cand.is_file() and cand.stat().st_size > 0:
                produced = cand
                break
        if produced is not None:
            out_obj.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(produced, out_obj)
        return {
            "source": source_name,
            "object": str(out_obj) if produced else None,
            "bytes": produced.stat().st_size if produced else 0,
            "ok": produced is not None,
            "rc": rc,
            "elapsed_s": round(elapsed, 2),
            "log": log.strip(),
        }


def build_engine_parallel(
    repo_root: Path,
    version: str,
    doswork: Path,
    toolchain: Path,
    dosbox: str,
    jobs: int = 4,
    timeout: float = 600.0,
) -> list[dict]:
    """Stage version tree via ci_tree.py and compile all engine objects in parallel."""
    sys.path.insert(0, str(repo_root / "tools"))
    import ci_tree  # type: ignore

    ver_dir = ci_tree.norm(version)
    version_tree = repo_root / ver_dir
    build_tree = doswork / ver_dir
    src_dst = build_tree / "src"
    src_dst.mkdir(parents=True, exist_ok=True)
    ci_tree.stage_makefile_headers(str(version_tree), str(build_tree))
    for item in (version_tree / "src").iterdir():
        if item.is_file():
            shutil.copy2(item, src_dst / item.name)
    cpp_files = sorted(
        p.name for p in (version_tree / "src").iterdir()
        if p.is_file() and p.suffix.lower() == ".cpp"
        and p.name.lower() not in {"compress.cpp", "libamp.cpp", "mousew32.cpp"}
    )
    # Sort largest first (ac.cpp starts immediately while smaller TUs finish in parallel!)
    cpp_files.sort(key=lambda n: -(version_tree / "src" / n).stat().st_size)

    results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=max(1, jobs)) as pool:
        futs = [
            pool.submit(
                compile_single_unit,
                dosbox,
                toolchain,
                src_dst,
                build_tree / "inc",
                name,
                src_dst / Path(name).with_suffix(".O").name.upper(),
                "",
                timeout,
            )
            for name in cpp_files
        ]
        for fut in concurrent.futures.as_completed(futs):
            res = fut.result()
            results.append(res)
            status = f"OK ({res['bytes']} B)" if res["ok"] else f"FAIL (rc={res['rc']})"
            print(f"[dosbox_fast] {res['source']}: {status} in {res['elapsed_s']}s", flush=True)
    return sorted(results, key=lambda r: r["source"])


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    sub = ap.add_subparsers(dest="cmd", required=True)

    b = sub.add_parser("build", help="Compile all engine objects for an AGS version in parallel")
    b.add_argument("--version", required=True, help="e.g. 2.06 or ags206")
    b.add_argument("--repo-root", type=Path, default=Path.cwd())
    b.add_argument("--doswork", type=Path, required=True)
    b.add_argument("--toolchain", type=Path, required=True)
    b.add_argument("--dosbox", default=shutil.which("dosbox-x") or "dosbox-x")
    b.add_argument("--jobs", type=int, default=4)
    b.add_argument("--timeout", type=float, default=600.0)

    r = sub.add_parser("run", help="Run a DOS command/executable inside headless DOSBox-X")
    r.add_argument("--workdir", type=Path, required=True)
    r.add_argument("--toolchain", type=Path, required=True)
    r.add_argument("--dosbox", default=shutil.which("dosbox-x") or "dosbox-x")
    r.add_argument("--timeout", type=float, default=120.0)
    r.add_argument("dos_cmd", nargs=argparse.REMAINDER)

    args = ap.parse_args(argv)
    if args.cmd == "build":
        t0 = time.monotonic()
        res = build_engine_parallel(
            args.repo_root.resolve(),
            args.version,
            args.doswork.resolve(),
            args.toolchain.resolve(),
            args.dosbox,
            jobs=args.jobs,
            timeout=args.timeout,
        )
        ok = sum(1 for x in res if x["ok"])
        print(f"[dosbox_fast] Built {ok}/{len(res)} objects in {time.monotonic() - t0:.1f}s")
        return 0 if ok == len(res) else 1

    cmd = " ".join(args.dos_cmd).strip()
    if cmd.startswith("-- "):
        cmd = cmd[3:].strip()
    rc, log, elapsed = run_dos_command(
        args.dosbox, args.toolchain, args.workdir, [f"redir -eo {cmd} > d:\\RUNLOG.TXT"], timeout=args.timeout
    )
    sys.stdout.write(log)
    if log and not log.endswith("\n"):
        sys.stdout.write("\n")
    sys.stderr.write(f"[dosbox_fast run {elapsed:.2f}s rc={rc}]\n")
    return rc


if __name__ == "__main__":
    raise SystemExit(main())
