#!/usr/bin/env python3
"""Build and instruction-match one candidate in an isolated DOSBox workspace."""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
import tempfile
from pathlib import Path


def run(argv, timeout):
    return subprocess.run(argv, capture_output=True, text=True, timeout=timeout,
                          check=False)


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--repo-root", type=Path, required=True)
    p.add_argument("--version", required=True)
    p.add_argument("--symbol", required=True)
    p.add_argument("--report", type=Path, required=True)
    p.add_argument("--toolchain", type=Path, required=True)
    p.add_argument("--dosbox", type=Path, required=True)
    p.add_argument("--timeout", type=int, default=1200)
    a = p.parse_args(argv)
    repo = a.repo_root.resolve()
    version = "ags" + "".join(ch for ch in a.version if ch.isdigit())
    if not (repo / version / "orig" / "ac.coff").is_file():
        p.error("candidate repository lacks the original COFF evidence")
    if not (repo / version / "orig" / "ac_symbols.txt").is_file():
        p.error("candidate repository lacks anchored symbol evidence")
    if not a.toolchain.is_dir() or not a.dosbox.is_file():
        p.error("pinned DOS toolchain or DOSBox executable is unavailable")

    with tempfile.TemporaryDirectory(prefix="ags-candidate-build-") as temp:
        doswork = Path(temp) / "doswork"
        doswork.mkdir()
        common = ["--repo-root", str(repo), "--version", a.version,
                  "--doswork", str(doswork), "--toolchain", str(a.toolchain),
                  "--dosbox", str(a.dosbox)]
        setup = run([sys.executable, "tools/ci_tree.py"] + common, 120)
        if setup.returncode:
            p.exit(2, "candidate build-tree setup failed: " + setup.stderr[-3000:])
        sweep = run([
            sys.executable, "tools/sweep.py", *common,
            "--build", "--only", a.symbol, "--json", str(a.report), "--quiet"
        ], a.timeout)
        if sweep.returncode:
            p.exit(2, "candidate compile/oracle failed: " + sweep.stderr[-3000:])
        if not a.report.is_file():
            p.exit(2, "candidate oracle produced no report")
        data = json.loads(a.report.read_text(encoding="utf-8"))
        rows = [x for x in data.get("results", [])
                if isinstance(x, dict) and x.get("name") == a.symbol]
        if len(rows) != 1 or rows[0].get("status") != "match":
            p.exit(1, "candidate rejected: expected exactly one matching oracle result")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
