#!/usr/bin/env python3
"""Index checksum-pinned Binutils 2.7 BFD/COFF source files for reproducible review."""
import argparse
import hashlib
import json
import re
from pathlib import Path

REQUIRED = {
    "coffcode.h": ("coff_relocate_section", "CALC_ADDEND"),
    "coffgen.c": ("coff_slurp_reloc_table", "coff_slurp_symbol_table"),
    "cofflink.c": ("coff_link_add_symbols", "coff_link_input_bfd"),
    "coffswap.h": ("coff_swap_reloc_in", "coff_swap_reloc_out"),
    "i386.h": ("R_DIR32", "R_PCRLONG"),
    "internal.h": ("struct internal_reloc", "struct internal_syment"),
}
OPTIONAL_BACKEND_FILES = ("coff-i386.c", "coff-go32.c", "coff-stubgo32.c", "diffs.djg")

def digest(path):
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()

def index_sources(root):
    root = Path(root)
    found = {}
    for basename in REQUIRED:
        candidates = sorted(p for p in root.rglob(basename) if p.is_file())
        # Prefer BFD/include paths over generated documentation or tests.
        candidates.sort(key=lambda p: (0 if "/bfd/" in p.as_posix() or "/include/coff/" in p.as_posix() else 1, len(p.parts), p.as_posix()))
        if not candidates:
            found[basename] = {"present": False, "required_anchors": list(REQUIRED[basename])}
            continue
        path = candidates[0]
        text = path.read_text(encoding="latin-1", errors="replace")
        anchors = {}
        for needle in REQUIRED[basename]:
            match = re.search(re.escape(needle), text)
            anchors[needle] = text.count("\n", 0, match.start()) + 1 if match else None
        found[basename] = {"present": True, "path": str(path.relative_to(root)),
                           "size_bytes": path.stat().st_size, "sha256": digest(path),
                           "line_count": text.count("\n") + 1, "anchors": anchors}
    for basename in OPTIONAL_BACKEND_FILES:
        candidates = sorted(p for p in root.rglob(basename) if p.is_file())
        if candidates:
            path = candidates[0]
            text = path.read_text(encoding="latin-1", errors="replace")
            found[basename] = {"present": True, "path": str(path.relative_to(root)),
                               "size_bytes": path.stat().st_size, "sha256": digest(path),
                               "line_count": text.count("\n") + 1}
        else:
            found[basename] = {"present": False, "optional": True}
    return {"schema_version": 1, "source_release": "GNU Binutils 2.7 (bnu27s.zip)",
            "scope": "source indexing only; no semantic conclusion is inferred",
            "files": found,
            "backend_sources_present": [name for name in OPTIONAL_BACKEND_FILES if found[name]["present"]],
            "missing_required_files": [name for name in REQUIRED if not found[name]["present"]]}

def render(data):
    rows = []
    for name, row in data["files"].items():
        if not row["present"]:
            rows.append(f"| {name} | MISSING | — | — |")
        else:
            anchors = ", ".join(f"{k}: {v or 'not found'}" for k, v in row.get("anchors", {}).items())
            rows.append(f"| {name} | {row['path']} | {row['sha256']} | {anchors} |")
    return "\n".join(["# Binutils 2.7 BFD/COFF source index", "",
        "> Generated from the SHA-256-pinned bnu27s.zip archive. This is an index, not a completed semantic audit. The 2.7 package may require a DJGPP patch layer; optional backend/patch files are inventoried separately.", "",
        "The review must compare i386 relocation howtos, in-place addend extraction, symbol/auxiliary-symbol handling, section indices, and final relocation arithmetic. Do not treat this index as proof that the resolver matches BFD.", "",
        "| Source | Archive path | SHA-256 | Required anchors (line) |", "|---|---|---|---|", *rows, "",
        "## Review gate", "",
        "- No COFF resolver change is considered BFD-compatible until each supported relocation has a differential fixture against the historical linker/BFD implementation.",
        "- Unknown relocation types remain explicit unresolved cases; they must not be silently normalized.",
        "- The source archive version is a reference toolchain, not proof that every AGS release used Binutils 2.7.", ""])

def update_managed(path, block):
    begin, end = "<!-- BEGIN AUTO BFD COFF -->", "<!-- END AUTO BFD COFF -->"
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
    p.add_argument("--manifest", type=Path, required=True)
    p.add_argument("--repo-root", type=Path, default=Path.cwd())
    p.add_argument("--json", type=Path, default=Path("reports/bfd-coff-source-index.json"))
    p.add_argument("--markdown", type=Path, default=Path("docs/BFD_COFF_SOURCE_INDEX.md"))
    a = p.parse_args()
    manifest = json.loads(a.manifest.read_text(encoding="utf-8"))
    archive = next((x for x in manifest.get("archives", []) if x.get("name") == "bnu27s.zip"), None)
    if not archive or not archive.get("extracted_path"):
        raise SystemExit("manifest does not contain extracted Binutils 2.7 source")
    data = index_sources(archive["extracted_path"])
    for target, payload in ((a.json, json.dumps(data, indent=2, sort_keys=True) + "\n"),
                            (a.markdown, render(data))):
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(payload, encoding="utf-8")
    root = a.repo_root.resolve()
    summary = ("**Historical COFF source reference:** checksum-pinned GNU Binutils 2.7 BFD/COFF source index generated. "
               "This indexes the source; it does not claim that relocation semantics have been fully reproduced. "
               "[Open the source index](docs/BFD_COFF_SOURCE_INDEX.md).")
    block = "<!-- BEGIN AUTO BFD COFF -->\n\n## BFD/COFF source reference\n\n" + summary + "\n\n<!-- END AUTO BFD COFF -->"
    for path in (root / "README.md", root / "STATUS.md", root / "NOW.md"):
        update_managed(path, block)
    print(json.dumps({"indexed": sum(v["present"] for v in data["files"].values()),
                      "required": len(data["files"]), "missing": data["missing_required_files"]}, sort_keys=True))
    return 1 if data["missing_required_files"] else 0

if __name__ == "__main__":
    raise SystemExit(main())
