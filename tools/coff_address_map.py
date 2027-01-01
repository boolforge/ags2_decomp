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


def parse_function_address(value: str) -> int:
    """Parse flat hexadecimal or 16-bit real-mode segment:offset addresses."""
    if not isinstance(value, str) or not value.strip():
        raise ValueError("function entry address is empty or not text")
    value = value.strip()
    segmented = __import__("re").fullmatch(r"([0-9a-fA-F]{1,4}):([0-9a-fA-F]{1,4})", value)
    if segmented:
        segment = int(segmented.group(1), 16)
        offset = int(segmented.group(2), 16)
        return (segment << 4) + offset
    try:
        return int(value, 16)
    except ValueError as exc:
        raise ValueError("malformed function entry address: " + value) from exc


def _sections(path: Path, file_size: int) -> list[dict] | None:
    """Read only the COFF header table; never materialize the complete file."""
    with path.open("rb") as stream:
        file_header = stream.read(20)
        if len(file_header) < 20 or file_header[:2] != b"\x4c\x01":
            return None
        count = struct.unpack_from("<H", file_header, 2)[0]
        optional_size = struct.unpack_from("<H", file_header, 16)[0]
        base = 20 + optional_size
        if base + count * 40 > file_size:
            return None
        result = []
        for index in range(count):
            stream.seek(base + index * 40)
            header = stream.read(40)
            if len(header) != 40:
                return None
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


def _ranges_equal(left: Path, right: Path, offset: int, size: int,
                  chunk_size: int = 1 << 20) -> bool:
    """Compare a retained section's raw bytes with bounded, fixed-size reads."""
    with left.open("rb") as left_stream, right.open("rb") as right_stream:
        left_stream.seek(offset)
        right_stream.seek(offset)
        remaining = size
        while remaining:
            amount = min(chunk_size, remaining)
            left_chunk = left_stream.read(amount)
            right_chunk = right_stream.read(amount)
            if len(left_chunk) != amount or len(right_chunk) != amount:
                return False
            if left_chunk != right_chunk:
                return False
            remaining -= amount
    return True


def verify_address_map(source: Path, expected_analysis_sha256: str,
                       entries: list[str]) -> dict:
    """Verify identity VMA mapping, not merely a matching source filename/hash."""
    source = source.resolve(strict=True)
    source_sha = sha256_file(source)
    try:
        addresses = [parse_function_address(value) for value in entries]
    except (TypeError, ValueError):
        return {"verified": False, "reason": "malformed function entry address"}
    if source_sha == expected_analysis_sha256:
        mapped_entries = sorted({format(address, "x") for address in addresses})
        return {
            "verified": bool(mapped_entries), "method": "byte-identical",
            "source_sha256": source_sha, "analysis_sha256": expected_analysis_sha256,
            "section_count": None, "function_count": len(entries),
            "verified_entries": mapped_entries, "unmapped_entries": [],
            "verified_function_count": len(mapped_entries), "unmapped_function_count": 0,
        }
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
        original_size = source.stat().st_size
        normalized_size = normalized.stat().st_size
        original_sections = _sections(source, original_size)
        normalized_sections = _sections(normalized, normalized_size)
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
            if start and (start + size > original_size or start + size > normalized_size):
                return {"verified": False, "reason": "retained section raw data exceeds file bounds"}
            if start and not _ranges_equal(source, normalized, start, size):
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
