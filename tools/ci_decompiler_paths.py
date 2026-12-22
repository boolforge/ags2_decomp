#!/usr/bin/env python3
"""Select changes that genuinely require the expensive multi-format decompiler matrix."""
from __future__ import annotations

import os
import re
import sys

DECOMPILER_TOOLS = {
    "tools/agentic_decompile.py",
    "tools/prepare_decompiler_inputs.py",
    "tools/run_decompiler_shard.py",
    "tools/corpus_inventory.py",
    "tools/game_archive_harvest.py",
    "tools/promote_game_harvest.py",
    "tools/harvest_unpack.py",
}
DECOMPILER_WORKFLOWS = {
    ".github/workflows/agentic-decompiler.yml",
    ".github/workflows/game-archive-harvest.yml",
}
BINARY_SUFFIXES = {
    ".exe", ".dll", ".com", ".bin", ".elf", ".so", ".dylib",
    ".o", ".obj", ".coff",
}


def requires_decompiler_gate(paths) -> bool:
    for raw in paths:
        path = os.fsdecode(raw).replace("\\", "/")
        if path.startswith("./"):
            path = path[2:]
        if path in DECOMPILER_TOOLS or path in DECOMPILER_WORKFLOWS:
            return True
        if path.startswith("tools/ghidra_scripts/"):
            return True
        if path.startswith(("recovered/",)):
            if os.path.splitext(path)[1].lower() in BINARY_SUFFIXES:
                return True
        if re.match(r"^ags[0-9]{3}/orig/", path):
            if os.path.splitext(path)[1].lower() in BINARY_SUFFIXES:
                return True
    return False


def main():
    paths = [path for path in sys.stdin.buffer.read().split(b"\0") if path]
    print("decompiler_changed=" + ("true" if requires_decompiler_gate(paths) else "false"))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
