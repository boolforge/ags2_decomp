#!/usr/bin/env python3
"""Prepare a traceable COFF derivative for CLE's fixed 20-byte header parser."""
from __future__ import annotations

import hashlib
import struct
from pathlib import Path


COFF_FILE_HEADER_SIZE = 20
COFF_SECTION_HEADER_SIZE = 40
COFF_SYMBOL_SIZE = 18
COFF_RELOCATION_SIZE = 10
COFF_LINENUMBER_SIZE = 6


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def prepare_angr_coff(source: Path, destination: Path) -> dict:
    """Relocate section headers to byte 20 when an optional header is present.

    CLE's CoffParser reads section headers at sizeof(CoffFileHeader) + 40*i.
    Its parser does not add SizeOfOptionalHeader. AGS COFF inputs in this
    corpus have a 28-byte optional header, so CLE otherwise mistakes optional
    header bytes for section names.

    The angr-only derivative copies the original section-header table to byte
    20 and sets SizeOfOptionalHeader to zero. It does not shift file contents
    or change any section data/relocation/line-number/symbol-table offsets.
    """
    source = Path(source)
    destination = Path(destination)
    if source.resolve() == destination.resolve():
        raise ValueError("angr COFF destination must not overwrite the source")

    original = source.read_bytes()
    original_hash = hashlib.sha256(original).hexdigest()
    data = bytearray(original)
    if len(data) < COFF_FILE_HEADER_SIZE:
        raise ValueError("truncated COFF file header")

    section_count = struct.unpack_from("<H", data, 2)[0]
    symbol_pointer = struct.unpack_from("<I", data, 8)[0]
    symbol_count = struct.unpack_from("<I", data, 12)[0]
    optional_size = struct.unpack_from("<H", data, 16)[0]

    if section_count == 0:
        raise ValueError("COFF file has no sections")

    source_table = COFF_FILE_HEADER_SIZE + optional_size
    source_table_end = source_table + section_count * COFF_SECTION_HEADER_SIZE
    destination_table = COFF_FILE_HEADER_SIZE
    destination_table_end = destination_table + section_count * COFF_SECTION_HEADER_SIZE
    if source_table_end > len(data):
        raise ValueError("truncated COFF section table")
    if destination_table_end > len(data):
        raise ValueError("destination COFF section table exceeds file bounds")

    section_headers = bytes(data[source_table:source_table_end])
    raw_data_offsets = []
    uninitialized_sections = []
    relocation_offsets = []
    line_number_offsets = []

    for index in range(section_count):
        start = index * COFF_SECTION_HEADER_SIZE
        header = section_headers[start:start + COFF_SECTION_HEADER_SIZE]
        raw_size = struct.unpack_from("<I", header, 16)[0]
        raw_pointer = struct.unpack_from("<I", header, 20)[0]
        relocation_pointer = struct.unpack_from("<I", header, 24)[0]
        line_pointer = struct.unpack_from("<I", header, 28)[0]
        relocation_count = struct.unpack_from("<H", header, 32)[0]
        line_count = struct.unpack_from("<H", header, 34)[0]
        characteristics = struct.unpack_from("<I", header, 36)[0]

        if raw_size and raw_pointer == 0:
            # IMAGE_SCN_CNT_UNINITIALIZED_DATA (.bss) has memory size but no
            # bytes in the file. Preserve its zero pointer; do not treat it as
            # a raw-data range overlapping the COFF headers.
            if not (characteristics & 0x80):
                raise ValueError(f"section {index} has raw size but no raw-data pointer")
            uninitialized_sections.append({
                "section_index": index,
                "raw_size": raw_size,
                "characteristics": characteristics,
            })
        elif raw_size:
            if raw_pointer < destination_table_end:
                raise ValueError(f"section {index} raw data overlaps relocated header table")
            if raw_pointer + raw_size > len(data):
                raise ValueError(f"section {index} raw data exceeds file bounds")
            raw_data_offsets.append(raw_pointer)

        if relocation_count:
            relocation_end = relocation_pointer + relocation_count * COFF_RELOCATION_SIZE
            if relocation_pointer < destination_table_end or relocation_end > len(data):
                raise ValueError(f"section {index} relocation table is out of bounds")
            relocation_offsets.append(relocation_pointer)

        if line_count:
            line_end = line_pointer + line_count * COFF_LINENUMBER_SIZE
            if line_pointer < destination_table_end or line_end > len(data):
                raise ValueError(f"section {index} line-number table is out of bounds")
            line_number_offsets.append(line_pointer)

    symbol_end = symbol_pointer + symbol_count * COFF_SYMBOL_SIZE
    if symbol_count and symbol_pointer < destination_table_end:
        raise ValueError("COFF symbol table overlaps relocated headers")
    if symbol_pointer and (symbol_pointer < destination_table_end or symbol_end + 4 > len(data)):
        raise ValueError("COFF symbol/string table pointer overlaps relocated headers or exceeds file bounds")
    if symbol_count and symbol_end > len(data):
        raise ValueError("COFF symbol table is out of bounds")

    if optional_size:
        # Use a snapshot: source and destination table ranges can overlap.
        data[destination_table:destination_table_end] = section_headers
        struct.pack_into("<H", data, 16, 0)

    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_bytes(data)
    derived_hash = sha256(destination)

    report = {
        "schema": 2,
        "transform": "angr_coff_relocate_section_table_after_optional_header",
        "transformed": bool(optional_size),
        "source_sha256": original_hash,
        "analysis_sha256": derived_hash,
        "source_size": len(original),
        "analysis_size": len(data),
        "source_optional_header_size": optional_size,
        "analysis_optional_header_size": 0,
        "source_optional_header_sha256": hashlib.sha256(original[COFF_FILE_HEADER_SIZE:source_table]).hexdigest(),
        "source_optional_header_hex": original[COFF_FILE_HEADER_SIZE:source_table].hex(),
        "section_header_table_sha256": hashlib.sha256(section_headers).hexdigest(),
        "source_section_table_offset": source_table,
        "source_section_table_end": source_table_end,
        "analysis_section_table_end": destination_table_end,
        "analysis_section_table_offset": destination_table,
        "section_count": section_count,
        "section_table_bytes_copied": len(section_headers) if optional_size else 0,
        "section_names_preserved": all(
            section_headers[i * COFF_SECTION_HEADER_SIZE:i * COFF_SECTION_HEADER_SIZE + 8]
            == data[destination_table + i * COFF_SECTION_HEADER_SIZE:
                    destination_table + i * COFF_SECTION_HEADER_SIZE + 8]
            for i in range(section_count)
        ),
        "raw_data_offsets_preserved": True,
        "raw_data_offsets": raw_data_offsets,
        "uninitialized_sections": uninitialized_sections,
        "relocation_offsets": relocation_offsets,
        "line_number_offsets": line_number_offsets,
        "symbol_table_offset_preserved": symbol_pointer,
        "file_length_preserved": len(data) == len(original),
    }
    if not report["section_names_preserved"]:
        raise AssertionError("COFF section names changed during header relocation")
    if not report["file_length_preserved"]:
        raise AssertionError("COFF header relocation changed file length")
    return report
