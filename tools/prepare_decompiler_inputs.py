#!/usr/bin/env python3
"""Stage AGS binaries and build separately identified analysis derivatives.

DOS MZ/DJP executables are unpacked to validated i386 COFF. Native PE, ELF and
COFF inputs remain intact for the general decompilers. Eligible linked i386
COFF also gets a hash-bound, analysis-only PE32 wrapper for Zword; the source
and native COFF are retained. Every source file remains in the manifest.
"""
from __future__ import annotations
import argparse, hashlib, json, re, shutil, struct
from pathlib import Path

try:
    from .corpus_inventory import BINARY_SUFFIXES, detect_format, inventory
    from .harvest_unpack import unpack_one
    from .fix_coff import fix as fix_coff, prune_sections as prune_coff_sections
    from .coff_i386_to_pe32 import convert as convert_coff_i386_to_pe32, UnsupportedCoff
except ImportError:
    from corpus_inventory import BINARY_SUFFIXES, detect_format, inventory
    from harvest_unpack import unpack_one
    from fix_coff import fix as fix_coff, prune_sections as prune_coff_sections
    from coff_i386_to_pe32 import convert as convert_coff_i386_to_pe32, UnsupportedCoff



def _is_valid_native_dos_mz(path: Path) -> bool:
    data = path.read_bytes()
    if len(data) < 28 or data[:2] != b"MZ":
        return False
    # Never silently downgrade failed UPX/DJP-packed images to plain DOS MZ.
    if b"UPX!" in data:
        return False
    e_cblp, e_cp, e_crlc, e_cparhdr = struct.unpack_from("<4H", data, 2)
    e_lfarlc = struct.unpack_from("<H", data, 24)[0]
    header_bytes = e_cparhdr * 16
    if e_cp < 1 or header_bytes < 28 or header_bytes >= len(data):
        return False
    image_size = (e_cp - 1) * 512 + (e_cblp if e_cblp else 512)
    if image_size <= header_bytes or image_size > len(data):
        return False
    if e_crlc and e_lfarlc + e_crlc * 4 > len(data):
        return False
    return True


def digest(path):
    h = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def is_pre250_version_dir(version_dir):
    match = re.fullmatch(r"ags(?P<major>\d+)(?P<minor>\d{2})", str(version_dir or ""))
    if not match:
        return False
    major, minor = int(match.group("major")), int(match.group("minor"))
    return major < 2 or (major == 2 and minor < 50)


def source_files(root):
    found = []
    for version in sorted(root.glob("ags[0-9][0-9][0-9]/orig")):
        if not is_pre250_version_dir(version.parent.name):
            continue
        for path in version.rglob("*"):
            if path.is_file() and path.suffix.lower() in BINARY_SUFFIXES:
                found.append(path)
    return sorted(set(found))


def identity(root, path):
    rel = path.relative_to(root)
    version_dir = rel.parts[0]
    if len(rel.parts) >= 4 and rel.parts[1:3] == ("orig", "builds"):
        build = rel.parts[3]
        version = build
    else:
        version = version_dir
        build = None
    return version, version_dir, build


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--upx", default="upx")
    parser.add_argument("--only-paths-json", default="",
                        help="optional JSON array of repository-relative binary paths")
    args = parser.parse_args(argv)
    root = args.repo_root.resolve()
    out = args.output.resolve()
    if out == root or (root in out.parents and out.relative_to(root).parts[0] != "work"):
        parser.error("in-repository output is restricted to the work/ directory")
    shutil.rmtree(out, ignore_errors=True)
    raw_dir, normalized_dir = out / "raw", out / "normalized"
    raw_dir.mkdir(parents=True)
    normalized_dir.mkdir(parents=True)

    source_rows, analysis_rows, aliases, quarantined = [], [], [], []
    seen = {}
    files = source_files(root)
    selection = args.only_paths_json.strip()
    if selection and selection != "[]":
        try:
            requested = json.loads(selection)
        except json.JSONDecodeError as exc:
            parser.error("--only-paths-json must be valid JSON: " + str(exc))
        if not isinstance(requested, list) or not all(
            isinstance(value, str) and value for value in requested
        ):
            parser.error("--only-paths-json must be a JSON array of non-empty paths")
        available = {path.relative_to(root).as_posix(): path for path in files}
        normalized = []
        invalid = []
        for value in requested:
            candidate = value.replace(chr(92), "/")
            relative = Path(candidate)
            if (relative.is_absolute() or chr(0) in candidate
                    or ".." in relative.parts or candidate not in available):
                invalid.append(value)
            else:
                normalized.append(candidate)
        if invalid:
            parser.error("selected binary paths are missing or unsafe: "
                         + ", ".join(invalid[:10]))
        files = [available[value] for value in sorted(set(normalized))]
    if not files:
        raise SystemExit("no AGS executable/object inputs found")
    for source in files:
        version, version_dir, build = identity(root, source)
        source_rel = source.relative_to(root).as_posix()
        raw_rel = Path("raw") / source_rel
        raw_path = out / raw_rel
        raw_path.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(source, raw_path)
        raw_hash = digest(raw_path)
        detected = detect_format(raw_path)
        # DOS .COM files have no executable header; the extension is the
        # format discriminator, while the original bytes remain immutable.
        if source.suffix.lower() == ".com":
            detected = {"format": "dos-com", "architecture": "x86-16", "machine": None}
        record = {
            "source_path": source_rel, "raw_path": raw_rel.as_posix(),
            "version": version, "version_directory": version_dir,
            "build_directory": build, "raw_sha256": raw_hash,
            "raw_size": raw_path.stat().st_size, **detected,
        }
        source_rows.append(record)

        candidates = []
        if detected["format"] == "dos-mz":
            dest = normalized_dir / version / (source.stem + "-" + raw_hash[:12] + ".coff")
            try:
                result = unpack_one(raw_path, dest, args.upx)
                candidates.append((dest, "dos-mz-normalized-coff", result))
            except ValueError as exc:
                if ("no structurally plausible i386 COFF header" in str(exc)
                        and _is_valid_native_dos_mz(raw_path)):
                    candidates.append((raw_path, "native-dos-mz", None))
                else:
                    record["status"] = "quarantined"
                    record["error"] = repr(exc)
                    quarantined.append(record)
                    continue
            except Exception as exc:
                record["status"] = "quarantined"
                record["error"] = repr(exc)
                quarantined.append(record)
                continue
        elif detected["format"] == "coff":
            # Keep the byte-identical source under raw/ and analyse only a
            # derivative. Older DJGPP objects can contain symbol/line tables
            # whose offsets point beyond EOF; Ghidra and angr reject those
            # references even when the executable sections are usable.
            dest = normalized_dir / version / (source.stem + "-" + raw_hash[:12] + ".coff")
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(raw_path, dest)
            repair = fix_coff(dest)
            pruning = prune_coff_sections(dest)
            candidates.append((dest, "native-coff", {
                "kind": "coff-metadata-repair",
                "repair": repair,
                "section_pruning": pruning,
                "source_sha256": raw_hash,
                "normalized_sha256": digest(dest),
            }))
        elif detected["format"] in {"pe", "elf", "ne", "le", "lx", "mach-o", "dos-com"}:
            candidates.append((raw_path, "native-" + detected["format"], None))
        else:
            record["status"] = "quarantined"
            record["error"] = "unsupported or unrecognized executable format"
            quarantined.append(record)
            continue

        for candidate, lane, unpack in candidates:
            candidate_format = detect_format(candidate)
            if lane == "native-dos-com":
                candidate_format = {"format": "dos-com", "architecture": "x86-16", "machine": None}
            elif lane == "native-dos-mz":
                candidate_format = {"format": "dos-mz", "architecture": "x86-16", "machine": None}
            if candidate_format["format"] not in {"pe", "elf", "coff", "ne", "le", "lx", "mach-o", "dos-mz", "dos-com"}:
                record["status"] = "quarantined"
                record["error"] = "normalization did not produce an analyzable native image"
                quarantined.append(record)
                continue
            candidate_hash = digest(candidate)
            candidate_rel = candidate.relative_to(out).as_posix()
            item = {
                "key": re.sub(r"[^A-Za-z0-9_.-]+", "-", version) + "-" + candidate_hash[:12],
                "version": version, "version_directory": version_dir,
                "build_directory": build, "source_path": source_rel,
                "path": candidate_rel, "sha256": candidate_hash,
                "size": candidate.stat().st_size, "analysis_lane": lane,
                "format": candidate_format["format"],
                "architecture": candidate_format["architecture"],
                "machine": candidate_format["machine"],
                "source_sha256": raw_hash,
            }
            if unpack:
                if lane == "native-coff":
                    item["normalization"] = unpack
                else:
                    item["unpack"] = unpack

            # Zword 0.2.4 cannot lay out relocatable COFF i386. For fully
            # linked DJGPP images only, build a strictly validated PE32
            # analysis wrapper that preserves the original section bytes and
            # virtual addresses. The original COFF remains the input for the
            # other decompilers and is never replaced.
            if candidate_format["format"] == "coff" and candidate_format["machine"] == 0x014C:
                wrapper = normalized_dir / version / (
                    source.stem + "-" + candidate_hash[:12] + "-zword-pe32.exe"
                )
                try:
                    wrapper_info = convert_coff_i386_to_pe32(candidate, wrapper)
                    item["zword_adapter"] = {
                        "schema": wrapper_info["schema"],
                        "kind": wrapper_info["kind"],
                        "status": "converted",
                        "analysis_only": True,
                        "executable": False,
                        "path": wrapper.relative_to(out).as_posix(),
                        "sha256": wrapper_info["output_sha256"],
                        "format": "pe",
                        "architecture": "i386",
                        "machine": 0x014C,
                        "entry_va": wrapper_info["entry_va"],
                        "image_base": wrapper_info["image_base"],
                        "sections": wrapper_info["sections"],
                        "relocations_applied": wrapper_info["relocations_applied"],
                        "note": wrapper_info["note"],
                    }
                except UnsupportedCoff as exc:
                    item["zword_adapter"] = {
                        "schema": 1, "kind": "analysis-only-pe32-wrapper",
                        "status": "unsupported", "reason": str(exc),
                    }

            if candidate_hash in seen:
                aliases.append({**item, "duplicate_of": seen[candidate_hash]})
            else:
                seen[candidate_hash] = item["key"]
                analysis_rows.append(item)
            record["status"] = "staged"
            record.setdefault("analysis_inputs", []).append(item["key"])

    corpus = inventory(root)
    manifest = {
        "schema": 2, "staged_source_files": len(source_rows),
        "unique_analysis_inputs": len(analysis_rows),
        "duplicate_analysis_aliases": len(aliases),
        "quarantined_source_files": len(quarantined),
        "inputs": analysis_rows, "aliases": aliases,
        "source_files": source_rows, "quarantined": quarantined,
        "corpus_counts": corpus["counts"],
    }
    out.mkdir(parents=True, exist_ok=True)
    (out / "inputs.json").write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n",
                                      encoding="utf-8")
    (out / "corpus_inventory.json").write_text(json.dumps(corpus, indent=2, sort_keys=True) + "\n",
                                               encoding="utf-8")
    if quarantined:
        print(json.dumps({"quarantined": len(quarantined),
                          "examples": quarantined[:10]}, indent=2))
        return 2
    print(json.dumps({"staged_source_files": len(source_rows),
                      "unique_analysis_inputs": len(analysis_rows),
                      "duplicates": len(aliases),
                      "formats": sorted({x["format"] for x in analysis_rows})}, sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
