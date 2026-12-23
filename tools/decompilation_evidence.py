#!/usr/bin/env python3
"""Load only Ghidra pseudocode bound to the exact COFF image and function address."""
from __future__ import annotations

import json
import re
from pathlib import Path


def load_function_evidence(catalog: Path | None, *, version: str,
                           source_sha256: str, entry: str) -> dict | None:
    """Return one unambiguous exact-image/address match; never fuzzy-match names."""
    if catalog is None or not catalog.is_file():
        return None
    try:
        target = int(entry, 16)
    except (TypeError, ValueError):
        return None
    matches = []
    with catalog.open(encoding="utf-8") as stream:
        for line in stream:
            if not line.strip():
                continue
            try:
                row = json.loads(line)
            except json.JSONDecodeError:
                continue
            if not isinstance(row, dict):
                continue
            row_version = re.sub(r"\D", "", str(row.get("version", "")))
            task_version = re.sub(r"\D", "", version)
            if row_version != task_version or row.get("source_sha256") != source_sha256:
                continue
            # The catalogue may analyse a normalized COFF image. Until a
            # verified address map exists, only consume pseudocode when the
            # analysed bytes are exactly the original bytes being reconstructed.
            if row.get("input_sha256") != source_sha256:
                if row.get("address_mapping_verified") is not True:
                    continue
            try:
                address = int(str(row.get("entry", "")), 16)
            except ValueError:
                continue
            pseudocode = row.get("pseudocode")
            if address == target and isinstance(pseudocode, str) and pseudocode.strip():
                matches.append(row)
    if not matches:
        return None
    # Multiple identical copies are harmless; conflicting evidence is ambiguous.
    bodies = {row["pseudocode"] for row in matches}
    if len(bodies) != 1:
        return None
    best = sorted(matches, key=lambda row: row.get("decompilation_status") != "complete")[0]
    return {
        "engine": "Ghidra",
        "status": best.get("decompilation_status", "partial"),
        "function": best.get("function", ""),
        "entry": best.get("entry", ""),
        "pseudocode": best["pseudocode"],
        "source_sha256": source_sha256,
        "evidence": best.get("evidence", {}),
    }
