#!/usr/bin/env python3
"""Inventory assembly alignment directives in version-owned AGS source trees."""
from __future__ import annotations

import argparse
import re
from collections import Counter
from pathlib import Path

DIRECTIVE = re.compile(r"^\s*\.(align|p2align|balign|even)\b(.*)$", re.IGNORECASE)
SOURCE_SUFFIXES = {".s", ".asm", ".inc"}
VERSION_ROOT = re.compile(r"^ags(\d{3})([a-z]?)$")


def audit(root: Path):
    files_scanned = 0
    hits = []
    versions = []
    for path in root.iterdir():
        match = VERSION_ROOT.fullmatch(path.name)
        if path.is_dir() and match and int(match.group(1)) <= 250:
            versions.append(path)
    versions.sort()
    for version_root in versions:
        for path in sorted(version_root.rglob("*")):
            if not path.is_file() or path.suffix.lower() not in SOURCE_SUFFIXES:
                continue
            files_scanned += 1
            try:
                lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
            except OSError:
                continue
            for number, line in enumerate(lines, 1):
                match = DIRECTIVE.match(line)
                if match:
                    hits.append({
                        "version": version_root.name,
                        "path": path.relative_to(root).as_posix(),
                        "line": number,
                        "directive": "." + match.group(1).lower(),
                        "arguments": match.group(2).strip(),
                        "source": line.strip(),
                    })
    return files_scanned, hits


def render(files_scanned: int, hits: list[dict]) -> str:
    by_directive = Counter(item["directive"] for item in hits)
    by_version = Counter(item["version"] for item in hits)
    lines = [
        "# AGS assembly alignment directive audit",
        "",
        "**Schema:** ags-assembly-alignment-audit/v1  ",
        f"**Source files scanned:** {files_scanned}  ",
        f"**Directive occurrences:** {len(hits)}  ",
        "Scope: source candidates under agsNNN/ for numeric families through 2.50.",
        "",
        "This is a source-text inventory, not proof that every row is assembled for DOS. Conditional assembly, included macros and generated/preprocessed input must be checked before interpreting a directive's effect.",
        "",
        "## Summary",
        "",
        "| Directive | Occurrences |",
        "|---|---:|",
    ]
    for directive, count in sorted(by_directive.items()):
        lines.append(f"| {directive} | {count} |")
    lines += [
        "",
        "| Version | Occurrences |",
        "|---|---:|",
    ]
    for version, count in sorted(by_version.items()):
        lines.append(f"| {version} | {count} |")
    lines += [
        "",
        "## Exact source locations",
        "",
        "| Version | File | Line | Directive | Arguments | Source |",
        "|---|---|---:|---|---|---|",
    ]
    for item in hits:
        values = (
            item["version"], item["path"], str(item["line"]),
            item["directive"], item["arguments"], item["source"],
        )
        lines.append("| " + " | ".join(value.replace("|", "\\|").replace("\n", " ") for value in values) + " |")
    lines += [
        "",
        "## Interpretation",
        "",
        "- .align is the directive whose semantics differ between Binutils 2.7 and patched DJGPP Binutils 2.8.1 for GO32 COFF.",
        "- .p2align explicitly requests power-of-two alignment; .balign explicitly requests byte alignment in GAS implementations that support it.",
        "- .even has target-specific alignment behaviour and must be checked in the exact assembler source.",
        "- A source occurrence matters only if it reaches the selected DOS assembler after preprocessing and conditional assembly.",
        "- This report does not count compiler-generated alignment directives unless they are present in the inspected source text.",
        "",
    ]
    return "\n".join(lines)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=Path("."))
    parser.add_argument("--output", type=Path, default=Path("AGS_ALIGNMENT_AUDIT.md"))
    args = parser.parse_args(argv)
    count, hits = audit(args.root.resolve())
    args.output.write_text(render(count, hits), encoding="utf-8")
    print(f"scanned {count} assembly-source files; found {len(hits)} alignment directives")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
