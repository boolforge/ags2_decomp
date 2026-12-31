#!/usr/bin/env python3
"""Stream JSON/JSONL into lossless Markdown tables and deduplicate identical inputs."""
from __future__ import annotations
import argparse, gzip, hashlib, json, os, subprocess, tempfile
from collections import defaultdict
from pathlib import Path
from typing import Any, Iterable

def structured_kind(path: Path) -> str | None:
    name = path.name.lower()
    if name.endswith((".jsonl.gz", ".jsonl")): return "jsonl"
    if name.endswith((".json.gz", ".json")): return "json"
    return None

def markdown_sibling(path: Path) -> Path:
    name = path.name[:-3] if path.name.lower().endswith(".gz") else path.name
    return path.with_name(Path(name).with_suffix(".md").name)

def source_title(path: Path) -> str:
    name = path.name[:-3] if path.name.lower().endswith(".gz") else path.name
    return Path(name).stem

def open_structured_text(path: Path):
    if path.name.lower().endswith(".gz"):
        return gzip.open(path, "rt", encoding="utf-8", newline="")
    return path.open(encoding="utf-8", newline="")

def escape_cell(value: object) -> str:
    return str(value).replace("\\", "\\\\").replace("|", r"\|").replace("\r", r"\r").replace("\n", r"\n")

def pointer_segment(value: str) -> str:
    return value.replace("~", "~0").replace("/", "~1")

def scalar_cell(value: Any) -> str:
    if value is None: return "z:"
    if isinstance(value, bool): return "b:true" if value else "b:false"
    if isinstance(value, int): return "i:" + str(value)
    if isinstance(value, float): return "f:" + repr(value)
    if isinstance(value, str): return "s:" + value
    raise TypeError(type(value).__name__)

def flatten_nested(value: Any, record: int, path: str = ".") -> Iterable[tuple[int, str, str, str]]:
    if isinstance(value, dict):
        yield record, path, "object", str(len(value))
        for key, child in value.items(): yield from flatten_nested(child, record, path + "/" + pointer_segment(str(key)))
    elif isinstance(value, list):
        yield record, path, "array", str(len(value))
        for index, child in enumerate(value): yield from flatten_nested(child, record, path + "/" + str(index))
    elif value is None: yield record, path, "null", ""
    elif isinstance(value, bool): yield record, path, "boolean", "true" if value else "false"
    elif isinstance(value, int): yield record, path, "integer", str(value)
    elif isinstance(value, float): yield record, path, "number", repr(value)
    elif isinstance(value, str): yield record, path, "string", value
    else: raise TypeError(f"unsupported JSON value: {type(value).__name__}")

def encode_json(source: Path, destination: Path, digest: str) -> None:
    try:
        from .markdown_data import dump_markdown_data
    except ImportError:
        from markdown_data import dump_markdown_data
    with open_structured_text(source) as stream: value = json.load(stream)
    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_text(f"<!-- migrated-json-sha256: {digest} -->\n" + dump_markdown_data(value, title=source_title(source)), encoding="utf-8")

def _jsonl_pass(source: Path):
    fields, seen, count, objects = [], set(), 0, True
    with open_structured_text(source) as stream:
        for line_number, line in enumerate(stream, 1):
            if not line.strip(): continue
            value = json.loads(line); count += 1
            if not isinstance(value, dict): objects = False; continue
            for key in value:
                if not isinstance(key, str): raise ValueError(f"{source}:{line_number}: non-string key")
                if key not in seen: seen.add(key); fields.append(key)
    return fields, count, objects

DEFAULT_MAX_SHARD_BYTES = 18 * 1024 * 1024  # 18 MiB (safely below GitHub 50/100 MiB caps)


def _write_jsonl_chunk(
    chunk: list[tuple[int, Any]],
    fields: list[str],
    all_objects: bool,
    target: Path,
    title: str,
    header_marker: str | None = None,
) -> None:
    target.parent.mkdir(parents=True, exist_ok=True)
    nested = tempfile.NamedTemporaryFile("w", encoding="utf-8", newline="\n", dir=target.parent, delete=False)
    nested_path = Path(nested.name)
    has_nested = False
    try:
        with target.open("w", encoding="utf-8", newline="\n") as output, nested:
            if header_marker:
                output.write(header_marker + "\n")
            output.write(
                f"# {title}\n\n> Records: {len(chunk)}. "
                "Typed cells: s string, i integer, f number, b boolean, z null, m missing, o object, a array.\n\n"
            )
            if all_objects:
                headers = ["Record", *fields]
                output.write("| " + " | ".join(escape_cell(x) for x in headers) + " |\n")
                output.write("|" + "|".join("---" for _ in headers) + "|\n")
                for index, value in chunk:
                    cells = [str(index)]
                    for field in fields:
                        if field not in value:
                            cells.append("m:")
                            continue
                        item = value[field]
                        if isinstance(item, (dict, list)):
                            cells.append(("o:" if isinstance(item, dict) else "a:") + str(len(item)))
                            if not has_nested:
                                nested.write("\n## Nested values\n\n| Record | Path | Type | Value |\n|---:|---|---|---|\n")
                                has_nested = True
                            for row in flatten_nested(item, index, "./" + pointer_segment(field)):
                                nested.write("| " + " | ".join(escape_cell(x) for x in row) + " |\n")
                        else:
                            cells.append(scalar_cell(item))
                    output.write("| " + " | ".join(escape_cell(x) for x in cells) + " |\n")
            else:
                output.write("| Record | Path | Type | Value |\n|---:|---|---|---|\n")
                for index, value in chunk:
                    for row in flatten_nested(value, index):
                        output.write("| " + " | ".join(escape_cell(x) for x in row) + " |\n")
            nested.flush()
            if has_nested:
                with nested_path.open("r", encoding="utf-8") as nstream:
                    for buf in iter(lambda: nstream.read(1024 * 1024), ""):
                        output.write(buf)
    finally:
        nested_path.unlink(missing_ok=True)


def _estimate_record_md_bytes(value: Any, all_objects: bool, fields: list[str]) -> int:
    if not all_objects:
        return sum(len(str(x)) + 4 for row in flatten_nested(value, 0) for x in row)
    est = 32
    for field in fields:
        if field not in value:
            est += 5
            continue
        item = value[field]
        if isinstance(item, (dict, list)):
            est += 12
            for row in flatten_nested(item, 0, "./" + pointer_segment(field)):
                est += sum(len(str(x)) + 4 for x in row)
        else:
            est += len(str(item)) + 6
    return est


def encode_jsonl(source: Path, destination: Path, digest: str, max_shard_bytes: int | None = None) -> list[Path]:
    fields, count, all_objects = _jsonl_pass(source)
    destination.parent.mkdir(parents=True, exist_ok=True)
    title = source_title(source)
    marker = f"<!-- migrated-json-sha256: {digest} -->"
    if not max_shard_bytes or max_shard_bytes <= 0:
        nested = tempfile.NamedTemporaryFile("w", encoding="utf-8", newline="\n", dir=destination.parent, delete=False)
        nested_path = Path(nested.name)
        has_nested = False
        try:
            with destination.open("w", encoding="utf-8", newline="\n") as output, nested:
                output.write(f"{marker}\n# {title}\n\n> Records: {count}. Typed cells: s string, i integer, f number, b boolean, z null, m missing, o object, a array.\n\n")
                if all_objects:
                    headers = ["Record", *fields]
                    output.write("| " + " | ".join(escape_cell(x) for x in headers) + " |\n")
                    output.write("|" + "|".join("---" for _ in headers) + "|\n")
                    with open_structured_text(source) as stream:
                        for index, line in enumerate(stream):
                            if not line.strip(): continue
                            value = json.loads(line); cells = [str(index)]
                            for field in fields:
                                if field not in value: cells.append("m:"); continue
                                item = value[field]
                                if isinstance(item, (dict, list)):
                                    cells.append(("o:" if isinstance(item, dict) else "a:") + str(len(item)))
                                    if not has_nested:
                                        nested.write("\n## Nested values\n\n| Record | Path | Type | Value |\n|---:|---|---|---|\n")
                                        has_nested = True
                                    for row in flatten_nested(item, index, "./" + pointer_segment(field)):
                                        nested.write("| " + " | ".join(escape_cell(x) for x in row) + " |\n")
                                else: cells.append(scalar_cell(item))
                            output.write("| " + " | ".join(escape_cell(x) for x in cells) + " |\n")
                else:
                    output.write("| Record | Path | Type | Value |\n|---:|---|---|---|\n")
                    with open_structured_text(source) as stream:
                        for index, line in enumerate(stream):
                            if not line.strip(): continue
                            for row in flatten_nested(json.loads(line), index):
                                output.write("| " + " | ".join(escape_cell(x) for x in row) + " |\n")
                nested.flush()
                if has_nested:
                    with nested_path.open("r", encoding="utf-8") as nstream:
                        for buf in iter(lambda: nstream.read(1024 * 1024), ""):
                            output.write(buf)
        finally:
            nested_path.unlink(missing_ok=True)
        return [destination]

    shards: list[Path] = []
    chunk: list[tuple[int, Any]] = []
    chunk_est = 0
    rec_index = 0
    with open_structured_text(source) as stream:
        for line in stream:
            if not line.strip():
                continue
            value = json.loads(line)
            est = _estimate_record_md_bytes(value, all_objects, fields)
            if chunk and chunk_est + est > max_shard_bytes:
                shard_path = destination.with_name(f"{destination.stem}-part-{len(shards):03d}.md")
                _write_jsonl_chunk(chunk, fields, all_objects, shard_path, f"{title} (part {len(shards) + 1})")
                shards.append(shard_path)
                chunk = []
                chunk_est = 0
            chunk.append((rec_index, value))
            chunk_est += est
            rec_index += 1
    if not shards:
        _write_jsonl_chunk(chunk, fields, all_objects, destination, title, header_marker=marker)
        return [destination]
    if chunk:
        shard_path = destination.with_name(f"{destination.stem}-part-{len(shards):03d}.md")
        _write_jsonl_chunk(chunk, fields, all_objects, shard_path, f"{title} (part {len(shards) + 1})")
        shards.append(shard_path)
    lines = [
        marker,
        f"<!-- migrated-jsonl-shards: {len(shards)} -->",
        f"# {title}",
        "",
        f"> Records: {count}.",
        "",
        "## Shards",
        "",
    ]
    for shard_path in shards:
        lines.append(f"- Shard: [{shard_path.name}]({shard_path.name})")
    lines.append("")
    destination.write_text("\n".join(lines), encoding="utf-8", newline="\n")
    return [destination, *shards]

def sha256_file(path: Path, expected_git_blob: str | None = None) -> str:
    digest = hashlib.sha256()
    git_digest = hashlib.sha1()
    size = path.stat().st_size
    git_digest.update(f"blob {size}\0".encode("ascii"))
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
            git_digest.update(chunk)
    if expected_git_blob and git_digest.hexdigest() != expected_git_blob:
        raise ValueError(f"working-tree source differs from committed Git blob: {path}")
    return digest.hexdigest()

def sha256_git_blob(root: Path, blob: str) -> str:
    process = subprocess.Popen(["git", "cat-file", "blob", blob], cwd=root, stdout=subprocess.PIPE)
    digest = hashlib.sha256()
    assert process.stdout is not None
    for chunk in iter(lambda: process.stdout.read(1024 * 1024), b""): digest.update(chunk)
    process.stdout.close()
    if process.wait() != 0: raise RuntimeError(f"cannot read Git blob {blob}")
    return digest.hexdigest()

def candidates(root: Path):
    raw = subprocess.run(["git", "ls-tree", "-r", "-l", "-z", "HEAD"], cwd=root, check=True, stdout=subprocess.PIPE).stdout
    result = []
    for item in raw.split(b"\0"):
        if not item: continue
        metadata, raw_path = item.split(b"\t", 1)
        mode, kind, blob, size = metadata.split()
        path = root / os.fsdecode(raw_path)
        if kind == b"blob" and structured_kind(path) is not None:
            result.append((path, blob.decode("ascii"), int(size)))
    return sorted(result, key=lambda item: item[0].as_posix())

def migrate(root: Path, apply: bool):
    tracked = candidates(root); paths = [path for path, _, _ in tracked]; groups = defaultdict(list); blob_groups = defaultdict(list)
    for path, blob, size in tracked:
        groups[(blob, structured_kind(path))].append((path, size))
        blob_groups[blob].append((path, size))
    duplicates = {key: values for key, values in blob_groups.items() if len(values) > 1}
    destinations = {path: markdown_sibling(path) for path in paths}
    seen_destinations = set()
    for path, dest in destinations.items():
        if dest in seen_destinations: raise FileExistsError(f"Multiple structured files map to {dest}")
        seen_destinations.add(dest)
        if dest.exists() and dest not in paths:
            existing = dest.read_text(encoding="utf-8", errors="ignore")
            if not existing.startswith("<!-- migrated-json-sha256:") and not existing.startswith("<!-- migrated-source-sha256:"):
                raise FileExistsError(f"Markdown destination exists: {dest}")
    canonical_root = root / ".data" / "sha256"; actions = []
    for (blob, kind), entries in sorted(groups.items()):
        values = [path for path, _ in entries]
        digest = (sha256_file(values[0], blob) if values[0].is_file() else sha256_git_blob(root, blob)) if apply else ""
        if len(values) > 1:
            canonical_suffix = "records" if kind == "jsonl" else "document"
            canonical = canonical_root / f"{blob}-{canonical_suffix}.md"
            actions.append((values[0], canonical, kind, digest))
            for path in values: actions.append((path, destinations[path], "alias", (canonical, digest)))
        else: actions.append((values[0], destinations[values[0]], kind, digest))
    if apply:
        for source, dest, kind, extra in actions:
            if kind == "alias":
                canonical, digest = extra
                relative = os.path.relpath(canonical, dest.parent).replace(os.sep, "/")
                dest.parent.mkdir(parents=True, exist_ok=True)
                expected = f"<!-- migrated-source-sha256: {digest} -->\n# Shared Markdown data\n\n- Canonical data: [{canonical.name}]({relative})\n- Original SHA-256: {digest}\n"
                if dest.exists():
                    if dest.read_text(encoding="utf-8", errors="ignore") != expected: raise FileExistsError(dest)
                else: dest.write_text(expected, encoding="utf-8")
            else:
                digest = extra
                if dest.exists():
                    marker = f"<!-- migrated-json-sha256: {digest} -->"
                    if not dest.read_text(encoding="utf-8", errors="ignore").startswith(marker): raise FileExistsError(dest)
                elif not source.is_file(): raise FileNotFoundError(f"source and completed Markdown output are both missing: {source}")
                elif kind == "json": encode_json(source, dest, digest)
                else: encode_jsonl(source, dest, digest)
        # Source deletion is intentionally delegated to
        # complete_markdown_migration.py, which verifies round-trip data,
        # committed Git identity, consumer checks, and durable evidence.
        # Conversion alone must never destroy the only source copy.
    return {
        "json_paths": sum(structured_kind(p)=="json" for p in paths),
        "jsonl_paths": sum(structured_kind(p)=="jsonl" for p in paths),
        "duplicate_groups": len(duplicates),
        "duplicate_paths": sum(len(v) for v in duplicates.values()),
        "duplicate_bytes": sum(size for values in duplicates.values() for _, size in values[1:]),
        "structured_bytes": sum(size for _, _, size in tracked),
        "duplicate_aliases": sum(len(v)-1 for v in groups.values() if len(v) > 1),
        "canonical_duplicate_files": sum(1 for v in groups.values() if len(v) > 1),
        "planned_markdown_paths": len(paths)+sum(1 for v in groups.values() if len(v) > 1),
    }

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=Path.cwd())
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--apply", action="store_true")
    mode.add_argument("--check", action="store_true", help="fail if tracked JSON/JSONL files remain")
    args=parser.parse_args()
    result=migrate(args.root.resolve(), args.apply)
    for key,value in result.items(): print(f"{key}={value}")
    print("mode=" + ("applied" if args.apply else "check" if args.check else "dry-run"))
    if args.check and (result["json_paths"] or result["jsonl_paths"]): return 1
    return 0
if __name__ == "__main__": raise SystemExit(main())
