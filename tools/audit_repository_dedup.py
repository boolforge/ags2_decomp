#!/usr/bin/env python3
"""Audit exact Git blobs and safely normalizable JSON/JSONL content.

This tool is report-only: it never rewrites or deletes repository data. JSON
object key order and insignificant JSON whitespace are normalized; array and
JSONL record order, scalar types, and numeric values are preserved.
"""
from __future__ import annotations

import argparse
import gzip
import hashlib
import io
import json
import subprocess
from collections import defaultdict
from decimal import Decimal
from pathlib import Path
from typing import Any


def tracked_blobs(root: Path) -> list[tuple[str, str, int, str]]:
    raw = subprocess.run(
        ["git", "ls-tree", "-r", "-l", "-z", "HEAD"],
        cwd=root, check=True, stdout=subprocess.PIPE,
    ).stdout
    entries = []
    for item in raw.split(b"\0"):
        if not item:
            continue
        metadata, raw_path = item.split(b"\t", 1)
        mode, kind, blob, size = metadata.split()
        if kind != b"blob":
            continue
        path = raw_path.decode("utf-8", "surrogateescape")
        entries.append((path, blob.decode("ascii"), int(size), mode.decode("ascii")))
    return sorted(entries)


def structured_kind(path: str) -> str | None:
    name = path.lower()
    if name.endswith((".jsonl", ".jsonl.gz")):
        return "jsonl"
    if name.endswith((".json", ".json.gz")):
        return "json"
    return None


def read_git_blob(root: Path, blob: str):
    process = subprocess.Popen(
        ["git", "cat-file", "blob", blob],
        cwd=root, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
    )
    assert process.stdout is not None
    return process


def reject_duplicate_keys(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise ValueError(f"duplicate JSON object key: {key!r}")
        result[key] = value
    return result


def parse_constant(value: str):
    raise ValueError(f"non-standard JSON constant: {value}")


def canonical_json(value: Any) -> str:
    if value is None:
        return "null"
    if value is True:
        return "true"
    if value is False:
        return "false"
    if isinstance(value, int):
        return "i:" + str(value)
    if isinstance(value, Decimal):
        if not value.is_finite():
            raise ValueError("non-finite JSON number")
        sign, digits, exponent = value.as_tuple()
        digits = list(digits)
        if not any(digits):
            return "0"
        while len(digits) > 1 and digits[-1] == 0:
            digits.pop()
            exponent += 1
        coefficient = "".join(str(digit) for digit in digits)
        prefix = "-" if sign else ""
        return "f:" + prefix + coefficient + (f"e{exponent}" if exponent else "")
    if isinstance(value, str):
        return json.dumps(value, ensure_ascii=False, separators=(",", ":"))
    if isinstance(value, list):
        return "[" + ",".join(canonical_json(item) for item in value) + "]"
    if isinstance(value, dict):
        if not all(isinstance(key, str) for key in value):
            raise ValueError("JSON object key is not a string")
        return "{" + ",".join(
            json.dumps(key, ensure_ascii=False) + ":" + canonical_json(value[key])
            for key in sorted(value)
        ) + "}"
    raise TypeError(f"unsupported JSON value: {type(value).__name__}")


def semantic_digest(root: Path, blob: str, kind: str, path: str) -> tuple[str, str | None]:
    process = read_git_blob(root, blob)
    assert process.stdout is not None
    raw = process.stdout
    compressed = raw.peek(2).startswith(bytes((31, 139)))
    binary_stream = gzip.GzipFile(fileobj=raw, mode="rb") if compressed else raw
    text_stream = io.TextIOWrapper(binary_stream, encoding="utf-8", errors="strict", newline="")
    digest = hashlib.sha256()
    try:
        if kind == "json":
            value = json.load(
                text_stream,
                parse_int=int,
                parse_float=Decimal,
                parse_constant=parse_constant,
                object_pairs_hook=reject_duplicate_keys,
            )
            digest.update(canonical_json(value).encode("utf-8"))
        else:
            for line_number, line in enumerate(text_stream, 1):
                if not line.strip():
                    continue
                try:
                    value = json.loads(
                        line,
                        parse_int=Decimal,
                        parse_float=Decimal,
                        parse_constant=parse_constant,
                        object_pairs_hook=reject_duplicate_keys,
                    )
                    digest.update(canonical_json(value).encode("utf-8"))
                    digest.update(b"\n")
                except (ValueError, TypeError) as exc:
                    raise ValueError(f"{path}:{line_number}: {exc}") from exc
        text_stream.close()
        return digest.hexdigest(), None
    except (UnicodeError, OSError, EOFError, ValueError, TypeError) as exc:
        # Drain the Git pipe after a parse error so cat-file can exit normally.
        try:
            binary = text_stream.detach()
            if binary is not raw:
                binary.close()
            while raw.read(1024 * 1024):
                pass
        except Exception:
            pass
        return "", f"{type(exc).__name__}: {exc}"
    finally:
        if not raw.closed:
            raw.close()
        return_code = process.wait()
        if return_code:
            # git cat-file failures are infrastructure errors, not bad JSON.
            raise RuntimeError(f"git cat-file failed for {blob} (exit {return_code})")


def audit(root: Path) -> dict[str, Any]:
    entries = tracked_blobs(root)
    exact: dict[str, list[tuple[str, int]]] = defaultdict(list)
    by_blob: dict[str, tuple[int, str]] = {}
    semantic: dict[tuple[str, str], list[tuple[str, str, int]]] = defaultdict(list)
    failures = []

    for path, blob, size, mode in entries:
        exact[blob].append((path, size))
        by_blob[blob] = (size, mode)

    # Parse each unique structured blob once per format, then account for
    # every path that refers to that blob.
    parsed: dict[tuple[str, str], tuple[str, str | None]] = {}
    for path, blob, size, _mode in entries:
        kind = structured_kind(path)
        if kind is None:
            continue
        key = (blob, kind)
        if key not in parsed:
            parsed[key] = semantic_digest(root, blob, kind, path)
        digest, error = parsed[key]
        if error:
            if not any(item["blob"] == blob and item["kind"] == kind for item in failures):
                failures.append({"path": path, "blob": blob, "kind": kind, "error": error})
            continue
        semantic[(kind, digest)].append((path, blob, size))

    exact_groups = [
        {"blob": blob, "paths": [p for p, _ in values],
         "path_count": len(values), "blob_size_bytes": values[0][1]}
        for blob, values in sorted(exact.items()) if len(values) > 1
    ]
    semantic_groups = []
    candidate_savings = 0
    for (kind, digest), values in sorted(semantic.items()):
        unique = {}
        for path, blob, size in values:
            unique[blob] = size
        if len(unique) < 2:
            continue
        saving = sum(unique.values()) - max(unique.values())
        candidate_savings += saving
        semantic_groups.append({
            "kind": kind,
            "semantic_sha256": digest,
            "paths": sorted(path for path, _, _ in values),
            "distinct_git_blobs": len(unique),
            "distinct_blob_bytes": sum(unique.values()),
            "candidate_bytes_if_canonicalized": saving,
        })

    exact_extra_paths = sum(len(v) - 1 for v in exact.values() if len(v) > 1)
    exact_extra_path_bytes = sum(
        size for values in exact.values() if len(values) > 1 for _, size in values[1:]
    )
    unique_blob_bytes = sum(size for size, _ in by_blob.values())
    return {
        "schema_version": 1,
        "head": subprocess.run(
            ["git", "rev-parse", "HEAD"], cwd=root, check=True,
            text=True, stdout=subprocess.PIPE,
        ).stdout.strip(),
        "tracked_blob_paths": len(entries),
        "unique_git_blobs": len(by_blob),
        "unique_git_blob_bytes": unique_blob_bytes,
        "exact_duplicate_blob_groups": len(exact_groups),
        "exact_duplicate_extra_paths": exact_extra_paths,
        "exact_duplicate_extra_path_bytes": exact_extra_path_bytes,
        "git_object_store_bytes_recoverable_from_exact_path_dedup": 0,
        "exact_duplicate_groups": exact_groups,
        "semantic_json_jsonl_groups_with_distinct_blobs": len(semantic_groups),
        "semantic_candidate_bytes_if_canonicalized": candidate_savings,
        "semantic_groups": semantic_groups,
        "semantic_parse_failures": failures,
        "semantic_scope": (
            "JSON and JSONL, including gzip variants. Object key order and "
            "insignificant whitespace are ignored; arrays, JSONL record order, "
            "scalar types, integer-versus-decimal distinction and numeric values are preserved. Other formats are "
            "compared only by exact Git blob identity."
        ),
        "mutations_performed": 0,
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=Path.cwd())
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    report = audit(args.root.resolve())
    rendered = json.dumps(report, indent=2, sort_keys=True) + "\n"
    if args.output:
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(rendered, encoding="utf-8")
    print(rendered, end="")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
