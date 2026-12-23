#!/usr/bin/env python3
"""Prove identity of COFF function VMAs across the repository's normalizer."""
from __future__ import annotations

import hashlib
import shutil
import struct
import tempfile
from pathlib import Path

try:
    from . import fix_coff
except ImportError:
    import fix_coff


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def _sections(data: bytes) -> list[dict] | None:
    if len(data) < 20 or data[:2] != b"\x4c\x01":
        return None
    count = struct.unpack_from("<H", data, 2)[0]
    optional_size = struct.unpack_from("<H", data, 16)[0]
    base = 20 + optional_size
    if base + count * 40 > len(data):
        return None
    result = []
    for index in range(count):
        header = data[base + index * 40:base + (index + 1) * 40]
        virtual_size, virtual_address, raw_size, raw_pointer = struct.unpack_from("<IIII", header, 8)
        relocation_pointer = struct.unpack_from("<I", header, 24)[0]
        relocation_count = struct.unpack_from("<H", header, 32)[0]
        characteristics = struct.unpack_from("<I", header, 36)[0]
        result.append({
            "index": index, "name": header[:8], "virtual_size": virtual_size,
            "virtual_address": virtual_address, "raw_size": raw_size,
            "raw_pointer": raw_pointer, "relocation_pointer": relocation_pointer,
            "relocation_count": relocation_count, "characteristics": characteristics,
        })
    return result


def verify_address_map(source: Path, expected_analysis_sha256: str,
                       entries: list[str]) -> dict:
    """Verify identity VMA mapping, not merely a matching source filename/hash."""
    source = source.resolve(strict=True)
    source_sha = sha256_file(source)
    if source_sha == expected_analysis_sha256:
        try:
            mapped_entries = sorted({format(int(value, 16), "x") for value in entries})
        except (TypeError, ValueError):
            return {"verified": False, "reason": "malformed function entry address"}
        return {
            "verified": bool(mapped_entries), "method": "byte-identical",
            "source_sha256": source_sha, "analysis_sha256": expected_analysis_sha256,
            "section_count": None, "function_count": len(entries),
            "verified_entries": mapped_entries, "unmapped_entries": [],
            "verified_function_count": len(mapped_entries), "unmapped_function_count": 0,
        }
    try:
        addresses = [int(value, 16) for value in entries]
    except (TypeError, ValueError):
        return {"verified": False, "reason": "malformed function entry address"}
    if not addresses:
        return {"verified": False, "reason": "no function entries to map"}
    with tempfile.TemporaryDirectory(prefix="ags-coff-map-") as temp:
        normalized = Path(temp) / source.name
        shutil.copyfile(source, normalized)
        fix_coff.fix(str(normalized))
        fix_coff.prune_sections(str(normalized))
        normalized_sha = sha256_file(normalized)
        if normalized_sha != expected_analysis_sha256:
            return {
                "verified": False, "reason": "reproduced normalizer output hash mismatch",
                "source_sha256": source_sha, "analysis_sha256": expected_analysis_sha256,
                "reproduced_sha256": normalized_sha,
            }
        original_bytes = source.read_bytes()
        normalized_bytes = normalized.read_bytes()
        original_sections = _sections(original_bytes)
        normalized_sections = _sections(normalized_bytes)
        if original_sections is None or normalized_sections is None:
            return {"verified": False, "reason": "not a valid i386 COFF section table"}
        used = set()
        mapped = []
        for new in normalized_sections:
            key = tuple(new[field] for field in (
                "name", "virtual_size", "virtual_address", "raw_size",
                "raw_pointer", "relocation_pointer", "relocation_count", "characteristics"
            ))
            candidates = [
                old for old in original_sections
                if old["index"] not in used and tuple(old[field] for field in (
                    "name", "virtual_size", "virtual_address", "raw_size",
                    "raw_pointer", "relocation_pointer", "relocation_count", "characteristics"
                )) == key
            ]
            if len(candidates) != 1:
                return {"verified": False, "reason": "normalized section has no unique original section"}
            old = candidates[0]
            used.add(old["index"])
            start = old["raw_pointer"]
            size = old["raw_size"]
            if start and (start + size > len(original_bytes) or start + size > len(normalized_bytes)):
                return {"verified": False, "reason": "retained section raw data exceeds file bounds"}
            if start and original_bytes[start:start + size] != normalized_bytes[start:start + size]:
                return {"verified": False, "reason": "retained section bytes changed during normalization"}
            mapped.append(new)
        verified_entries = []
        unmapped_entries = []
        for address in addresses:
            owners = [
                section for section in mapped
                if section["characteristics"] & 0x20000020
                and section["raw_size"] > 0
                and section["virtual_address"] <= address <
                section["virtual_address"] + section["raw_size"]
            ]
            (verified_entries if len(owners) == 1 else unmapped_entries).append(format(address, "x"))
        return {
            "verified": bool(verified_entries),
            "method": "reproduced-coff-normalizer-section-vma-identity-v1",
            "source_sha256": source_sha, "analysis_sha256": normalized_sha,
            "section_count": len(mapped), "function_count": len(addresses),
            "verified_entries": sorted(set(verified_entries)),
            "unmapped_entries": sorted(set(unmapped_entries)),
            "verified_function_count": len(set(verified_entries)),
            "unmapped_function_count": len(set(unmapped_entries)),
        }
