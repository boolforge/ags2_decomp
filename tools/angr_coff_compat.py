#!/usr/bin/env python3
"""Build a traceable, correctly mapped angr Blob image from AGS2 COFF inputs."""
from __future__ import annotations

import hashlib
import struct
from pathlib import Path


COFF_FILE_HEADER_SIZE = 20
COFF_SECTION_HEADER_SIZE = 40
IMAGE_SCN_CNT_UNINITIALIZED_DATA = 0x80


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def prepare_angr_coff_blob(source: Path, destination: Path) -> dict:
    """Create a Blob-backed memory image using COFF virtual addresses.

    The corpus COFF files carry a 28-byte PE32-shaped optional header. CLE's
    generic COFF backend ignores that header and maps sections at raw file
    offsets, which is not the AGS2 memory layout. This adapter instead maps
    .text/.data bytes at their declared virtual addresses and appends zero
    backing for .bss. The source file is never modified.
    """
    source = Path(source)
    destination = Path(destination)
    if source.resolve() == destination.resolve():
        raise ValueError("angr COFF destination must not overwrite the source")

    original = source.read_bytes()
    source_hash = hashlib.sha256(original).hexdigest()
    if len(original) < COFF_FILE_HEADER_SIZE:
        raise ValueError("truncated COFF file header")

    machine, section_count, _, symbol_pointer, symbol_count, optional_size, _ = (
        struct.unpack_from("<HHIIIHH", original, 0)
    )
    if machine != 0x014C:
        raise ValueError(f"unsupported AGS2 COFF machine: 0x{machine:04x}")
    if section_count != 3:
        raise ValueError(f"expected three AGS2 COFF sections, found {section_count}")
    if optional_size != 28:
        raise ValueError(f"expected 28-byte AGS2 optional header, found {optional_size}")
    if symbol_pointer or symbol_count:
        raise ValueError("AGS2 COFF symbol tables are not supported by this Blob adapter")

    optional_start = COFF_FILE_HEADER_SIZE
    section_table = optional_start + optional_size
    section_table_end = section_table + section_count * COFF_SECTION_HEADER_SIZE
    if section_table_end > len(original):
        raise ValueError("truncated AGS2 COFF section table")

    (magic, linker_major, linker_minor, size_of_code, size_of_initialized,
     size_of_uninitialized, entry_point, base_of_code, base_of_data) = (
        struct.unpack_from("<HBBIIIIII", original, optional_start)
    )
    if magic != 0x010B:
        raise ValueError(f"unsupported AGS2 optional-header magic: 0x{magic:04x}")

    sections = {}
    raw_ranges = []
    for index in range(section_count):
        start = section_table + index * COFF_SECTION_HEADER_SIZE
        header = original[start:start + COFF_SECTION_HEADER_SIZE]
        raw_name = header[:8].rstrip(bytes([0]))
        try:
            name = raw_name.decode("ascii")
        except UnicodeDecodeError as exc:
            raise ValueError(f"section {index} name is not ASCII") from exc
        if name in sections:
            raise ValueError(f"duplicate AGS2 section name: {name}")

        (virtual_size, virtual_address, raw_size, raw_pointer,
         relocation_pointer, line_pointer, relocation_count,
         line_count, characteristics) = struct.unpack_from("<IIIIIIHHI", header, 8)
        if relocation_pointer or relocation_count or line_pointer or line_count:
            raise ValueError(f"{name} has relocations or line-number records; refusing unsafe mapping")
        if raw_size <= 0:
            raise ValueError(f"{name} has no declared memory size")

        if raw_pointer == 0:
            if not (characteristics & IMAGE_SCN_CNT_UNINITIALIZED_DATA):
                raise ValueError(f"{name} has no raw pointer but is not marked uninitialized")
            kind = "zero_fill"
            file_offset = len(original)
        else:
            if raw_pointer < section_table_end or raw_pointer + raw_size > len(original):
                raise ValueError(f"{name} raw-data range is outside the COFF file")
            kind = "file_backed"
            file_offset = raw_pointer
            raw_ranges.append((raw_pointer, raw_pointer + raw_size, name))

        sections[name] = {
            "index": index,
            "virtual_size_field": virtual_size,
            "virtual_address": virtual_address,
            "raw_size": raw_size,
            "raw_pointer": raw_pointer,
            "file_offset_in_blob": file_offset,
            "characteristics": characteristics,
            "kind": kind,
        }

    if set(sections) != {".text", ".data", ".bss"}:
        raise ValueError(f"unexpected AGS2 COFF section set: {sorted(sections)}")

    text = sections[".text"]
    data = sections[".data"]
    bss = sections[".bss"]
    if size_of_code != text["raw_size"]:
        raise ValueError("optional-header SizeOfCode disagrees with .text size")
    if size_of_initialized != data["raw_size"]:
        raise ValueError("optional-header SizeOfInitializedData disagrees with .data size")
    if size_of_uninitialized != bss["raw_size"]:
        raise ValueError("optional-header SizeOfUninitializedData disagrees with .bss size")
    if entry_point != text["virtual_address"] or base_of_code != text["virtual_address"]:
        raise ValueError("entry point/BaseOfCode does not match .text virtual address")
    if base_of_data != data["virtual_address"]:
        raise ValueError("BaseOfData does not match .data virtual address")
    if text["virtual_address"] + text["raw_size"] != data["virtual_address"]:
        raise ValueError(".text and .data virtual ranges are not contiguous")
    if data["virtual_address"] + data["raw_size"] != bss["virtual_address"]:
        raise ValueError(".data and .bss virtual ranges are not contiguous")
    if text["raw_pointer"] + text["raw_size"] != data["raw_pointer"]:
        raise ValueError(".text and .data file ranges are not contiguous")
    if text["raw_pointer"] + 0x1000 != text["virtual_address"]:
        raise ValueError(".text raw-to-virtual mapping does not match AGS2 layout")
    if data["raw_pointer"] + 0x1000 != data["virtual_address"]:
        raise ValueError(".data raw-to-virtual mapping does not match AGS2 layout")
    if bss["raw_pointer"] != 0 or not (bss["characteristics"] & IMAGE_SCN_CNT_UNINITIALIZED_DATA):
        raise ValueError(".bss is not a zero-backed uninitialized section")

    raw_ranges.sort()
    for previous, current in zip(raw_ranges, raw_ranges[1:]):
        if previous[1] > current[0]:
            raise ValueError(f"file-backed sections overlap: {previous[2]} and {current[2]}")

    blob_data = original + bytes(bss["raw_size"])
    segments = [
        [text["raw_pointer"], text["virtual_address"], text["raw_size"]],
        [data["raw_pointer"], data["virtual_address"], data["raw_size"]],
        [len(original), bss["virtual_address"], bss["raw_size"]],
    ]
    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_bytes(blob_data)
    blob_hash = hashlib.sha256(blob_data).hexdigest()

    loader_options = {
        "backend": "blob",
        "arch": "i386",
        "base_addr": 0,
        "entry_point": entry_point,
        "segments": segments,
    }
    report = {
        "schema": 3,
        "transform": "ags2_coff_to_virtual-address_blob",
        "source_sha256": source_hash,
        "analysis_sha256": blob_hash,
        "source_size": len(original),
        "analysis_size": len(blob_data),
        "machine": machine,
        "section_count": section_count,
        "optional_header_size": optional_size,
        "optional_header_magic": magic,
        "linker_version": [linker_major, linker_minor],
        "size_of_code": size_of_code,
        "size_of_initialized_data": size_of_initialized,
        "size_of_uninitialized_data": size_of_uninitialized,
        "entry_point": entry_point,
        "base_of_code": base_of_code,
        "base_of_data": base_of_data,
        "sections": sections,
        "file_backed_bytes_preserved": all(
            blob_data[start:end] == original[start:end] for start, end, _ in raw_ranges
        ),
        "bss_zero_filled": blob_data[len(original):] == bytes(bss["raw_size"]),
        "virtual_layout_validated": True,
        "loader_options": loader_options,
    }
    if not report["file_backed_bytes_preserved"] or not report["bss_zero_filled"]:
        raise AssertionError("AGS2 COFF Blob construction changed section contents")
    return report
