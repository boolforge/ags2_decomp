#!/usr/bin/env python3
"""Inventory AGS engine versions, recovered game binaries and source ports.

Inventory is not decompilation. Native PE/ELF, DOS MZ and COFF remain
separate formats. Unknown executable inputs are retained and reported.
"""
from __future__ import annotations
import argparse, hashlib, json, re, struct
from pathlib import Path

VERSION_DIR = re.compile(r"^ags(?P<digits>\d{3})$")
BUILD_DIR = re.compile(r"^(?P<major>\d+)\.(?P<minor>\d{1,2})\.(?P<build>\d+)$")
BINARY_SUFFIXES = {".exe", ".com", ".dll", ".so", ".dylib", ".elf", ".macho", ".o", ".obj", ".coff", ".bin"}
PORT_NAMES = {"dos", "djgpp", "linux", "win", "win32", "windows", "beos",
              "unix", "x", "i386", "mac", "macos", "os2", "qnx", "svga"}

def sha256(path):
    h = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()

def machine_name(machine):
    return {0x014C:"i386", 0x8664:"x86_64", 0x01C0:"arm", 0x01C4:"armv7",
            0xAA64:"aarch64", 0x01F0:"powerpc", 0x0166:"mips"}.get(
                machine, f"machine-0x{machine:04x}")

def detect_format(path):
    with path.open("rb") as stream:
        data = stream.read(4096)
    if data.startswith(b"MZ"):
        if len(data) >= 64:
            off = struct.unpack_from("<I", data, 0x3C)[0]
            if 0 <= off <= 4090 and off + 4 <= len(data):
                signature = data[off:off + 4]
                if signature[:2] == b"PE" and signature[2:4] == bytes(2) and off + 6 <= len(data):
                    machine = struct.unpack_from("<H", data, off + 4)[0]
                    return {"format": "pe", "architecture": machine_name(machine),
                            "machine": machine, "analysis_lane": "native-pe"}
                if signature[:2] == b"NE":
                    return {"format": "ne", "architecture": "x86-16",
                            "machine": None, "analysis_lane": "native-ne"}
                if signature[:2] == b"LE":
                    return {"format": "le", "architecture": "x86-32",
                            "machine": None, "analysis_lane": "native-le"}
                if signature[:2] == b"LX":
                    return {"format": "lx", "architecture": "x86-32",
                            "machine": None, "analysis_lane": "native-lx"}
        return {"format": "dos-mz", "architecture": "x86-16-or-32",
                "machine": None, "analysis_lane": "dos-mz"}
    if data.startswith(b"\x7fELF"):
        machine = struct.unpack_from("<H", data, 18)[0] if len(data) >= 20 else None
        return {"format":"elf", "architecture":machine_name(machine) if machine is not None else "unknown",
                "machine":machine, "analysis_lane":"native-elf"}
    if data[:4] in (
        bytes((0xFE, 0xED, 0xFA, 0xCE)), bytes((0xCE, 0xFA, 0xED, 0xFE)),
        bytes((0xFE, 0xED, 0xFA, 0xCF)), bytes((0xCF, 0xFA, 0xED, 0xFE)),
        bytes((0xCA, 0xFE, 0xBA, 0xBE)),
    ):
        return {"format": "mach-o", "architecture": "unknown",
                "machine": None, "analysis_lane": "native-mach-o"}
    if len(data) >= 2:
        machine = struct.unpack_from("<H", data, 0)[0]
        if machine in (0x014C,0x8664,0x01C0,0x01C4,0xAA64,0x01F0,0x0166):
            return {"format":"coff", "architecture":machine_name(machine),
                    "machine":machine, "analysis_lane":"native-coff"}
    if path.suffix.lower() == ".com":
        return {"format":"dos-com", "architecture":"x86-16", "machine":None,
                "analysis_lane":"dos-com"}
    return {"format":"unknown", "architecture":"unknown", "machine":None,
            "analysis_lane":"quarantine"}


def required_engines(binary_format):
    if binary_format in {"pe", "elf", "coff", "mach-o"}:
        return ("ghidra", "rizin", "angr")
    if binary_format in {"dos-mz", "dos-com", "ne", "le", "lx"}:
        return ("ghidra",)
    return ()

def build_to_version(dirname):
    m = BUILD_DIR.fullmatch(dirname)
    if not m: return None
    return f"ags{int(m.group('major'))}{int(m.group('minor')):02d}"

def files_under(path):
    if not path.exists(): return []
    return sorted(p for p in path.rglob("*") if p.is_file() and not p.is_symlink())

def inventory(root):
    root = root.resolve()
    version_dirs = sorted((p for p in root.iterdir()
        if p.is_dir() and VERSION_DIR.fullmatch(p.name)), key=lambda p:int(p.name[3:]))
    binaries = []
    for path in files_under(root / "recovered"):
        if path.suffix.lower() in BINARY_SUFFIXES: binaries.append(path)
    for version_dir in version_dirs:
        for path in files_under(version_dir / "orig"):
            if path.suffix.lower() in BINARY_SUFFIXES: binaries.append(path)

    binary_rows, hashes, aliases = [], {}, []
    for path in sorted(set(binaries)):
        row = {"path":path.relative_to(root).as_posix(), "bytes":path.stat().st_size,
               "sha256":sha256(path), **detect_format(path)}
        if row["sha256"] in hashes:
            row["duplicate_of"] = hashes[row["sha256"]]
            aliases.append(row)
        else: hashes[row["sha256"]] = row["path"]
        relative = path.relative_to(root)
        if relative.parts[0] == "recovered":
            # Transitional compatibility while old checkouts are migrated.
            row["build_directory"] = relative.parts[1]
            row["version_directory"] = build_to_version(relative.parts[1])
        elif len(relative.parts) >= 4 and relative.parts[1:3] == ("orig", "builds"):
            row["build_directory"] = relative.parts[3]
            row["version_directory"] = relative.parts[0]
        else:
            row["build_directory"] = None
            row["version_directory"] = relative.parts[0]
        binary_rows.append(row)

    ports = []
    for version_dir in version_dirs:
        for src_dir in sorted(p for p in version_dir.rglob("src") if p.is_dir()):
            if src_dir == version_dir / "src": continue
            for port_dir in sorted(p for p in src_dir.iterdir() if p.is_dir()
                                   and p.name.lower() in PORT_NAMES):
                platform = port_dir.name.lower()
                ports.append({"version_directory":version_dir.name, "platform":platform,
                    "source_root":port_dir.relative_to(root).as_posix(),
                    "source_files":sum(1 for p in files_under(port_dir)
                        if p.suffix.lower() in {".c",".cc",".cpp",".h",".hpp",".s",".asm"})})

    versions = []
    for vdir in version_dirs:
        code = vdir.name
        src, orig = vdir / "src", vdir / "orig"
        coff, symbols = orig / "ac.coff", orig / "ac_symbols.txt"
        matching = src.is_dir() and coff.is_file() and symbols.is_file()
        related = [r for r in binary_rows if r["version_directory"] == code]
        recovered = [r for r in related if "/orig/builds/" in r["path"] or r["path"].startswith("recovered/")]
        versions.append({
            "version_directory":code, "version_label":f"{code[3]}.{code[4:]}",
            "source_present":src.is_dir(), "readme_present":(vdir/"README.md").is_file(),
            "build_docs_present":(orig/"BUILD.md").is_file(),
            "original_coff_present":coff.is_file(), "anchored_symbols_present":symbols.is_file(),
            "source_matching_eligible":matching, "binary_input_count":len(related),
            "recovered_binary_count":len(recovered),
            "binary_formats":sorted({r["format"] for r in related}),
            "platform_source_roots":sorted({p["source_root"] for p in ports
                if p["version_directory"] == code}),
            "status":"matching-inputs-present" if matching else
                ("binary-only-or-partial" if related else "no-binary-input")})

    unclassified = [r["path"] for r in binary_rows if r["format"] == "unknown"]
    catalog = None
    catalog_path = root / "research" / "build_numbers.json"
    if catalog_path.is_file():
        catalog_rows = json.loads(catalog_path.read_text(encoding="utf-8")).get("binaries", [])
        source_groups = {"bin", "orig", "recovered"}
        expected = [r for r in catalog_rows if r.get("group") in source_groups]
        present_hashes = {r["sha256"] for r in binary_rows}
        missing = []
        for row in expected:
            if row.get("sha256") in present_hashes:
                continue
            match = re.match(r"^(\d+)\.(\d+)", row.get("build", ""))
            pre250 = bool(match and int(match.group(1)) == 2 and int(match.group(2)) < 50)
            missing.append({
                "build": row.get("build"), "release": row.get("release"),
                "file": row.get("file"), "group": row.get("group"),
                "container": row.get("container"), "sha256": row.get("sha256"),
                "catalog_path": row.get("path"), "pre250": pre250,
            })
        catalog = {
            "catalog_path": "research/build_numbers.json",
            "catalog_records": len(catalog_rows),
            "expected_source_records": len(expected),
            "source_records_present": len(expected) - len(missing),
            "source_records_missing": len(missing),
            "pre250_source_records_missing": sum(x["pre250"] for x in missing),
            "missing_by_group": {
                group: sum(x["group"] == group for x in missing)
                for group in sorted(source_groups)
            },
            "missing_source_records": missing,
        }
    return {"schema":1, "scope":"repository version directories and recovered executable/object files",
        "counts":{"version_directories":len(versions), "binary_files":len(binary_rows),
            "unique_binary_hashes":len(hashes), "duplicate_binary_aliases":len(aliases),
            "unclassified_binary_files":len(unclassified),
            "source_matching_eligible_versions":sum(v["source_matching_eligible"] for v in versions),
            "versions_with_binary_inputs":sum(v["binary_input_count"]>0 for v in versions),
            "platform_source_roots":len(ports)},
        "versions":versions, "binaries":binary_rows, "duplicate_aliases":aliases,
        "platform_sources":ports, "unclassified":unclassified, "measured_catalog":catalog}

def render_markdown(data):
    c = data["counts"]
    lines = ["# AGS corpus inventory and coverage gaps", "",
        "> Generated from repository bytes and paths. Presence is not decompilation.", "",
        f"- Version directories: **{c['version_directories']}**",
        f"- Binary files inventoried: **{c['binary_files']}**",
        f"- Unique binary hashes: **{c['unique_binary_hashes']}**",
        f"- Duplicate aliases retained: **{c['duplicate_binary_aliases']}**",
        f"- Versions with source + original COFF + anchored symbols: **{c['source_matching_eligible_versions']}**",
        f"- Versions with at least one binary input: **{c['versions_with_binary_inputs']}**",
        f"- Platform-specific source roots: **{c['platform_source_roots']}**",
        f"- Unclassified binary files: **{c['unclassified_binary_files']}**", "",
        "## Version-by-version evidence", "",
        "| Directory | Source | COFF | Symbols | Binary inputs | Formats | Ports | Status |",
        "|---|---:|---:|---:|---:|---|---:|---|"]
    for v in data["versions"]:
        lines.append(f"| {v['version_directory']} | {'yes' if v['source_present'] else 'no'} "
            f"| {'yes' if v['original_coff_present'] else 'no'} "
            f"| {'yes' if v['anchored_symbols_present'] else 'no'} "
            f"| {v['binary_input_count']} | {', '.join(v['binary_formats']) or '-'} "
            f"| {len(v['platform_source_roots'])} | {v['status']} |")
    lines += ["", "## Binary inputs", "",
        "| Path | Format | Architecture | SHA-256 | Analysis lane |",
        "|---|---|---|---|---|"]
    for r in data["binaries"]:
        lines.append(f"| {r['path']} | {r['format']} | {r['architecture']} | {r['sha256']} | {r['analysis_lane']} |")
    lines += ["", "## Platform source roots", "", "| Version | Platform | Source root | Source files |",
              "|---|---|---|---:|"]
    for r in data["platform_sources"]:
        lines.append(f"| {r['version_directory']} | {r['platform']} | {r['source_root']} | {r['source_files']} |")
    if data.get("measured_catalog"):
        catalog = data["measured_catalog"]
        lines += ["", "## Measured binary catalog reconciliation", "",
            f"- Catalog source records: **{catalog['expected_source_records']}**",
            f"- Exact SHA-256 matches in repository: **{catalog['source_records_present']}**",
            f"- Source records missing from repository: **{catalog['source_records_missing']}**",
            f"- Missing pre-2.50 source records: **{catalog['pre250_source_records_missing']}**", "",
            "| Build | Release | File | Source group | Container | SHA-256 |",
            "|---|---|---|---|---|---|"]
        for row in catalog["missing_source_records"]:
            lines.append(f"| {row['build']} | {row['release']} | {row['file']} | {row['group']} | {row['container']} | {row['sha256']} |")
    if data["unclassified"]:
        lines += ["", "## Unclassified inputs (must be investigated)", ""]
        lines.extend(f"- {p}" for p in data["unclassified"])
    lines += ["", "## Interpretation", "",
        "- matching-inputs-present means only that the three matching prerequisites exist.",
        "- binary-only-or-partial means static analysis can start but matching prerequisites are incomplete.",
        "- no-binary-input is a coverage gap, not a passing result.",
        "- DOS MZ, native PE, ELF and COFF are separate analysis lanes; PE is never coerced into DOS COFF.",
        "- Duplicate hashes remain listed as aliases so provenance is not discarded.", ""]
    return "\n".join(lines)

def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--root", type=Path, default=Path.cwd())
    p.add_argument("--json", type=Path)
    p.add_argument("--markdown", type=Path)
    p.add_argument("--fail-on-unclassified", action="store_true")
    a = p.parse_args(argv)
    data = inventory(a.root)
    encoded = json.dumps(data, indent=2, sort_keys=True) + "\n"
    markdown = render_markdown(data)
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(encoded, encoding="utf-8")
    if a.markdown:
        a.markdown.parent.mkdir(parents=True, exist_ok=True)
        a.markdown.write_text(markdown, encoding="utf-8")
    if not a.json and not a.markdown: print(markdown)
    if a.fail_on_unclassified and data["unclassified"]:
        print("Unclassified binary inputs: " + ", ".join(data["unclassified"]))
        return 2
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
