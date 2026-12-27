#!/usr/bin/env python3
"""Verify a Markdown replacement, record completion, then remove its source.

A human or agent may perform the conversion and nominate the Markdown target.
Deletion is allowed only after the Markdown consumer reconstructs the exact
JSON/JSONL value, the committed source blob matches the working tree, and the
caller explicitly confirms consumer checks with auditable evidence.
"""
from __future__ import annotations

import argparse
import gzip
import hashlib
import json
import os
import re
import subprocess
import tempfile
from pathlib import Path
from urllib.parse import quote

try:
    from .markdown_records import load_markdown_records
    from .migrate_json_to_markdown import structured_kind, open_structured_text
except ImportError:
    from markdown_records import load_markdown_records
    from migrate_json_to_markdown import structured_kind, open_structured_text


def git_blob(root: Path, source: Path) -> str:
    relative = source.relative_to(root).as_posix()
    return subprocess.check_output(
        ["git", "rev-parse", f"HEAD:{relative}"], cwd=root, text=True
    ).strip()


def sha256_bytes(value: bytes) -> str:
    return hashlib.sha256(value).hexdigest()


def canonical(value: object) -> str:
    # JSON serialization distinguishes booleans from integers and preserves
    # array order while ignoring object key order.
    return json.dumps(value, ensure_ascii=False, allow_nan=False,
                      sort_keys=True, separators=(",", ":"))


def read_source(source: Path):
    kind = structured_kind(source)
    if kind == "json":
        with open_structured_text(source) as stream:
            return json.load(stream)
    if kind == "jsonl":
        records = []
        with open_structured_text(source) as stream:
            for number, line in enumerate(stream, 1):
                if line.strip():
                    try:
                        records.append(json.loads(line))
                    except json.JSONDecodeError as exc:
                        raise ValueError(f"{source}:{number}: {exc}") from exc
        return records
    raise ValueError(f"unsupported source extension: {source}")


def completion_record(root: Path, source: Path, target: Path,
                      source_hash: str, target_hash: str,
                      verified_by: str, evidence: str) -> Path:
    identity = hashlib.sha256(source.relative_to(root).as_posix().encode()).hexdigest()
    record = root / ".migration" / "completed" / f"{identity}.md"
    target_rel = os.path.relpath(target, record.parent).replace(os.sep, "/")
    content = (
        f"# Completed Markdown migration\n\n"
        f"- Source: `{source.relative_to(root).as_posix()}`\n"
        f"- Source SHA-256: `{source_hash}`\n"
        f"- Markdown: [{target.name}]({quote(target_rel, safe='/-._')})\n"
        f"- Markdown SHA-256: `{target_hash}`\n"
        f"- Verified by: {verified_by}\n"
        f"- Consumer checks: passed\n"
        f"- Evidence: {evidence.replace(chr(10), ' ')}\n"
        f"- Cleanup: source removed after verification\n"
    )
    if record.exists():
        if record.read_text(encoding="utf-8") != content:
            raise FileExistsError(f"completion record conflicts with existing record: {record}")
        return record
    record.parent.mkdir(parents=True, exist_ok=True)
    fd, temporary = tempfile.mkstemp(prefix=".completion-", dir=record.parent)
    try:
        with os.fdopen(fd, "w", encoding="utf-8", newline="\n") as stream:
            stream.write(content)
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(temporary, record)
    finally:
        if os.path.exists(temporary):
            os.unlink(temporary)
    return record


def complete(root: Path, source_arg: Path, target_arg: Path,
             verified_by: str, evidence: str, consumers_checked: bool) -> dict:
    root = root.resolve()
    source = (root / source_arg).resolve()
    target = (root / target_arg).resolve()
    if not consumers_checked:
        raise ValueError("refusing deletion: pass --consumers-checked after validating consumers")
    if not verified_by.strip() or not evidence.strip():
        raise ValueError("--verified-by and --evidence must be non-empty")
    if not source.is_relative_to(root) or not target.is_relative_to(root):
        raise ValueError("source and Markdown target must remain inside the repository")
    if not source.is_file() or not target.is_file():
        raise FileNotFoundError("source and Markdown target must both exist")
    blob = git_blob(root, source)
    source_bytes = source.read_bytes()
    git_bytes = subprocess.check_output(["git", "cat-file", "blob", blob], cwd=root)
    if source_bytes != git_bytes:
        raise ValueError("working-tree source differs from committed Git blob")
    original = read_source(source)
    reconstructed = load_markdown_records(target)
    if canonical(original) != canonical(reconstructed):
        raise ValueError("Markdown reconstruction differs from source; original retained")
    source_hash = sha256_bytes(source_bytes)
    target_hash = sha256_bytes(target.read_bytes())
    record = completion_record(root, source, target, source_hash, target_hash,
                               verified_by.strip(), evidence.strip())
    # Recheck both inputs immediately before destructive cleanup.
    if sha256_bytes(source.read_bytes()) != source_hash:
        raise ValueError("source changed during completion; original retained")
    if sha256_bytes(target.read_bytes()) != target_hash:
        raise ValueError("Markdown changed during completion; original retained")
    source.unlink()
    return {"status": "completed", "source": source.relative_to(root).as_posix(),
            "markdown": target.relative_to(root).as_posix(),
            "source_sha256": source_hash, "markdown_sha256": target_hash,
            "completion_record": record.relative_to(root).as_posix(),
            "source_removed": True}


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=Path.cwd())
    parser.add_argument("--complete", type=Path, required=True, metavar="SOURCE")
    parser.add_argument("--markdown", type=Path, required=True, metavar="TARGET")
    parser.add_argument("--verified-by", required=True, help="human or agent identifier")
    parser.add_argument("--evidence", required=True, help="tests/review evidence")
    parser.add_argument("--consumers-checked", action="store_true",
                        help="confirm all relevant Markdown consumers were checked")
    args = parser.parse_args()
    result = complete(args.root, args.complete, args.markdown, args.verified_by,
                      args.evidence, args.consumers_checked)
    for key, value in result.items():
        print(f"{key}={value}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
