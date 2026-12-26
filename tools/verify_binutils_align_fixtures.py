#!/usr/bin/env python3
"""Verify the GO32 COFF .align and NOP-fill fixtures from assembler objects."""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path

EXPECTED = {
    "align": {
        "binutils-2.7": bytes.fromhex("11 90 22 90 33"),
        "binutils-2.8.1-no-align": bytes.fromhex("11 90 22 90 33"),
        "binutils-2.8.1-patched": bytes.fromhex(
            "11 8d 76 00 22 8d 74 26 00 8d bc 27 00 00 00 00 33"
        ),
        "binutils-2.8.1-official": bytes.fromhex(
            "11 8d 76 00 22 8d 74 26 00 8d bc 27 00 00 00 00 33"
        ),
    },
    "nop2": {
        "binutils-2.7": bytes.fromhex("11 22 8d 36 33"),
        "binutils-2.8.1-no-align": bytes.fromhex("11 22 89 f6 33"),
        "binutils-2.8.1-patched": bytes.fromhex(
            "11 22 8d b4 26 00 00 00 00 8d bc 27 00 00 00 00 33"
        ),
        "binutils-2.8.1-official": bytes.fromhex(
            "11 22 8d b4 26 00 00 00 00 8d bc 27 00 00 00 00 33"
        ),
    },
}


def coff_text(path: Path, label: str) -> tuple[bytes, int]:
    data = path.read_bytes()
    if len(data) < 60:
        raise ValueError(f"{path}: truncated COFF object")
    section_count = struct.unpack_from("<H", data, 2)[0]
    symbol_ptr = struct.unpack_from("<I", data, 8)[0]
    symbol_count = struct.unpack_from("<I", data, 12)[0]
    optional_size = struct.unpack_from("<H", data, 16)[0]
    section_table = 20 + optional_size
    raw_text = None
    for index in range(section_count):
        offset = section_table + index * 40
        if offset + 40 > len(data):
            raise ValueError(f"{path}: truncated section table")
        name = data[offset:offset + 8].split(b"\0", 1)[0]
        size = struct.unpack_from("<I", data, offset + 16)[0]
        raw_ptr = struct.unpack_from("<I", data, offset + 20)[0]
        if name == b".text":
            if raw_ptr + size > len(data):
                raise ValueError(f"{path}: .text section exceeds file")
            raw_text = data[raw_ptr:raw_ptr + size]
            break
    if raw_text is None:
        raise ValueError(f"{path}: no .text section")
    if not symbol_ptr or symbol_ptr + symbol_count * 18 > len(data):
        raise ValueError(f"{path}: invalid COFF symbol table")

    string_table = symbol_ptr + symbol_count * 18
    wanted = label.encode("ascii")
    end_offset = None
    index = 0
    while index < symbol_count:
        offset = symbol_ptr + index * 18
        entry = data[offset:offset + 18]
        name_field = entry[:8]
        if name_field[:4] == b"\0\0\0\0":
            name_offset = struct.unpack_from("<I", name_field, 4)[0]
            if string_table + 4 <= len(data):
                table_size = struct.unpack_from("<I", data, string_table)[0]
                start = string_table + name_offset
                if 4 <= name_offset < table_size and start < string_table + table_size:
                    end = data.find(b"\0", start, string_table + table_size)
                    name = data[start:end if end >= 0 else string_table + table_size]
                else:
                    name = b""
            else:
                name = b""
        else:
            name = name_field.split(b"\0", 1)[0]
        value = struct.unpack_from("<I", entry, 8)[0]
        section_number = struct.unpack_from("<h", entry, 12)[0]
        auxiliary = entry[17]
        if name == wanted and section_number == 1:
            end_offset = value
            break
        index += 1 + auxiliary

    if end_offset is None or end_offset > len(raw_text):
        raise ValueError(f"{path}: end symbol {label} not found in .text")
    return raw_text[:end_offset], section_count


def verify(objects: dict[str, dict[str, Path]]) -> dict:
    results = {}
    for fixture, label in (("align", "alignend"), ("nop2", "nop2end")):
        results[fixture] = {}
        for variant, path in objects[fixture].items():
            actual, section_count = coff_text(path, label)
            expected = EXPECTED[fixture][variant]
            if actual != expected:
                raise ValueError(
                    f"{fixture}/{variant}: expected {expected.hex(' ')}, got {actual.hex(' ')}"
                )
            record = {
                "object": str(path),
                "meaningful_text_bytes": len(actual),
                "hex": actual.hex(" "),
                "sha256": hashlib.sha256(actual).hexdigest(),
                "section_count": section_count,
            }
            results[fixture][variant] = record
            print(
                f"{fixture}/{variant}: {len(actual)} bytes "
                f"sha256={record['sha256']} bytes={record['hex']}"
            )

    if results["align"]["binutils-2.7"]["sha256"] != results["align"]["binutils-2.8.1-no-align"]["sha256"]:
        raise ValueError("2.7 and 2.8.1 no-align alignment fixtures differ")
    if results["align"]["binutils-2.8.1-patched"]["meaningful_text_bytes"] != 17:
        raise ValueError("patched 2.8.1 did not use 16-byte power-of-two alignment")
    for fixture in ("align", "nop2"):
        if results[fixture]["binutils-2.8.1-official"]["hex"] != results[fixture]["binutils-2.8.1-patched"]["hex"]:
            raise ValueError(f"source-built patched 2.8.1 differs from official binary on {fixture}")
    print("PASS: byte alignment, power-of-two alignment, and independent NOP fill are verified.")
    return results


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    for fixture in ("align", "nop2"):
        for variant in EXPECTED[fixture]:
            option = f"--{fixture}-{variant}"
            dest = f"{fixture}_{variant.replace('-', '_').replace('.', '_')}"
            parser.add_argument(option, dest=dest, type=Path, required=True)
    parser.add_argument("--output-json", type=Path)
    args = parser.parse_args()
    objects = {
        fixture: {
            variant: getattr(args, f"{fixture}_{variant.replace('-', '_').replace('.', '_')}")
            for variant in EXPECTED[fixture]
        }
        for fixture in EXPECTED
    }
    result = verify(objects)
    if args.output_json:
        args.output_json.parent.mkdir(parents=True, exist_ok=True)
        args.output_json.write_text(json.dumps(result, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
