#!/usr/bin/env python3
"""Find byte-identical AGS function bodies across original DOS COFF builds.

Only complete linked .text byte slices count. Symbol names, normalized
instructions, padding removal, and relocation normalization never count.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import re
import subprocess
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


def read_text_section(binary):
    header = subprocess.run(["objdump", "-h", str(binary)], capture_output=True,
                            text=True, check=True).stdout
    match = re.search(r"^\\s*\\d+\\s+\\.text\\s+([0-9a-fA-F]+)\\s+([0-9a-fA-F]+)",
                      header, re.MULTILINE)
    if not match:
        raise ValueError(f"{binary}: objdump did not expose a .text section")
    size, vma = int(match.group(1), 16), int(match.group(2), 16)
    dump = subprocess.run(["objdump", "-s", "-j", ".text", str(binary)],
                          capture_output=True, text=True, check=True).stdout
    base, data = None, bytearray()
    for line in dump.splitlines():
        if "  " not in line:
            continue
        left = line.split("  ", 1)[0].strip().split()
        if len(left) < 2 or not re.fullmatch(r"[0-9a-fA-F]+", left[0]):
            continue
        chunks = left[1:]
        if not all(re.fullmatch(r"[0-9a-fA-F]{2,8}", chunk) and len(chunk) % 2 == 0
                   for chunk in chunks):
            continue
        address = int(left[0], 16)
        raw = b"".join(bytes.fromhex(chunk) for chunk in chunks)
        if base is None:
            base = address
        if address != base + len(data):
            raise ValueError(f"{binary}: non-contiguous .text dump at 0x{address:x}")
        data.extend(raw)
    if base != vma or len(data) != size:
        raise ValueError(
            f"{binary}: .text dump mismatch (base={base!r}, vma=0x{vma:x}, "
            f"bytes={len(data)}, expected={size})")
    return vma, size, bytes(data)


def scan_version(root, tag):
    directory = Path(root) / f"ags{tag}" / "orig"
    binary, symbols_path = directory / "ac.coff", directory / "ac_symbols.txt"
    if not binary.is_file() or not symbols_path.is_file():
        raise FileNotFoundError(f"{tag}: expected {binary} and {symbols_path}")
    symbols, duplicates = load_symbols(symbols_path)
    vma, size, data = read_text_section(binary)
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
    return {"target_version": target_version, "target_binary_sha256": target["binary_sha256"],
            "target_unique_function_bodies": len(target["function_bodies"]),
            "source_comparisons": by_source,
            "target_functions_with_any_historical_byte_identical_body": len(names),
            "historically_identical_names": names, "exact_pairs": pairs,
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
    records = [scan_version(args.repo_root, tag) for tag in tags]
    report = compare_versions(records, args.target)
    report["source_binary_hashes"] = {r["version"]: r["binary_sha256"]
                                      for r in records if r["version"] != report["target_version"]}
    args.json.parent.mkdir(parents=True, exist_ok=True)
    args.markdown.parent.mkdir(parents=True, exist_ok=True)
    args.json.write_text(json.dumps(report, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    args.markdown.write_text(render_markdown(report), encoding="utf-8")
    print(json.dumps({"target": report["target_version"], "exact_pairs": len(report["exact_pairs"]),
                      "target_functions_with_any_historical_byte_identical_body":
                      report["target_functions_with_any_historical_byte_identical_body"],
                      "per_source": {v: x["byte_identical_functions"]
                                     for v, x in report["source_comparisons"].items()}}, sort_keys=True))


if __name__ == "__main__":
    main()
