#!/usr/bin/env python3
"""Select exact inputs for the expensive multi-format decompiler workflow."""
from __future__ import annotations

import json
import os
import re
import sys

DECOMPILER_TOOLS = {
    "tools/agentic_decompile.py",
    "tools/binary_formats.py",
    "tools/decompiler_matrix.py",
    "tools/prepare_decompiler_inputs.py",
    "tools/coff_i386_to_pe32.py",
    "tools/run_decompiler_shard.py",
    "tools/aggregate_decompiler_shards.py",
    "tools/angr_coff_compat.py",
    "tools/corpus_inventory.py",
    "tools/game_archive_harvest.py",
    "tools/promote_game_harvest.py",
    "tools/harvest_unpack.py",
    "tools/harvest_versions.py",
    "tests/test_decompiler_inventory.py",
    "tests/test_binary_formats.py",
    "tests/test_aggregate_decompiler_shards.py",
    "tests/test_agentic_decompile.py",
    "tests/test_angr_coff_loader_integration.py",
}
DECOMPILER_WORKFLOWS = {
    ".github/workflows/game-archive-harvest.yml",
    ".github/workflows/harvest-versions.yml",
    ".github/workflows/agentic-decompiler.yml",
    ".github/workflows/automerge.yml",
}
BINARY_SUFFIXES = {
    ".exe", ".dll", ".com", ".bin", ".elf", ".so", ".dylib", ".macho",
    ".o", ".obj", ".coff",
}
REQUEST_PREFIX = "research/decompiler-request-"


def valid_pre250_input_path(path):
    """Validate a repo-relative input path without requiring the binary in the sparse detector checkout."""
    normalized = os.fsdecode(path).replace("\\", "/")
    if normalized.startswith("/") or ".." in normalized.split("/"):
        raise ValueError("decompiler input path must be a safe repository-relative path")
    if os.path.splitext(normalized)[1].lower() not in BINARY_SUFFIXES:
        raise ValueError("unsupported decompiler input suffix: " + normalized)
    match = re.match(r"^recovered/2\.(\d{2})\.\d+/", normalized)
    if match:
        minor = int(match.group(1))
    else:
        match = re.match(r"^ags(\d+)(\d{2})/orig/", normalized)
        if not match:
            raise ValueError("targeted decompiler inputs must be recovered binaries or versioned orig images")
        major, minor = int(match.group(1)), int(match.group(2))
        if major >= 2 and minor >= 50:
            raise ValueError("targeted decompiler request is outside the active pre-2.50 scope")
    return normalized


def load_decompiler_request(path):
    """Read one pending, hash-independent path request; input staging verifies the actual binary identity."""
    with open(path, encoding="utf-8") as handle:
        request = json.load(handle)
    if request.get("schema") != 1:
        raise ValueError("unsupported decompiler request schema: " + path)
    status = request.get("status", "pending")
    if status != "pending":
        return [], False
    input_paths = request.get("input_paths")
    if not isinstance(input_paths, list) or not input_paths:
        raise ValueError("pending decompiler request must contain input_paths: " + path)
    selected = sorted({valid_pre250_input_path(value) for value in input_paths})
    run_angr = request.get("run_angr", False)
    if not isinstance(run_angr, bool):
        raise ValueError("decompiler request run_angr must be boolean: " + path)
    return selected, run_angr


def parse_name_status(data):
    """Decode git diff --name-status -z, preserving deletions in sparse checkouts."""
    tokens = [os.fsdecode(value) for value in data.split(bytes((0,))) if value]
    paths = []
    deleted = set()
    index = 0
    while index < len(tokens):
        status = tokens[index]
        if re.fullmatch(r"[ACDMRTUXB][0-9]*", status):
            index += 1
            if index >= len(tokens):
                raise ValueError("git name-status stream ended before its path")
            first = tokens[index]
            index += 1
            if status.startswith(("R", "C")):
                if index >= len(tokens):
                    raise ValueError("git rename/copy stream ended before its destination")
                second = tokens[index]
                index += 1
                if status.startswith("R"):
                    deleted.add(first)
                paths.append(second)
            else:
                paths.append(first)
                if status == "D":
                    deleted.add(first)
        else:
            paths.append(status)
    return paths, deleted


def select_decompiler_plan(paths, deleted_paths=()):
    """Return (required, full_matrix, selected_paths, run_angr)."""
    binaries = set()
    request_paths = set()
    request_angr = False
    full_matrix = False
    for raw in paths:
        path = os.fsdecode(raw).replace("\\", "/")
        if path.startswith("./"):
            path = path[2:]
        if path.startswith(REQUEST_PREFIX) and path.endswith(".json"):
            if os.path.isfile(path):
                selected, run_angr = load_decompiler_request(path)
                request_paths.update(selected)
                request_angr = request_angr or run_angr
            continue
        if path in DECOMPILER_TOOLS or path in DECOMPILER_WORKFLOWS:
            full_matrix = True
            continue
        if path.startswith("tools/ghidra_scripts/"):
            full_matrix = True
            continue
        # A Git-detected 100%-identical rename from the former recovered/<build>/
        # root into agsNNN/orig/builds/<build>/ changes storage, not binary
        # identity. Do not spend a full decompiler run on a path-only migration.
        versioned_build = re.match(
            r"^ags\d{3}/orig/builds/(\d+\.\d+\.\d+)/(.+)$", path
        )
        if versioned_build:
            legacy_path = "recovered/" + versioned_build.group(1) + "/" + versioned_build.group(2)
            if legacy_path in deleted_paths:
                continue
        if path.startswith("recovered/") or re.match(r"^ags[0-9]{3}/orig/", path):
            if os.path.splitext(path)[1].lower() in BINARY_SUFFIXES:
                if path in deleted_paths:
                    # Deleting an input changes corpus coverage; force a full
                    # inventory/decompiler pass rather than silently skipping it.
                    full_matrix = True
                else:
                    # The detector checkout is intentionally sparse and does
                    # not contain recovered binaries. Trust the changed path;
                    # the full checkout/stager validates the actual file.
                    binaries.add(path)

    # An explicit pending request is a deliberate scope boundary. It overrides
    # broad workflow/tool triggers in the same commit, so one requested binary
    # does not accidentally fan out to the entire historical corpus.
    if request_paths:
        return True, False, sorted(request_paths | binaries), request_angr
    if full_matrix:
        return True, True, [], False
    selected = sorted(binaries)
    return bool(selected), False, selected, False


def select_decompiler_inputs(paths):
    required, full_matrix, selected, _ = select_decompiler_plan(paths)
    return required, full_matrix, selected


def requires_decompiler_gate(paths) -> bool:
    return select_decompiler_inputs(paths)[0]


def main():
    paths = [path for path in sys.stdin.buffer.read().split(b"\0") if path]
    required, full_matrix, selected, run_angr = select_decompiler_plan(paths)
    print("decompiler_changed=" + ("true" if required else "false"))
    print("decompiler_full=" + ("true" if full_matrix else "false"))
    print("decompiler_angr=" + ("true" if run_angr else "false"))
    print("decompiler_paths=" + json.dumps(selected, separators=(",", ":")))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
