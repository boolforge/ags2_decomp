#!/usr/bin/env python3
"""Create a traceable, angr-only COFF derivative for non-ASCII section names."""
from __future__ import annotations

import hashlib
import struct
from pathlib import Path


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def prepare_angr_coff(source: Path, destination: Path) -> dict:
    """Copy COFF bytes and replace only non-ASCII 8-byte section labels.

    COFF section names are metadata. CLE currently decodes inline names as
    ASCII. Stable ASCII aliases avoid changing section layout, offsets, sizes,
    relocations, or code bytes. The source file is never opened for writing.
    """
    source = Path(source)
    destination = Path(destination)
    if source.resolve() == destination.resolve():
        raise ValueError("angr COFF destination must not overwrite the source")
    original_hash = sha256(source)
    data = bytearray(source.read_bytes())
    if len(data) < 20:
        raise ValueError("truncated COFF file header")
    section_count = struct.unpack_from("<H", data, 2)[0]
    optional_size = struct.unpack_from("<H", data, 16)[0]
    section_table = 20 + optional_size
    table_end = section_table + section_count * 40
    if table_end > len(data):
        raise ValueError("truncated COFF section table")

    used_names = set()
    for index in range(section_count):
        start = section_table + index * 40
        raw = bytes(data[start:start + 8]).rstrip(bytes([0]))
        try:
            used_names.add(raw.decode("ascii"))
        except UnicodeDecodeError:
            pass

    aliases = []
    for index in range(section_count):
        start = section_table + index * 40
        raw_field = bytes(data[start:start + 8])
        raw_name = raw_field.rstrip(bytes([0]))
        try:
            raw_name.decode("ascii")
            continue
        except UnicodeDecodeError:
            pass

        # Fixed-width aliases preserve the 8-byte field and cannot be
        # confused with a COFF long-name string-table reference ("/123").
        serial = index
        while True:
            alias = f"Z{serial:07X}"
            if alias not in used_names:
                break
            serial += section_count + 1
        used_names.add(alias)
        data[start:start + 8] = alias.encode("ascii")
        aliases.append({
            "section_index": index,
            "original_name_hex": raw_field.hex(),
            "loader_name": alias,
        })

    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_bytes(data)
    derived_hash = sha256(destination)
    report = {
        "schema": 1,
        "transform": "angr_coff_non_ascii_section_aliases",
        "source_sha256": original_hash,
        "analysis_sha256": derived_hash,
        "source_size": source.stat().st_size,
        "analysis_size": destination.stat().st_size,
        "modified_sections": aliases,
        "modified_section_count": len(aliases),
        "byte_length_preserved": len(data) == source.stat().st_size,
    }
    if not report["byte_length_preserved"]:
        raise AssertionError("COFF alias transform changed file length")
    return report
