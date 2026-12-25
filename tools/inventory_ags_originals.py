#!/usr/bin/env python3
"""Inventory AGS original-directory binary artifacts without inventing provenance."""
import argparse
import hashlib
import json
import struct
from pathlib import Path

BINARY_SUFFIXES = {".coff", ".obj", ".o", ".a", ".exe", ".bin", ".com"}
EXPECTED_VERSIONS = [f"{n:03d}" for n in (200,201,202,203,204,205,206,207,210,211,212,214,215,220,221,222,230,231,240,250,251,252,254,255,256,261,262,270,271,272)]

def sha256(path):
    h = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()

def inspect_i386_coff(path):
    size = path.stat().st_size
    if size < 20:
        return {"valid_i386_coff": False, "validation": "shorter_than_coff_file_header"}
    with path.open("rb") as f:
        header = f.read(20)
        machine, nsections, _stamp, _symptr, _nsyms, opt_size, _flags = struct.unpack("<HHIIIHH", header)
        if machine != 0x14c:
            return {"valid_i386_coff": False, "machine": machine, "validation": "not_i386_coff"}
        table = 20 + opt_size
        if nsections == 0 or table + nsections * 40 > size:
            return {"valid_i386_coff": False, "machine": machine, "section_count": nsections,
                    "validation": "invalid_section_table_bounds"}
        f.seek(table)
        sections = []
        for _ in range(nsections):
            raw = f.read(40)
            name = raw[:8].split(b"\0", 1)[0].decode("ascii", "replace")
            _paddr, _vaddr, sec_size, raw_ptr, reloc_ptr, _line_ptr, nreloc, _nline, flags = struct.unpack("<IIIIIIHHI", raw[8:40])
            if sec_size and raw_ptr and raw_ptr + sec_size > size:
                return {"valid_i386_coff": False, "machine": machine, "validation": "section_data_out_of_bounds"}
            if nreloc and reloc_ptr and reloc_ptr + nreloc * 10 > size:
                return {"valid_i386_coff": False, "machine": machine, "validation": "relocation_table_out_of_bounds"}
            sections.append({"name": name, "size": sec_size, "relocations": nreloc, "flags": flags})
    return {"valid_i386_coff": True, "machine": machine, "section_count": nsections,
            "sections": sections, "validation": "header_and_section_bounds_valid"}

def build_inventory(root):
    discovered = {p.name[3:] for p in root.iterdir() if p.is_dir() and p.name.startswith("ags") and len(p.name) == 6 and p.name[3:].isdigit()}
    versions = []
    for version in sorted(set(EXPECTED_VERSIONS) | discovered, key=int):
        tag = "ags" + version
        orig = root / tag / "orig"
        image = orig / "ac.coff"
        item = {"version": version, "directory_present": (root / tag).is_dir(),
                "orig_directory_present": orig.is_dir(), "ac_coff_present": image.is_file()}
        if image.is_file():
            item.update({"path": str(image.relative_to(root)), "size_bytes": image.stat().st_size,
                         "sha256": sha256(image), "provenance_status": "unverified_repository_artifact"})
            item.update(inspect_i386_coff(image))
        else:
            item.update({"provenance_status": "not_present_in_repository"})
        version_root = root / tag
        libc_archives = []
        if version_root.is_dir():
            for archive in sorted(p for p in version_root.rglob("libc.a") if p.is_file()):
                libc_archives.append({"path": str(archive.relative_to(root)),
                                      "size_bytes": archive.stat().st_size,
                                      "sha256": sha256(archive)})
        item["libc_archives"] = libc_archives
        item["coff_images"] = []
        files = []
        if orig.is_dir():
            for path in sorted(p for p in orig.rglob("*") if p.is_file()):
                record = {"path": str(path.relative_to(root)), "size_bytes": path.stat().st_size,
                          "suffix": path.suffix.lower() or "(none)"}
                if path.suffix.lower() in BINARY_SUFFIXES:
                    record["sha256"] = sha256(path)
                if path.suffix.lower() == ".coff":
                    item["coff_images"].append({"path": record["path"],
                                                "size_bytes": record["size_bytes"],
                                                "sha256": record.get("sha256")})
                files.append(record)
        item["orig_files"] = files
        versions.append(item)
    return {"schema_version": 1, "scope": "checked-in AGS version orig directories",
            "provenance_policy": "Repository presence and valid COFF structure do not prove historical origin or non-generation. No artifact is marked original without independent provenance.",
            "version_count": len(versions),
            "ac_coff_present_count": sum(v["ac_coff_present"] for v in versions),
            "valid_i386_coff_count": sum(bool(v.get("valid_i386_coff")) for v in versions),
            "libc_archive_copy_count": sum(len(v["libc_archives"]) for v in versions),
            "distinct_libc_archive_sha256": sorted({a["sha256"] for v in versions for a in v["libc_archives"]}),
            "versions": versions}

def render(data):
    rows = []
    for v in data["versions"]:
        if v["ac_coff_present"]:
            status = "valid i386 COFF" if v.get("valid_i386_coff") else "present; format validation failed"
            digest = v.get("sha256", "")[:16]
            size = v.get("size_bytes", 0)
        else:
            status, digest, size = "missing", "—", "—"
        libc = len(v.get("libc_archives", []))
        rows.append(f"| {v['version']} | {status} | {size} | {digest} | {libc} | {v['provenance_status']} |")
    return "\n".join([
        "# AGS binary corpus inventory", "",
        "> Automatically generated from the repository. This inventory does not assert that checked-in files are historical originals.", "",
        f"- Version directories inspected: **{data['version_count']}**.",
        f"- ac.coff files present: **{data['ac_coff_present_count']}/{data['version_count']}**.",
        f"- Structurally valid i386 COFF headers and section bounds: **{data['valid_i386_coff_count']}**.",
        f"- Checked-in libc.a archive copies found inside AGS version trees: **{data['libc_archive_copy_count']}**; distinct SHA-256 values: **{len(data['distinct_libc_archive_sha256'])}**.",
        "- Historical source, release provenance and whether a file was generated are **unverified** unless independently documented.",
        "- Missing files are not synthesized. Reconstructed outputs must be stored separately and labelled as reconstructed.", "",
        "| AGS | ac.coff status | Bytes | SHA-256 prefix | libc.a copies | Provenance |",
        "|---:|---|---:|---|---:|---|", *rows, "",
        "## Provenance rules", "",
        "1. valid_i386_coff means only that the COFF header and section bounds pass structural checks.",
        "2. A SHA-256 hash identifies the checked-in bytes; it does not identify their source.",
        "3. A file is not called original until a release archive, upstream source, trusted historical copy, or reproducible independent evidence establishes its origin.",
        "4. Generated/reconstructed binaries must never overwrite files in orig/.", ""
    ])

def update_managed(path, block):
    begin, end = "<!-- BEGIN AUTO BINARY CORPUS -->", "<!-- END AUTO BINARY CORPUS -->"
    old = path.read_text(encoding="utf-8") if path.exists() else ""
    if begin in old and end in old:
        before, tail = old.split(begin, 1)
        _, after = tail.split(end, 1)
        new = before + block + after
    else:
        new = old.rstrip() + ("\n\n" if old.strip() else "") + block + "\n"
    if new == old:
        return False
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(new, encoding="utf-8")
    return True

def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--repo-root", type=Path, default=Path.cwd())
    p.add_argument("--json", type=Path, default=Path("reports/ags-binary-corpus.json"))
    p.add_argument("--markdown", type=Path, default=Path("docs/AGS_BINARY_CORPUS.md"))
    args = p.parse_args()
    root = args.repo_root.resolve()
    data = build_inventory(root)
    jp = args.json if args.json.is_absolute() else root / args.json
    mp = args.markdown if args.markdown.is_absolute() else root / args.markdown
    jp.parent.mkdir(parents=True, exist_ok=True)
    mp.parent.mkdir(parents=True, exist_ok=True)
    jp.write_text(json.dumps(data, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    mp.write_text(render(data), encoding="utf-8")
    summary = (f"**Automated binary corpus inventory:** {data['ac_coff_present_count']}/{data['version_count']} AGS version trees contain ac.coff; "
               f"{data['valid_i386_coff_count']} pass basic i386 COFF structural checks; {data['libc_archive_copy_count']} libc.a copies are checked in version trees. Historical provenance is unverified. "
               "[See the complete inventory](docs/AGS_BINARY_CORPUS.md) and [machine-readable hashes](reports/ags-binary-corpus.json).")
    targets = [root / "README.md", root / "STATUS.md", root / "NOW.md"] + sorted(root.glob("ags*/README.md"))
    for path in targets:
        prefix = "../" if path.parent != root else ""
        local = summary.replace("docs/AGS_BINARY_CORPUS.md", prefix + "docs/AGS_BINARY_CORPUS.md").replace(
            "reports/ags-binary-corpus.json", prefix + "reports/ags-binary-corpus.json")
        block = "<!-- BEGIN AUTO BINARY CORPUS -->\n\n## Automated binary corpus\n\n" + local + "\n\n<!-- END AUTO BINARY CORPUS -->"
        update_managed(path, block)
    print(json.dumps({k: data[k] for k in ("version_count", "ac_coff_present_count", "valid_i386_coff_count", "libc_archive_copy_count")}, sort_keys=True))

if __name__ == "__main__":
    main()
