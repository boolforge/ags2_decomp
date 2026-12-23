#!/usr/bin/env python3
"""Select changes that genuinely require the expensive multi-format decompiler matrix."""
from __future__ import annotations

import os
import re
import sys

DECOMPILER_TOOLS = {
    "tools/agentic_decompile.py",
    "tools/binary_formats.py",
    "tools/decompiler_matrix.py",
    "tools/prepare_decompiler_inputs.py",
    "tools/run_decompiler_shard.py",
    "tools/aggregate_decompiler_shards.py",
    "tools/angr_coff_compat.py",
    "tools/corpus_inventory.py",
    "tools/game_archive_harvest.py",
    "tools/promote_game_harvest.py",
    "tools/harvest_unpack.py",
    "tools/harvest_versions.py",
    "tools/ci_decompiler_paths.py",
    "tests/test_pipeline_guards.py",
    "tests/test_decompiler_inventory.py",
    "tests/test_binary_formats.py",
    "tests/test_aggregate_decompiler_shards.py",
    "tests/test_agentic_decompile.py",
    "tests/test_angr_coff_loader_integration.py",
}
DECOMPILER_WORKFLOWS = {
    ".github/workflows/agentic-decompiler.yml",
    ".github/workflows/game-archive-harvest.yml",
    ".github/workflows/harvest-versions.yml",
    ".github/workflows/repo-ci.yml",
    ".github/workflows/automerge.yml",
}
BINARY_SUFFIXES = {
    ".exe", ".dll", ".com", ".bin", ".elf", ".so", ".dylib", ".macho",
    ".o", ".obj", ".coff",
}


def select_decompiler_inputs(paths):
    """Return (required, full_matrix, changed_existing_binary_paths)."""
    binaries = set()
    full_matrix = False
    for raw in paths:
        path = os.fsdecode(raw).replace("\\", "/")
        if path.startswith("./"):
            path = path[2:]
        if path in DECOMPILER_TOOLS or path in DECOMPILER_WORKFLOWS:
            full_matrix = True
            continue
        if path.startswith("tools/ghidra_scripts/"):
            full_matrix = True
            continue
        if path.startswith("recovered/") or re.match(r"^ags[0-9]{3}/orig/", path):
            if os.path.splitext(path)[1].lower() in BINARY_SUFFIXES:
                if os.path.isfile(path):
                    binaries.add(path)
                else:
                    # Deleting an input changes corpus coverage; force a full
                    # inventory/decompiler pass rather than silently skipping it.
                    full_matrix = True
    if full_matrix:
        return True, True, []
    selected = sorted(binaries)
    return bool(selected), False, selected


def requires_decompiler_gate(paths) -> bool:
    return select_decompiler_inputs(paths)[0]


def main():
    paths = [path for path in sys.stdin.buffer.read().split(b"\0") if path]
    required, full_matrix, selected = select_decompiler_inputs(paths)
    print("decompiler_changed=" + ("true" if required else "false"))
    print("decompiler_full=" + ("true" if full_matrix else "false"))
    import json
    print("decompiler_paths=" + json.dumps(selected, separators=(",", ":")))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
