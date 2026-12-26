#!/usr/bin/env python3
"""Inventory AGS alignment directives and active DOS Makefile translation units."""
from __future__ import annotations

import argparse
import re
from collections import Counter
from pathlib import Path

DIRECTIVE = re.compile(r"^\s*\.(align|p2align|balign|even)\b(.*)$", re.IGNORECASE)
SOURCE_SUFFIXES = {".s", ".asm", ".inc"}
VERSION_ROOT = re.compile(r"^ags(\d{3})([a-z]?)$")
SKIP_DIRS = {"orig", "decomp", "match", "bin", "obj", "lib", "work", ".git"}


def makefile_variable(path: Path, name: str, default: str) -> str:
    """Read one literal Make variable; unresolved expressions remain explicit."""
    if not path.is_file():
        return default
    pattern = re.compile(rf"^\s*{re.escape(name)}\s*(?::=|\?=|\+=|=)\s*([^#\s]+)")
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        match = pattern.match(line)
        if match:
            return match.group(1)
    return default


def makefile_sources(path: Path) -> list[str]:
    """Read literal SRCS assignments, including += and continuation lines."""
    if not path.is_file():
        return []
    lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    values = []
    index = 0
    while index < len(lines):
        match = re.match(r"^\s*SRCS\s*(?::=|\?=|\+=|=)\s*(.*)$", lines[index])
        if not match:
            index += 1
            continue
        value = match.group(1)
        parts = []
        while True:
            value = value.split("#", 1)[0].strip()
            continued = value.endswith("\\")
            parts.append(value[:-1].strip() if continued else value)
            if not continued or index + 1 >= len(lines):
                break
            index += 1
            value = lines[index]
        values.extend(" ".join(parts).split())
        index += 1
    return [item for item in values if item.lower().endswith((".c", ".cc", ".cpp", ".cxx", ".s", ".asm"))]

def audit(root: Path):
    files_scanned = 0
    hits = []
    units = []
    versions = []
    for path in root.iterdir():
        match = VERSION_ROOT.fullmatch(path.name)
        if path.is_dir() and match and int(match.group(1)) <= 250:
            versions.append(path)
    for version_root in sorted(versions):
        makefile = version_root / "Makefile.dj"
        obj_dir = makefile_variable(version_root / "Makefile", "OBJ_DIR", "$(OBJ_DIR)")
        for source in makefile_sources(makefile):
            stem = Path(source).with_suffix(".o").as_posix()
            units.append({
                "version": version_root.name,
                "makefile": makefile.relative_to(root).as_posix(),
                "source": source,
                "object": f"{obj_dir}/{stem}",
            })
        for path in sorted(version_root.rglob("*")):
            if not path.is_file() or path.suffix.lower() not in SOURCE_SUFFIXES:
                continue
            if any(part in SKIP_DIRS for part in path.relative_to(version_root).parts[:-1]):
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
    return files_scanned, hits, units


def render(files_scanned: int, hits: list[dict], units: list[dict] | None = None) -> str:
    units = units or []
    by_directive = Counter(item["directive"] for item in hits)
    by_version = Counter(item["version"] for item in hits)
    lines = [
        "# AGS assembly alignment audit",
        "",
        "**Schema:** ags-assembly-alignment-audit/v2  ",
        f"**Source files scanned:** {files_scanned}  ",
        f"**Directive occurrences:** {len(hits)}  ",
        f"**DOS Makefile translation units:** {len(units)}  ",
        "Scope: version roots agsNNN through 2.50; generated outputs and immutable originals are excluded.",
        "",
        "This is a source inventory. A source occurrence is not proof that the directive reaches GAS in an active build. Compiler-generated assembly must be captured separately from the pinned compiler and exact Makefile flags.",
        "",
        "## Active DOS Makefile units",
        "",
        "| Version | Makefile | Source unit | Derived object |",
        "|---|---|---|---|",
    ]
    for item in units:
        values = (item["version"], item["makefile"], item["source"], item["object"])
        lines.append("| " + " | ".join(value.replace("|", r"\|") for value in values) + " |")
    lines += [
        "",
        "## Directive summary",
        "",
        "| Directive | Occurrences |",
        "|---|---:|",
    ]
    for directive, count in sorted(by_directive.items()):
        lines.append(f"| {directive} | {count} |")
    lines += ["", "| Version | Occurrences |", "|---|---:|"]
    for version, count in sorted(by_version.items()):
        lines.append(f"| {version} | {count} |")
    lines += ["", "## Exact source locations", "", "| Version | File | Line | Directive | Arguments | Source |", "|---|---|---:|---|---|---|"]
    for item in hits:
        values = (item["version"], item["path"], str(item["line"]), item["directive"], item["arguments"], item["source"])
        lines.append("| " + " | ".join(value.replace("|", r"\|").replace("\n", " ") for value in values) + " |")
    lines += [
        "",
        "## Interpretation",
        "",
        "- GO32 COFF .align N is the controlled semantic difference: Binutils 2.7 uses byte alignment; patched DJGPP 2.8.1 uses power-of-two alignment.",
        "- .p2align and .balign request explicit power-of-two and byte alignment respectively where supported; .even is target-specific.",
        "- Makefile units identify C/C++ inputs; they do not prove original linked-object ownership.",
        "- Derived object paths use the literal OBJ_DIR from the common Makefile; unresolved Make variables remain explicit.",
        "- Compiler-generated .align directives are not counted until captured from the exact compiler, flags, headers and preprocessor state.",
        "",
    ]
    return "\n".join(lines)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=Path("."))
    parser.add_argument("--output", type=Path, default=Path("AGS_ALIGNMENT_AUDIT.md"))
    args = parser.parse_args(argv)
    count, hits, units = audit(args.root.resolve())
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(render(count, hits, units), encoding="utf-8")
    print(f"scanned {count} assembly source files; found {len(hits)} directives across {len(units)} DOS Makefile units")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
