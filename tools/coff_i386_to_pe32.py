#!/usr/bin/env python3
"""Wrap a fully linked DJGPP i386 COFF image as an analysis-only PE32 image.

This is a layout adapter, not a linker and not a runnable Windows conversion.
It preserves section bytes and virtual addresses. It refuses unresolved COFF
relocations, ambiguous BSS layouts, overlapping sections and malformed input.
The resulting PE32 exists solely so Zword's linked-i386 PE reader can map it.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path


class UnsupportedCoff(ValueError):
    """The input cannot be represented faithfully by the PE32 analysis wrapper."""


def align(value: int, boundary: int) -> int:
    return (value + boundary - 1) & ~(boundary - 1)


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def _section_characteristics(name: str, flags: int, raw_size: int) -> int:
    name = name.lower()
    if flags & 0x20 or name == ".text":
        return 0x00000020 | 0x20000000 | 0x40000000  # code, execute, read
    if flags & 0x80 or name == ".bss":
        return 0x00000080 | 0x40000000 | 0x80000000  # uninitialized, read/write
    if raw_size and (name.startswith(".rdata") or name.startswith(".rodata")
                     or name.startswith(".eh") or name.startswith(".stab")):
        return 0x00000040 | 0x40000000  # initialized, read-only
    if flags & 0x40 or name in {".data", ".sdata", ".ctors", ".dtors", ".got"}:
        return 0x00000040 | 0x40000000 | 0x80000000  # initialized, read/write
    raise UnsupportedCoff(f"cannot classify loaded COFF section {name!r} flags=0x{flags:08x}")


def convert(source: Path, destination: Path) -> dict:
    data = source.read_bytes()
    if len(data) < 48:
        raise UnsupportedCoff("truncated COFF header")
    machine, count, _timestamp, sym_ptr, sym_count, optional_size, characteristics = struct.unpack_from(
        "<HHIIIHH", data, 0
    )
    if machine != 0x014C:
        raise UnsupportedCoff(f"expected i386 COFF 0x014c, got 0x{machine:04x}")
    if not characteristics & 0x0002:
        raise UnsupportedCoff("COFF is not marked as a linked executable image")
    if not 1 <= count <= 96 or optional_size != 28:
        raise UnsupportedCoff("expected linked DJGPP i386 COFF with a 28-byte a.out optional header")
    section_table = 20 + optional_size
    if section_table + count * 40 > len(data):
        raise UnsupportedCoff("COFF section table extends beyond EOF")
    if sym_ptr and sym_count and sym_ptr + sym_count * 18 > len(data):
        raise UnsupportedCoff("COFF symbol table is truncated")

    magic, _vstamp, text_size, data_size, bss_size, entry, text_start, data_start = struct.unpack_from(
        "<HHIIIIII", data, 20
    )
    if magic not in {0x0107, 0x0108, 0x010B}:
        raise UnsupportedCoff(f"unrecognized DJGPP a.out optional-header magic 0x{magic:04x}")

    sections = []
    bss_sections = []
    raw_ranges = []
    for index in range(count):
        off = section_table + index * 40
        raw_name = data[off:off + 8].split(b"\0", 1)[0]
        name = raw_name.decode("ascii", "replace")
        paddr, vaddr, raw_size, raw_ptr, reloc_ptr, line_ptr = struct.unpack_from(
            "<IIIIII", data, off + 8
        )
        reloc_count, line_count = struct.unpack_from("<HH", data, off + 32)
        flags = struct.unpack_from("<I", data, off + 36)[0]
        if not vaddr:
            # Non-loaded COFF metadata/debug sections do not belong in the PE image.
            if reloc_count:
                raise UnsupportedCoff(f"non-loaded section {name!r} still has relocations")
            continue
        if reloc_count:
            raise UnsupportedCoff(
                f"section {name!r} has {reloc_count} unresolved COFF relocations; "
                "refusing to invent relocation results"
            )
        is_bss = name.lower() == ".bss" or bool(flags & 0x80)
        if line_count and line_ptr and line_ptr + line_count * 6 > len(data):
            raise UnsupportedCoff(f"section {name!r} line table lies outside the file")
        if is_bss:
            # COFF BSS SizeOfRawData is a logical allocation size in some
            # linked DJGPP images, not file-backed bytes. A zero raw pointer
            # is the defining signal: map it as zero-filled virtual memory.
            if raw_ptr:
                raise UnsupportedCoff(f"BSS section {name!r} has a nonzero raw-data pointer")
            bss_sections.append((index, name, vaddr, flags, raw_size))
            continue
        if raw_size and (not raw_ptr or raw_ptr < section_table + count * 40
                         or raw_ptr + raw_size > len(data)):
            raise UnsupportedCoff(f"section {name!r} raw data lies outside the section payload")
        if raw_size:
            raw_ranges.append((raw_ptr, raw_ptr + raw_size, name))
        characteristics = _section_characteristics(name, flags, raw_size)
        sections.append({
            "index": index, "name": name, "vaddr": vaddr,
            "raw_size": raw_size, "raw_ptr": raw_ptr,
            "virtual_size": raw_size, "characteristics": characteristics,
        })

    raw_ranges.sort()
    for previous, current in zip(raw_ranges, raw_ranges[1:]):
        if current[0] < previous[1]:
            raise UnsupportedCoff(
                f"COFF raw section ranges overlap: {previous[2]!r} and {current[2]!r}"
            )

    if not sections and not bss_sections:
        raise UnsupportedCoff("COFF has no loaded sections")
    if len(bss_sections) > 1:
        raise UnsupportedCoff("multiple BSS sections make the original layout ambiguous")
    if bss_sections:
        index, name, vaddr, flags, section_bss_size = bss_sections[0]
        if bss_size and section_bss_size and bss_size != section_bss_size:
            raise UnsupportedCoff(
                f"BSS section size {section_bss_size} disagrees with optional-header size {bss_size}"
            )
        virtual_bss_size = section_bss_size or bss_size
        if not virtual_bss_size:
            raise UnsupportedCoff("BSS section has no verifiable allocation size")
        sections.append({
            "index": index, "name": name, "vaddr": vaddr,
            "raw_size": 0, "raw_ptr": 0, "virtual_size": virtual_bss_size,
            "characteristics": _section_characteristics(name, flags, 0),
        })
    elif bss_size:
        raise UnsupportedCoff("optional header declares BSS bytes but no BSS section exists")

    text_sections = [item for item in sections if item["name"].lower() == ".text"]
    if len(text_sections) != 1:
        raise UnsupportedCoff("expected exactly one loaded .text section")
    text = text_sections[0]
    if text_start and text["vaddr"] != text_start:
        raise UnsupportedCoff("COFF text_start disagrees with .text virtual address")
    if data_start:
        data_sections = [item for item in sections if item["name"].lower() == ".data"]
        if data_sections and data_sections[0]["vaddr"] != data_start:
            raise UnsupportedCoff("COFF data_start disagrees with .data virtual address")
    if text_size and text["raw_size"] > text_size:
        raise UnsupportedCoff("COFF .text raw size exceeds optional-header text size")
    if data_size:
        initialized = sum(item["raw_size"] for item in sections
                          if item["name"].lower() == ".data")
        if initialized > data_size:
            raise UnsupportedCoff("COFF .data raw size exceeds optional-header data size")
    if not text["vaddr"] <= entry < text["vaddr"] + text["virtual_size"]:
        raise UnsupportedCoff("entry point is outside the loaded .text section")

    sections.sort(key=lambda item: (item["vaddr"], item["index"]))
    previous_end = -1
    for item in sections:
        if item["vaddr"] % 0x1000:
            raise UnsupportedCoff(
                f"section {item['name']!r} address is not 4 KiB aligned; PE mapping would alter it"
            )
        end = item["vaddr"] + item["virtual_size"]
        if item["vaddr"] < previous_end:
            raise UnsupportedCoff("loaded COFF sections overlap in virtual memory")
        previous_end = end
    image_base = sections[0]["vaddr"] & ~0xFFFF
    if any(item["vaddr"] < image_base for item in sections):
        raise UnsupportedCoff("section precedes selected PE image base")

    pe_offset = 0x80
    optional_size_pe = 224
    headers_end = pe_offset + 4 + 20 + optional_size_pe + len(sections) * 40
    size_headers = align(headers_end, 0x200)
    cursor = size_headers
    for item in sections:
        if item["raw_size"]:
            item["file_ptr"] = cursor
            cursor += align(item["raw_size"], 0x200)
        else:
            item["file_ptr"] = 0
    image_end = max(item["vaddr"] - image_base + item["virtual_size"] for item in sections)
    size_image = align(image_end, 0x1000)
    if size_image > 0xFFFFFFFF or cursor > 0xFFFFFFFF:
        raise UnsupportedCoff("image exceeds PE32 address or file-size limits")

    out = bytearray(cursor)
    out[:2] = b"MZ"
    struct.pack_into("<I", out, 0x3C, pe_offset)
    out[pe_offset:pe_offset + 4] = b"PE\0\0"
    coff = pe_offset + 4
    struct.pack_into("<HHIIIHH", out, coff, 0x014C, len(sections), 0, 0, 0,
                     optional_size_pe, 0x0102)
    opt = coff + 20
    struct.pack_into("<H", out, opt, 0x010B)
    out[opt + 2] = 1
    size_code = sum(item["raw_size"] for item in sections
                    if item["characteristics"] & 0x20)
    size_init = sum(item["raw_size"] for item in sections
                    if item["characteristics"] & 0x40)
    size_uninit = sum(item["virtual_size"] for item in sections
                      if item["characteristics"] & 0x80)
    text_rva = text["vaddr"] - image_base
    data_section = next((item for item in sections if item["name"].lower() == ".data"), None)
    data_rva = data_section["vaddr"] - image_base if data_section else 0
    struct.pack_into("<III", out, opt + 4, size_code, size_init, size_uninit)
    struct.pack_into("<III", out, opt + 16, entry - image_base, text_rva, data_rva)
    struct.pack_into("<I", out, opt + 28, image_base)
    struct.pack_into("<II", out, opt + 32, 0x1000, 0x200)
    struct.pack_into("<HHHHHH", out, opt + 40, 4, 0, 0, 0, 4, 0)
    struct.pack_into("<II", out, opt + 52, 0, size_image)
    struct.pack_into("<I", out, opt + 60, size_headers)
    struct.pack_into("<I", out, opt + 64, 0)
    struct.pack_into("<HH", out, opt + 68, 3, 0)
    struct.pack_into("<IIIIII", out, opt + 72, 0x100000, 0x1000, 0x100000, 0x1000, 0, 16)

    section_headers = opt + optional_size_pe
    for index, item in enumerate(sections):
        off = section_headers + index * 40
        name = item["name"].encode("ascii", "replace")[:8]
        out[off:off + len(name)] = name
        struct.pack_into("<IIIIIIHHI", out, off + 8,
                         item["virtual_size"], item["vaddr"] - image_base,
                         item["raw_size"], item["file_ptr"],
                         0, 0, 0, 0, item["characteristics"])
        if item["raw_size"]:
            start = item["raw_ptr"]
            out[item["file_ptr"]:item["file_ptr"] + item["raw_size"]] = data[start:start + item["raw_size"]]

    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_bytes(out)
    return {
        "schema": 1, "kind": "analysis-only-pe32-wrapper",
        "executable": False, "source_format": "i386-coff",
        "output_format": "pe", "architecture": "i386", "machine": 0x014C,
        "source_sha256": sha256(source), "output_sha256": sha256(destination),
        "entry_va": entry, "image_base": image_base,
        "sections": [{"name": item["name"], "virtual_address": item["vaddr"],
                      "virtual_size": item["virtual_size"], "raw_size": item["raw_size"]}
                     for item in sections],
        "relocations_applied": 0,
        "note": "Preserves already-linked section bytes and addresses; not a runnable Windows executable.",
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("destination", type=Path)
    parser.add_argument("--manifest", type=Path)
    args = parser.parse_args(argv)
    try:
        result = convert(args.source, args.destination)
    except UnsupportedCoff as exc:
        print(json.dumps({"status": "unsupported", "reason": str(exc)}, sort_keys=True))
        return 2
    if args.manifest:
        args.manifest.parent.mkdir(parents=True, exist_ok=True)
        args.manifest.write_text(json.dumps(result, indent=2, sort_keys=True) + "\n",
                                 encoding="utf-8")
    print(json.dumps({"status": "converted", "output_sha256": result["output_sha256"],
                      "sections": len(result["sections"]), "entry_va": result["entry_va"]},
                     sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
