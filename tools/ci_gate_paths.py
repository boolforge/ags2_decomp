#!/usr/bin/env python3
"""Decide whether a changed path invalidates the strict AGS 2.06 match gate.

Input is a NUL-delimited list of repository-relative paths from git diff.
Keep this policy in executable, unit-tested code rather than an inline
workflow regex that can silently drift away from the matching implementation.
"""
from __future__ import annotations

import os
import sys

EXACT_PATHS = frozenset(
    {
        "research/export_chain.json",
        "research/targets_206.json",
        "research/targets_gate_206.json",
        "work/sweep_final_verify.json",
        "tools/check_gate_report.py",
        "tools/ci_tree.py",
        "tools/ci_gate_paths.py",
        "tools/djrun.py",
        "tools/judge.py",
        "tools/judge_symbols_206.json",
        "tools/resolve_externals.py",
        "tools/sweep.py",
        "tools/sweep206.py",
        "tools/symtransfer.py",
        ".github/workflows/engine-gate.yml",
        ".github/workflows/repo-ci.yml",
        ".github/workflows/ags-gate.yml",
    }
)
PREFIXES = ("ags206/",)


def requires_engine_gate(paths: object) -> bool:
    """Return true when any path can affect the 2.06 matching result."""
    if isinstance(paths, (str, bytes)):
        paths = (paths,)
    try:
        for raw_path in paths:
            if not isinstance(raw_path, (str, bytes, os.PathLike)):
                continue
            path = os.fsdecode(raw_path).replace("\\", "/")
            if path in EXACT_PATHS or path.startswith(PREFIXES):
                return True
    except TypeError:
        return False
    return False


def main() -> int:
    paths = (os.fsdecode(item) for item in sys.stdin.buffer.read().split(b"\0") if item)
    print("engine_206_changed=" + ("true" if requires_engine_gate(paths) else "false"))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
