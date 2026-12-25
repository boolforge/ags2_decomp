#!/usr/bin/env python3
"""Audit DJGPP libc.a provenance against AGS reports, objects and source trees.

This is an inventory/provenance check, not a substitute for relocation-aware
byte matching. A report attribution is confirmed only when its named archive
member and raw COFF symbol are present in the pinned libc.a.
"""
import argparse
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path


SOURCE_SUFFIXES = {".c", ".cc", ".cpp", ".h", ".hpp", ".s", ".S"}


def run(argv):
    proc = subprocess.run(argv, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                          text=True, errors="replace")
    if proc.returncode:
        raise RuntimeError("%s failed (%d): %s" %
                           (" ".join(argv), proc.returncode, proc.stderr[-2000:]))
    return proc.stdout


def sha256(path):
    digest = hashlib.sha256()
    with open(path, "rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def find_libc_archive(toolchain, explicit=None):
    if explicit:
        candidates = [Path(explicit)]
    else:
        root = Path(toolchain)
        candidates = [
            root / "lib" / "libc.a",
            root / "lib" / "gcc-lib" / "djgpp" / "2.81" / "libc.a",
        ]
        if root.exists():
            candidates.extend(sorted(root.glob("**/libc.a")))
    for candidate in candidates:
        if candidate.is_file():
            return candidate.resolve()
    raise FileNotFoundError("DJGPP libc.a not found under %s" % toolchain)


def archive_members(archive):
    ar = shutil.which("ar")
    if not ar:
        raise RuntimeError("host GNU ar is required to inspect DJGPP libc.a")
    return [line.strip() for line in run([ar, "t", str(archive)]).splitlines()
            if line.strip()]


def parse_archive_nm(output, known_members=None):
    """Map archive member -> defined symbol names from GNU nm -A output.

    GNU binutils uses both libc.a(member.o):... and libc.a:member.o:...
    renderings for archive members. Some versions also emit a member header
    followed by unqualified symbol rows, so retain that state as a fallback.
    """
    result = {}
    known = set(known_members or ())
    current_member = None
    patterns = (
        re.compile(r"^.*?\(([^()]*)\):\s*(?:(?:[0-9a-fA-F]+\s+)?([A-Za-z])\s+(\S+))?$"),
        re.compile(r"^.*?\[([^\[\]]+)\]:\s*(?:(?:[0-9a-fA-F]+\s+)?([A-Za-z])\s+(\S+))?$"),
    )
    for raw_line in output.splitlines():
        line = raw_line.strip()
        if not line:
            continue
        parsed = False
        for rx in patterns:
            match = rx.match(line)
            if not match:
                continue
            current_member = match.group(1)
            kind, symbol = match.group(2), match.group(3)
            if kind and symbol and kind.upper() != "U":
                result.setdefault(current_member, set()).add(symbol)
            parsed = True
            break
        if parsed:
            continue
        colon = re.match(
            r"^.*?:([^:]+):\s*(?:([0-9a-fA-F]+)\s+)?([A-Za-z])\s+(\S+)$",
            line,
        )
        if colon and (not known or colon.group(1) in known):
            member, _address, kind, symbol = colon.groups()
            current_member = member
            if kind.upper() != "U":
                result.setdefault(member, set()).add(symbol)
            continue
        plain = re.match(r"^(?:([0-9a-fA-F]+)\s+)?([A-Za-z])\s+(\S+)$", line)
        if plain and current_member:
            _address, kind, symbol = plain.groups()
            if kind.upper() != "U":
                result.setdefault(current_member, set()).add(symbol)
            continue
        header = re.match(r"^([^:]+):$", line)
        if header and (not known or header.group(1) in known):
            current_member = header.group(1)
    return result


def normalized_symbol(name):
    """Remove one i386 COFF C-symbol decoration underscore, preserving identity."""
    value = str(name or "").strip()
    if value.startswith("_"):
        value = value[1:]
    return value.split("@", 1)[0]


def parse_object_nm(output):
    symbols = set()
    rx = re.compile(r"^(?:.*?:)?\s*(?:[0-9a-fA-F]+\s+)?([A-Za-z])\s+(\S+)$")
    for line in output.splitlines():
        match = rx.match(line.strip())
        if match and match.group(1).upper() != "U":
            symbols.add(match.group(2))
    return symbols


def source_mentions(source_roots, names):
    """Scan each source file once using one combined identifier matcher."""
    needles = sorted({name for name in names if name}, key=lambda value: (-len(value), value))
    if not needles:
        return {}
    alternatives = "|".join(re.escape(name) for name in needles)
    pattern = re.compile(
        r"(?<![A-Za-z0-9_])(?P<symbol>" + alternatives +
        r")(?![A-Za-z0-9_])"
    )
    hits = {}
    for root in source_roots:
        if not root.is_dir():
            continue
        for path in root.rglob("*"):
            if not path.is_file() or path.suffix not in SOURCE_SUFFIXES:
                continue
            try:
                if path.stat().st_size > 2 * 1024 * 1024:
                    continue
                text = path.read_text(encoding="latin-1", errors="ignore")
            except OSError:
                continue
            for match in pattern.finditer(text):
                name = match.group("symbol")
                paths = hits.setdefault(name, [])
                if len(paths) < 12:
                    value = str(path)
                    if value not in paths:
                        paths.append(value)
    return {name: sorted(paths) for name, paths in hits.items()}




def audit(version, repo_root, toolchain, doswork, output, archive=None,
          djgpp_source_root=None, report_override=None):
    repo = Path(repo_root).resolve()
    tag = "ags" + version.replace(".", "")
    archive_path = find_libc_archive(toolchain, archive)
    members = set(archive_members(archive_path))
    nm = shutil.which("nm")
    if not nm:
        raise RuntimeError("host GNU nm is required to inspect DJGPP libc.a")
    member_symbols = parse_archive_nm(
        run([nm, "-A", "--defined-only", str(archive_path)]), members
    )
    object_root = Path(doswork) / tag / "src"
    object_paths = sorted(p for p in object_root.glob("*")
                          if p.is_file() and p.suffix.lower() in {".o", ".obj"})
    object_symbols = set()
    if object_paths:
        object_symbols = parse_object_nm(run([nm, "-A", "--defined-only"] +
                                             [str(p) for p in object_paths]))
    source_roots = [repo / tag / "src", repo / tag / "deps"]
    djgpp_source_roots = [Path(djgpp_source_root).resolve()] if djgpp_source_root else []
    report_path = Path(report_override).resolve() if report_override else (repo / tag / "orig" / "externals_report.json")
    report = json.loads(report_path.read_text(encoding="utf-8")) if report_path.is_file() else {}
    targets = report.get("targets", []) if isinstance(report, dict) else []
    candidates = []
    names_to_scan = set()
    for item in targets:
        source = item.get("candidate_source") or ""
        if not source.startswith("libc.a:"):
            continue
        member = source.split(":", 1)[1]
        raw_symbol = item.get("raw_symbol") or ""
        resolved_name = item.get("resolved_name") or ""
        names_to_scan.update((raw_symbol, resolved_name))
        symbols = member_symbols.get(member, set())
        symbol_present = any(
            normalized_symbol(candidate) in {
                normalized_symbol(symbol) for symbol in symbols
            }
            for candidate in (raw_symbol, resolved_name) if candidate
        )
        evidence = item.get("evidence") or {}
        exact_candidate = (
            item.get("status") == "resolved"
            and float(item.get("confidence") or 0) == 1.0
            and evidence.get("mode") == "exact"
            and evidence.get("matched_insns") == evidence.get("candidate_insns")
            and int(evidence.get("residual_count") or 0) == 0
        )
        candidates.append({
            "target": item.get("target"),
            "resolved_name": resolved_name,
            "raw_symbol": raw_symbol,
            "archive_member": member,
            "archive_member_present": member in members,
            "archive_symbol_present": symbol_present,
            "report_status": item.get("status"),
            "report_confidence": item.get("confidence"),
            "exact_instruction_candidate": exact_candidate,
            "validated_member_and_symbol": bool(member in members and symbol_present),
            "engine_object_defines_symbol": any(
                normalized_symbol(candidate) == normalized_symbol(symbol)
                for candidate in (raw_symbol, resolved_name) if candidate
                for symbol in object_symbols
            ),
        })
    export_path = repo / tag / "orig" / "ac_symbols.txt"
    export_names = []
    if export_path.is_file():
        for line in export_path.read_text(encoding="latin-1", errors="ignore").splitlines():
            fields = line.strip().split(";")
            if len(fields) >= 3 and fields[0].strip():
                export_names.append(fields[0].strip())
    archive_symbol_index = {}
    for member, symbols in member_symbols.items():
        for symbol in symbols:
            archive_symbol_index.setdefault(normalized_symbol(symbol), []).append(
                {"member": member, "symbol": symbol})
    export_overlaps = []
    for name in export_names:
        matches = archive_symbol_index.get(normalized_symbol(name), [])
        if not matches:
            continue
        object_definitions = [
            symbol for symbol in object_symbols
            if normalized_symbol(symbol) == normalized_symbol(name)
        ]
        names_to_scan.add(name)
        export_overlaps.append({
            "export_name": name,
            "archive_definitions": matches,
            "engine_object_definitions": sorted(object_definitions),
        })
    mentions = source_mentions(source_roots, names_to_scan)
    djgpp_mentions = source_mentions(djgpp_source_roots, names_to_scan)
    for item in candidates:
        item["source_mentions"] = mentions.get(item["raw_symbol"], []) or mentions.get(
            item["resolved_name"], [])
        item["djgpp_source_mentions"] = djgpp_mentions.get(item["raw_symbol"], []) or djgpp_mentions.get(
            item["resolved_name"], [])
    for item in export_overlaps:
        item["source_mentions"] = mentions.get(item["export_name"], [])
        item["djgpp_source_mentions"] = djgpp_mentions.get(item["export_name"], [])
    exact = [item for item in candidates if item["exact_instruction_candidate"]]
    validated = [item for item in candidates if item["validated_member_and_symbol"]]
    result = {
        "schema_version": 1,
        "version": version,
        "toolchain_archive": str(archive_path),
        "libc_archive_sha256": sha256(archive_path),
        "archive_member_count": len(members),
        "archive_defined_member_count": len(member_symbols),
        "archive_defined_symbol_count": len(archive_symbol_index),
        "engine_object_count": len(object_paths),
        "engine_object_defined_symbol_count": len(object_symbols),
        "external_report": str(report_path) if report_path.is_file() else None,
        "external_report_present": report_path.is_file(),
        "djgpp_source_root": str(djgpp_source_roots[0]) if djgpp_source_roots else None,
        "external_report_target_count": len(targets),
        "libc_candidate_count": len(candidates),
        "exact_instruction_candidate_count": len(exact),
        "archive_member_and_symbol_verified_count": len(validated),
        "exact_and_archive_verified_count": sum(
            item["exact_instruction_candidate"] and item["validated_member_and_symbol"]
            for item in candidates
        ),
        "engine_export_names": len(export_names),
        "engine_exports_also_defined_in_libc_count": len(export_overlaps),
        "engine_exports_also_defined_in_libc": export_overlaps,
        "candidates": candidates,
        "notes": [
            "Source mentions are search hits, not proof of an implementation.",
            "Archive attribution is not proof of final linked-image byte identity.",
            "Only the strict relocation-aware bitmatch gate establishes function-byte equality.",
        ],
    }
    Path(output).parent.mkdir(parents=True, exist_ok=True)
    Path(output).write_text(json.dumps(result, indent=2, sort_keys=True) + "\n",
                            encoding="utf-8")
    print("[djgpp-libc] archive=%s members=%d report_candidates=%d exact_candidates=%d "
          "member+symbol_verified=%d exact+verified=%d" % (
              archive_path.name, len(members), len(candidates), len(exact),
              len(validated), result["exact_and_archive_verified_count"]))
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--version", required=True)
    parser.add_argument("--repo-root", default=os.environ.get("AGS_REPO_ROOT", "."))
    parser.add_argument("--toolchain", default=os.environ.get("AGS_TOOLCHAIN", "/opt/djgpp"))
    parser.add_argument("--doswork", default=os.environ.get("AGS_DOSWORK", "/tmp/doswork"))
    parser.add_argument("--archive", default=None)
    parser.add_argument("--djgpp-source-root", default=None)
    parser.add_argument("--output", required=True)
    args = parser.parse_args()
    try:
        audit(args.version, args.repo_root, args.toolchain, args.doswork,
              args.output, args.archive, args.djgpp_source_root)
    except Exception as exc:
        print("[djgpp-libc] ERROR: %s: %s" % (type(exc).__name__, exc), file=sys.stderr)
        return 2
    return 0


if __name__ == "__main__":
    sys.exit(main())
