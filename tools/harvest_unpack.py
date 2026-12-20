#!/usr/bin/env python3
"""Unpack harvested AGS executables into validated i386 COFF artifacts.

Original executables are read-only inputs. DJP/LZO and UPX handling is
version-agnostic only where the file format itself proves the packer; unknown
or malformed files are quarantined in the report, never guessed.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import subprocess
import tempfile
from pathlib import Path

try:
    from .unpack_all import find_coff, sections
    from .lzo1x import lzo1x_decompress
    from .fix_coff import fix, prune_sections
except ImportError:  # direct script execution from tools/
    from unpack_all import find_coff, sections
    from lzo1x import lzo1x_decompress
    from fix_coff import fix, prune_sections


def unpack_one(source: Path, destination: Path, upx: str):
    original = source.read_bytes()
    if original[:2] != b"MZ":
        raise ValueError("not an MZ executable")
    data = original
    packer = "plain"
    if b"UPX!" in original:
        with tempfile.TemporaryDirectory(prefix="ags-upx-") as temp:
            unpacked = Path(temp) / source.name
            run = subprocess.run([upx, "-d", "-o", str(unpacked), str(source)],
                                 capture_output=True, text=True, timeout=180)
            if run.returncode or not unpacked.is_file():
                raise RuntimeError("UPX decompression failed: " + run.stderr[-1000:])
            data = unpacked.read_bytes()
        packer = "upx"
    found = find_coff(data)
    if not found:
        raise ValueError("no structurally plausible i386 COFF header")
    coff_off, count, optional = found
    if coff_off + 20 + optional + count * 40 > len(data):
        raise ValueError("COFF section table extends beyond file")
    sec = sections(data, coff_off, count, optional)
    text = next((x for x in sec if x["name"] == ".text"), None)
    if not text or not text["rawsize"]:
        raise ValueError("COFF has no non-empty .text section")
    if text["rawptr"] + text["rawsize"] > len(data) - coff_off:
        raise ValueError(".text section data lies beyond COFF image")
    data_sec = next((x for x in sec if x["name"] == ".data"), None)
    is_djp = b"djp" in data[coff_off:coff_off + 4096].lower() or b"lzo" in data[coff_off:coff_off + 4096].lower()
    if is_djp and data_sec and text["rawsize"] < 0x4000:
        blob_start = coff_off + data_sec["rawptr"]
        blob = data[blob_start:blob_start + data_sec["rawsize"]]
        payload, _used = lzo1x_decompress(blob)
        packer = "djp-lzo"
    else:
        payload = data[coff_off:]
    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_bytes(payload)
    fix(str(destination))
    prune_sections(str(destination))
    fixed = destination.read_bytes()
    if fixed[:2] != b"\x4c\x01":
        raise ValueError("normalized image is not i386 COFF")
    nsect = int.from_bytes(fixed[2:4], "little")
    optsz = int.from_bytes(fixed[16:18], "little")
    if 20 + optsz + nsect * 40 > len(fixed):
        raise ValueError("normalized COFF section table is truncated")
    return {
        "packer": packer, "original_size": len(original),
        "original_sha256": hashlib.sha256(original).hexdigest(),
        "coff_size": len(fixed), "coff_sha256": hashlib.sha256(fixed).hexdigest(),
        "coff_offset": coff_off, "sections": nsect,
        "text_bytes": text["rawsize"], "status": "coff_validated",
    }


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--bin-dir", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--upx", default="upx")
    a = p.parse_args(argv)
    records = []
    for source in sorted(a.bin_dir.rglob("*")):
        if not source.is_file() or source.suffix.lower() != ".exe":
            continue
        version = source.parent.name
        dest = a.output / version / (source.stem + ".coff")
        row = {"release_folder": version, "filename": source.name,
               "source_path": str(source)}
        try:
            row.update(unpack_one(source, dest, a.upx))
            row["coff_path"] = str(dest.relative_to(a.output))
        except Exception as exc:
            row.update(status="quarantined", error=str(exc))
        records.append(row)
    a.output.mkdir(parents=True, exist_ok=True)
    report = {"schema": 1, "files": len(records),
              "validated": sum(x.get("status") == "coff_validated" for x in records),
              "quarantined": sum(x.get("status") == "quarantined" for x in records),
              "records": records}
    (a.output / "unpack_report.json").write_text(
        json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print("COFF validation: %d/%d; quarantined=%d" % (
        report["validated"], report["files"], report["quarantined"]))
    return 0 if report["validated"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
