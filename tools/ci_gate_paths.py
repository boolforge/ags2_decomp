#!/usr/bin/env python3
"""Select every AGS version whose matching evidence may be invalidated.

Reads NUL-delimited git paths. Only versions with source, original COFF and
anchored symbols are eligible for executable matching. Shared oracle changes
select every eligible version; version-local changes select that version.
"""
from __future__ import annotations
import json
import os
import re
import sys

SHARED = {
    "tools/check_gate_report.py", "tools/ci_tree.py", "tools/ci_gate_paths.py",
    "tools/djrun.py", "tools/judge.py", "tools/resolve_externals.py",
    "tools/sweep.py", "tools/x86_disasm.py", "tools/coff_parser.py",
    "tools/golf_diff.py", "tools/native_tools.py",
    "tools/clang_matcher/ags_native_tools.cpp",
    "tools/clang_matcher/CMakeLists.txt", "tools/propagate.py", "tools/permuter.py",
    "tools/symtransfer.py", "tools/djp_unpack.py",
    "tools/fix_coff.py",
    ".github/workflows/engine-gate.yml", ".github/workflows/repo-ci.yml",
    ".github/workflows/ags-gate.yml",
}
RESEARCH_SHARED = {
    "research/export_chain.json", "research/version_deltas.json",
    "work/sweep_final_verify.json",
}
VERSION_EVIDENCE = re.compile(
    r"^(?:research/targets(?:_gate)?_?(?P<target>\d+(?:\.\d+)?)\.json|"
    r"work/sweep_(?:gate_)?(?P<sweep>\d+)\.(?:json|tsv)|"
    r"tools/judge_symbols_(?P<judge>\d+)\.json)$"
)

def version_label(digits: str) -> str:
    """Convert directory suffixes such as 206/220/250 to AGS 2.x labels."""
    if len(digits) < 2:
        raise ValueError(f"unsupported AGS version suffix: {digits!r}")
    return digits[0] + "." + digits[1:]

def eligible_versions(root="."):
    versions = []
    try:
        names = os.listdir(root)
    except OSError:
        return []
    for name in sorted(names):
        if not re.fullmatch(r"ags[0-9]+", name):
            continue
        base = os.path.join(root, name)
        required = (os.path.join(base, "src"), os.path.join(base, "orig", "ac.coff"),
                    os.path.join(base, "orig", "ac_symbols.txt"))
        if os.path.isdir(required[0]) and os.path.isfile(required[1]) and os.path.isfile(required[2]):
            versions.append(name[3:])
    return versions

def affected_versions(paths, root="."):
    eligible = eligible_versions(root)
    selected = set()
    shared = False
    for raw in paths:
        path = os.fsdecode(raw).replace("\\", "/")
        if path.startswith("./"):
            path = path[2:]
        match = re.match(r"^ags([0-9]+)/", path)
        if match and match.group(1) in eligible:
            selected.add(match.group(1))
        evidence = VERSION_EVIDENCE.match(path)
        if evidence:
            number = (evidence.group("target") or evidence.group("sweep")
                      or evidence.group("judge")).replace(".", "")
            if number in eligible:
                selected.add(number)
        if path in SHARED or path in RESEARCH_SHARED:
            shared = True
    if shared:
        selected.update(eligible)
    return sorted(selected, key=lambda x: (int(x), x))

def requires_engine_gate(paths):
    """Compatibility predicate retained for existing callers and tests."""
    return bool(affected_versions(paths))

def main():
    paths = [p for p in sys.stdin.buffer.read().split(b"\0") if p]
    versions = affected_versions(paths)
    labels = [version_label(v) for v in versions]
    print("engine_versions=" + json.dumps(labels, separators=(",", ":")))
    print("engine_206_changed=" + ("true" if "206" in versions else "false"))
    return 0

if __name__ == "__main__":
    raise SystemExit(main())