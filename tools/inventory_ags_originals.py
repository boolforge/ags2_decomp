#!/usr/bin/env python3
"""Inventory AGS original-directory binary artifacts without inventing provenance."""
import argparse
import hashlib
import struct
from pathlib import Path

try:
    from tools.markdown_data import dump_markdown_data
except ModuleNotFoundError:
    from markdown_data import dump_markdown_data

BINARY_SUFFIXES = {".coff", ".obj", ".o", ".a", ".exe", ".bin", ".com"}
EXPECTED_VERSIONS = [f"{n:03}" for n in (200,201,202,203,204,205,206,207,210,211,212,214,215,220,221,222,230,231,240,250,251,252,254,255,256,261,262,270,271,272)]


def sha256(path):
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def inspect_i386_coff(path):
    size = path.stat().st_size
    if size < 20:
        return {"valid_i386_coff": False, "validation": "shorter_than_coff_file_header"}
    with path.open("rb") as stream:
        header = stream.read(20)
        machine, count, _stamp, _symptr, _nsyms, opt_size, _flags = struct.unpack("<HHIIIHH", header)
        if machine != 0x14C:
            return {"valid_i386_coff": False, "machine": machine, "validation": "not_i386_coff"}
        table = 20 + opt_size
        if count == 0 or table + count * 40 > size:
            return {"valid_i386_coff": False, "machine": machine, "section_count": count, "validation": "invalid_section_table_bounds"}
        stream.seek(table)
        sections = []
        for _ in range(count):
            raw = stream.read(40)
            name = raw[:8].split(b"\\0", 1)[0].decode("ascii", "replace")
            _pa, _va, sec_size, raw_ptr, reloc_ptr, _line_ptr, nreloc, _nline, flags = struct.unpack("<IIIIIIHHI", raw[8:40])
            if sec_size and raw_ptr and raw_ptr + sec_size > size:
                return {"valid_i386_coff": False, "machine": machine, "validation": "section_data_out_of_bounds"}
            if nreloc and reloc_ptr and reloc_ptr + nreloc * 10 > size:
                return {"valid_i386_coff": False, "machine": machine, "validation": "relocation_table_out_of_bounds"}
            sections.append({"name": name, "size": sec_size, "relocations": nreloc, "flags": flags})
    return {"valid_i386_coff": True, "machine": machine, "section_count": count, "sections": sections, "validation": "header_and_section_bounds_valid"}


def build_inventory(root):
    discovered = {p.name[3:] for p in root.iterdir() if p.is_dir() and p.name.startswith("ags") and len(p.name) == 6 and p.name[3:].isdigit()}
    versions = []
    for version in sorted(set(EXPECTED_VERSIONS) | discovered, key=int):
        tag = "ags" + version
        version_root, orig = root / tag, root / tag / "orig"
        image = orig / "ac.coff"
        item = {"version": version, "directory_present": version_root.is_dir(), "orig_directory_present": orig.is_dir(), "ac_coff_present": image.is_file()}
        if image.is_file():
            item.update({"path": str(image.relative_to(root)), "size_bytes": image.stat().st_size, "sha256": sha256(image), "provenance_status": "unverified_repository_artifact"})
            item.update(inspect_i386_coff(image))
        else:
            item["provenance_status"] = "not_present_in_repository"
        item["libc_archives"] = [{"path": str(p.relative_to(root)), "size_bytes": p.stat().st_size, "sha256": sha256(p)} for p in sorted(version_root.rglob("libc.a")) if p.is_file()] if version_root.is_dir() else []
        item["coff_images"], item["orig_files"] = [], []
        if orig.is_dir():
            for path in sorted(p for p in orig.rglob("*") if p.is_file()):
                record = {"path": str(path.relative_to(root)), "size_bytes": path.stat().st_size, "suffix": path.suffix.lower() or "(none)"}
                if path.suffix.lower() in BINARY_SUFFIXES:
                    record["sha256"] = sha256(path)
                if path.suffix.lower() == ".coff":
                    item["coff_images"].append({key: record[key] for key in ("path", "size_bytes", "sha256") if key in record})
                item["orig_files"].append(record)
        versions.append(item)
    return {"schema_version": 1, "scope": "checked-in AGS version orig directories",
            "provenance_policy": "Repository presence and valid COFF structure do not prove historical origin or non-generation. No artifact is marked original without independent provenance.",
            "version_count": len(versions), "ac_coff_present_count": sum(v["ac_coff_present"] for v in versions),
            "valid_i386_coff_count": sum(bool(v.get("valid_i386_coff")) for v in versions),
            "libc_archive_copy_count": sum(len(v["libc_archives"]) for v in versions),
            "distinct_libc_archive_sha256": sorted({a["sha256"] for v in versions for a in v["libc_archives"]}), "versions": versions}


def render(data):
    rows = []
    for v in data["versions"]:
        status = ("valid i386 COFF" if v.get("valid_i386_coff") else "present; structural check failed") if v["ac_coff_present"] else "missing"
        rows.append(f"| {v['version']} | {status} | {v.get('size_bytes', '—')} | {v.get('sha256', '—')} | {v['provenance_status']} |")
    overview = "\n".join(["# AGS binary corpus inventory", "",
        "> Repository inventory only. Presence and structural validity do not prove historical origin or non-generation.", "",
        f"- Version directories inspected: **{data['version_count']}**.",
        f"- ac.coff files present: **{data['ac_coff_present_count']}/{data['version_count']}**.",
        f"- Structurally valid i386 COFF files: **{data['valid_i386_coff_count']}**.",
        f"- libc.a copies: **{data['libc_archive_copy_count']}**; distinct SHA-256 values: **{len(data['distinct_libc_archive_sha256'])}**.", "",
        "| AGS | ac.coff | Bytes | SHA-256 | Provenance |", "|---|---|---:|---|---|", *rows, "",
        "## Provenance rules", "", "1. Structural checks validate format bounds only; they do not prove release provenance.",
        "2. SHA-256 identifies bytes, not their origin.", "3. Missing originals remain missing; never synthesize or substitute another release.",
        "4. Reconstructed outputs must not overwrite files in orig/.", "", "## Complete structured record", "",
        "The following typed table is the canonical machine-readable record for every field, including file lists, sections and archive metadata.", ""])
    return overview + dump_markdown_data(data, title="Complete inventory record")


def update_managed(path, block):
    begin, end = "<!-- BEGIN AUTO BINARY CORPUS -->", "<!-- END AUTO BINARY CORPUS -->"
    old = path.read_text(encoding="utf-8") if path.exists() else ""
    if begin in old and end in old:
        before, tail = old.split(begin, 1)
        _, after = tail.split(end, 1)
        new = before + block + after
    else:
        new = old.rstrip() + ("\\n\\n" if old.strip() else "") + block + "\\n"
    if new != old:
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(new, encoding="utf-8")
    return new != old


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--markdown", type=Path, default=Path("reports/ags-binary-corpus.md"))
    args = parser.parse_args()
    root = args.repo_root.resolve()
    data = build_inventory(root)
    report = args.markdown if args.markdown.is_absolute() else root / args.markdown
    report.parent.mkdir(parents=True, exist_ok=True)
    report.write_text(render(data), encoding="utf-8")
    summary = (f"**Binary inventory:** {data['ac_coff_present_count']}/{data['version_count']} version trees contain ac.coff; "
               f"{data['valid_i386_coff_count']} pass basic i386 COFF structural checks; {data['libc_archive_copy_count']} libc.a copies are present. "
               "[Complete inventory and hashes](reports/ags-binary-corpus.md).")
    targets = [root / "README.md", root / "STATUS.md", root / "NOW.md", *sorted(root.glob("ags*/README.md"))]
    for path in targets:
        prefix = "../" if path.parent != root else ""
        local = summary.replace("reports/ags-binary-corpus.md", prefix + "reports/ags-binary-corpus.md")
        block = "<!-- BEGIN AUTO BINARY CORPUS -->\\n\\n## Binary inventory\\n\\n" + local + "\\n\\n<!-- END AUTO BINARY CORPUS -->"
        update_managed(path, block)
    print(f"{data['ac_coff_present_count']}/{data['version_count']} ac.coff; {data['valid_i386_coff_count']} structurally valid; {data['libc_archive_copy_count']} libc.a copies")


if __name__ == "__main__":
    main()
