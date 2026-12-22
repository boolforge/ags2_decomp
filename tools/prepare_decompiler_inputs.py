#!/usr/bin/env python3
"""Stage all AGS engine/game binaries without coercing native formats.

DOS MZ/DJP executables are unpacked to validated i386 COFF. PE, ELF and COFF
inputs are analyzed in their native format. Every source file is retained in
the manifest; failures are quarantined and make strict preparation fail.
"""
from __future__ import annotations
import argparse, hashlib, json, re, shutil
from pathlib import Path

try:
    from .corpus_inventory import BINARY_SUFFIXES, build_to_version, detect_format, inventory
    from .harvest_unpack import unpack_one
except ImportError:
    from corpus_inventory import BINARY_SUFFIXES, build_to_version, detect_format, inventory
    from harvest_unpack import unpack_one


def digest(path):
    h = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def is_pre250_version_dir(version_dir):
    match = re.fullmatch(r"ags(?P<major>\d+)(?P<minor>\d{2})", str(version_dir or ""))
    return bool(match and int(match.group("major")) == 2
                and int(match.group("minor")) < 50)


def source_files(root):
    found = []
    recovered = root / "recovered"
    if recovered.exists():
        for path in recovered.rglob("*"):
            if not path.is_file() or path.suffix.lower() not in BINARY_SUFFIXES:
                continue
            relative = path.relative_to(recovered)
            if not relative.parts:
                continue
            version_dir = build_to_version(relative.parts[0])
            if is_pre250_version_dir(version_dir):
                found.append(path)
    for version in sorted(root.glob("ags[0-9][0-9][0-9]/orig")):
        if not is_pre250_version_dir(version.parent.name):
            continue
        for path in version.rglob("*"):
            if path.is_file() and path.suffix.lower() in BINARY_SUFFIXES:
                found.append(path)
    return sorted(set(found))


def identity(root, path):
    rel = path.relative_to(root)
    if rel.parts[0] == "recovered":
        build = rel.parts[1]
        version = build
        version_dir = build_to_version(build)
    else:
        version_dir = rel.parts[0]
        version = version_dir
        build = None
    return version, version_dir, build


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--upx", default="upx")
    parser.add_argument("--only-paths-json", default="",
                        help="optional JSON array of changed binary paths to stage incrementally")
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
    if args.only_paths_json.strip() not in ("", "[]"):
        try:
            requested = json.loads(args.only_paths_json)
        except json.JSONDecodeError as exc:
            parser.error("invalid --only-paths-json: " + str(exc))
        if not isinstance(requested, list) or not all(isinstance(x, str) for x in requested):
            parser.error("--only-paths-json must be a JSON array of repository-relative paths")
        available = {path.relative_to(root).as_posix(): path for path in files}
        invalid = []
        for value in requested:
            normalized = value.replace("\\", "/")
            relative = Path(normalized)
            if relative.is_absolute() or ".." in relative.parts or normalized not in available:
                invalid.append(value)
        if invalid:
            parser.error("selected binary paths are missing or unsupported: " + ", ".join(invalid[:10]))
        files = [available[value.replace("\\", "/")] for value in sorted(set(requested))]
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
        record = {
            "source_path": source_rel, "raw_path": raw_rel.as_posix(),
            "version": version, "version_directory": version_dir,
            "build_directory": build, "raw_sha256": raw_hash,
            "raw_size": raw_path.stat().st_size, **detected,
        }
        source_rows.append(record)

        candidates = []
        if detected["format"] == "dos-mz":
            dest = normalized_dir / version / (source.stem + ".coff")
            try:
                result = unpack_one(raw_path, dest, args.upx)
                candidates.append((dest, "dos-mz-normalized-coff", result))
            except Exception as exc:
                record["status"] = "quarantined"
                record["error"] = repr(exc)
                quarantined.append(record)
                continue
        elif detected["format"] in {"pe", "elf", "coff", "ne", "le", "lx"}:
            candidates.append((raw_path, "native-" + detected["format"], None))
        else:
            record["status"] = "quarantined"
            record["error"] = "unsupported or unrecognized executable format"
            quarantined.append(record)
            continue

        for candidate, lane, unpack in candidates:
            candidate_format = detect_format(candidate)
            if candidate_format["format"] not in {"pe", "elf", "coff", "ne", "le", "lx"}:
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
                item["unpack"] = unpack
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
