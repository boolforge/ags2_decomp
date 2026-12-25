#!/usr/bin/env python3
"""Find byte-identical AGS function bodies across original DOS COFF builds.

Only complete linked .text byte slices count. Symbol names, normalized
instructions, padding removal, and relocation normalization never count.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import struct
from collections import defaultdict
from pathlib import Path


def load_symbols(path):
    grouped = defaultdict(list)
    for raw in path.read_text(encoding="utf-8", errors="replace").splitlines():
        fields = [part.strip() for part in raw.split(";")]
        if len(fields) < 3 or not fields[0]:
            continue
        try:
            start, end = int(fields[1]), int(fields[2])
        except ValueError:
            continue
        if start <= end:
            grouped[fields[0]].append((start, end))
    unique = {name: ranges[0] for name, ranges in grouped.items() if len(ranges) == 1}
    duplicates = {name: len(ranges) for name, ranges in grouped.items() if len(ranges) > 1}
    return unique, duplicates


def extract_function_bytes(section_data, section_vma, section_size, symbols):
    bodies, rejected = {}, {}
    for name, (start, end) in sorted(symbols.items()):
        if start < section_vma or end >= section_vma + section_size:
            rejected[name] = "range_outside_text"
            continue
        lo, hi = start - section_vma, end - section_vma + 1
        body = section_data[lo:hi]
        if len(body) != hi - lo or not body:
            rejected[name] = "truncated_or_empty_text_slice"
            continue
        bodies[name] = {"start": start, "end": end, "size": len(body),
                        "sha256": hashlib.sha256(body).hexdigest()}
    return bodies, rejected


def extract_code_section(coff_data, symbols):
    if len(coff_data) < 20:
        raise ValueError("truncated COFF header")
    machine, section_count, _timestamp, _symbol_ptr, _symbol_count, optional_size, _flags = struct.unpack_from(
        "<HHIIIHH", coff_data, 0)
    if machine != 0x014C:
        raise ValueError(f"expected i386 COFF (0x014c), got 0x{machine:04x}")
    table = 20 + optional_size
    sections = []
    for index in range(section_count):
        offset = table + index * 40
        if offset + 40 > len(coff_data):
            raise ValueError("truncated COFF section table")
        header = coff_data[offset:offset + 40]
        name = header[:8].split(b"\0", 1)[0].decode("ascii", errors="replace")
        virtual_address, raw_size, raw_pointer = struct.unpack_from("<III", header, 12)
        characteristics = struct.unpack_from("<I", header, 36)[0]
        if not raw_size or raw_pointer + raw_size > len(coff_data):
            continue
        sections.append({
            "name": name, "vma": virtual_address, "size": raw_size,
            "raw_pointer": raw_pointer, "characteristics": characteristics,
        })
    named_text = [section for section in sections if section["name"] == ".text"]
    candidates = named_text or [
        section for section in sections
        if section["characteristics"] & (0x00000020 | 0x20000000)
    ]
    if not candidates:
        raise ValueError("no raw executable/code section found")
    def score(section):
        lo, hi = section["vma"], section["vma"] + section["size"]
        return sum(1 for start, end in symbols.values() if lo <= start <= end < hi)
    ranked = sorted(candidates, key=lambda section: score(section), reverse=True)
    if len(ranked) > 1 and score(ranked[0]) == score(ranked[1]):
        raise ValueError("ambiguous executable section candidates")
    selected = ranked[0]
    if score(selected) == 0:
        raise ValueError("no executable section contains any exported function range")
    start = selected["raw_pointer"]
    return selected["vma"], selected["size"], coff_data[start:start + selected["size"]], selected["name"]


def read_text_section(binary, symbols):
    vma, size, data, _section_name = extract_code_section(binary.read_bytes(), symbols)
    return vma, size, data


def scan_version(root, tag):
    directory = Path(root) / f"ags{tag}" / "orig"
    binary, symbols_path = directory / "ac.coff", directory / "ac_symbols.txt"
    if not binary.is_file() or not symbols_path.is_file():
        raise FileNotFoundError(f"{tag}: expected {binary} and {symbols_path}")
    symbols, duplicates = load_symbols(symbols_path)
    vma, size, data = read_text_section(binary, symbols)
    bodies, rejected = extract_function_bytes(data, vma, size, symbols)
    return {"version": f"{tag[0]}.{tag[1:]}", "binary": str(binary),
            "binary_sha256": hashlib.sha256(binary.read_bytes()).hexdigest(),
            "text_vma": vma, "text_size": size, "function_bodies": bodies,
            "duplicate_names": duplicates, "rejected_ranges": rejected}


def compare_versions(records, target_tag):
    target_version = f"{target_tag[0]}.{target_tag[1:]}"
    target = next(record for record in records if record["version"] == target_version)
    sources, pairs, by_source = [r for r in records if r is not target], [], {}
    for source in sources:
        equal = []
        for name, body in target["function_bodies"].items():
            other = source["function_bodies"].get(name)
            if other and body["size"] == other["size"] and body["sha256"] == other["sha256"]:
                equal.append(name)
                pairs.append({"name": name, "source_version": source["version"],
                              "target_version": target_version, "size": body["size"],
                              "sha256": body["sha256"]})
        by_source[source["version"]] = {
            "common_unique_names": len(set(target["function_bodies"]) & set(source["function_bodies"])),
            "byte_identical_functions": len(equal), "names": sorted(equal)}
    names = sorted({pair["name"] for pair in pairs})
    source_version_key = lambda value: tuple(int(part) for part in value.split("."))
    latest_source = {}
    for pair in sorted(pairs, key=lambda item: source_version_key(item["source_version"])):
        latest_source[pair["name"]] = pair["source_version"]
    return {"target_version": target_version, "target_binary_sha256": target["binary_sha256"],
            "target_unique_function_bodies": len(target["function_bodies"]),
            "source_comparisons": by_source,
            "target_functions_with_any_historical_byte_identical_body": len(names),
            "historically_identical_names": names,
            "latest_identical_source_by_function": latest_source, "exact_pairs": pairs,
            "rules": ["Complete linked .text byte slices only.",
                      "Both byte length and SHA-256 must match.",
                      "No symbol-name, normalized-instruction, padding, or relocation normalization counts.",
                      "Duplicate names and ranges outside .text are excluded.",
                      "Cross-version identity is a transfer candidate, not proof the current source rebuilds identically."]}


def render_markdown(report):
    lines = [f"# Cross-version exact function bytes — AGS {report['target_version']}", "",
             f"- Original SHA-256: `{report['target_binary_sha256']}`",
             f"- Unique target function bodies: {report['target_unique_function_bodies']}",
             f"- Target functions byte-identical to any historical version: **{report['target_functions_with_any_historical_byte_identical_body']}**",
             "", "| Historical version | Shared names | Exact byte-identical bodies |",
             "|---|---:|---:|"]
    for version, item in report["source_comparisons"].items():
        lines.append(f"| {version} | {item['common_unique_names']} | **{item['byte_identical_functions']}** |")
    lines += ["", "| Function | Historical version | Bytes | SHA-256 |", "|---|---|---:|---|"]
    for item in report["exact_pairs"]:
        lines.append(f"| `{item['name']}` | {item['source_version']} | {item['size']} | `{item['sha256']}` |")
    lines += ["", "## Acceptance rules", ""]
    lines.extend(f"- {rule}" for rule in report["rules"])
    return "\n".join(lines) + "\n"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path("."))
    parser.add_argument("--sources", nargs="+", default=["200", "201", "202", "203", "204", "205"])
    parser.add_argument("--target", required=True, help="206 or 207")
    parser.add_argument("--json", type=Path, required=True)
    parser.add_argument("--markdown", type=Path, required=True)
    args = parser.parse_args()
    tags = list(dict.fromkeys(args.sources + [args.target]))
    records, skipped_sources = [], {}
    for tag in tags:
        try:
            records.append(scan_version(args.repo_root, tag))
        except Exception as exc:
            if tag == args.target:
                raise
            version = f"{tag[0]}.{tag[1:]}"
            skipped_sources[version] = f"{type(exc).__name__}: {exc}"
            records.append({
                "version": version,
                "binary_sha256": None,
                "function_bodies": {},
                "scan_error": skipped_sources[version],
            })
    report = compare_versions(records, args.target)
    report["skipped_sources"] = skipped_sources
    report["source_binary_hashes"] = {r["version"]: r["binary_sha256"]
                                      for r in records if r["version"] != report["target_version"]}
    args.json.parent.mkdir(parents=True, exist_ok=True)
    args.markdown.parent.mkdir(parents=True, exist_ok=True)
    args.json.write_text(json.dumps(report, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    args.markdown.write_text(render_markdown(report), encoding="utf-8")
    print(json.dumps({"target": report["target_version"], "exact_pairs": len(report["exact_pairs"]),
                      "target_functions_with_any_historical_byte_identical_body":
                      report["target_functions_with_any_historical_byte_identical_body"],
                      "latest_identical_source_by_function": report["latest_identical_source_by_function"],
                      "per_source": {v: x["byte_identical_functions"]
                                     for v, x in report["source_comparisons"].items()}}, sort_keys=True))


if __name__ == "__main__":
    main()
