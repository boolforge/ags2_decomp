#!/usr/bin/env python3
"""Validate one source-function replacement in an isolated AGS tree.

This is a fail-closed wrapper around a caller-supplied build/matching oracle.
It never edits the checkout. The oracle command must consume the temporary
repository via {repo_root}, and write a tools/sweep.py-compatible JSON report
to {report}. Exit 0 alone is insufficient: the report must contain exactly
one result for {symbol}, with status "match".
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import shlex
import shutil
import subprocess
import tempfile
from pathlib import Path


def _skip_quoted(text: str, i: int) -> int:
    quote = text[i]
    i += 1
    while i < len(text):
        if text[i] == "\\":
            i += 2
        elif text[i] == quote:
            return i + 1
        else:
            i += 1
    return i


def _skip_space_comments(text: str, i: int) -> int:
    while i < len(text):
        if text[i].isspace():
            i += 1
        elif text.startswith("//", i):
            end = text.find("\n", i + 2)
            return len(text) if end < 0 else _skip_space_comments(text, end + 1)
        elif text.startswith("/*", i):
            end = text.find("*/", i + 2)
            if end < 0:
                raise ValueError("unterminated block comment")
            i = end + 2
        else:
            break
    return i


def _matching(text: str, start: int, opening: str, closing: str) -> int:
    depth = 0
    i = start
    while i < len(text):
        if text[i] in ("'", '"'):
            i = _skip_quoted(text, i)
            continue
        if text.startswith("//", i):
            end = text.find("\n", i + 2)
            i = len(text) if end < 0 else end + 1
            continue
        if text.startswith("/*", i):
            end = text.find("*/", i + 2)
            if end < 0:
                raise ValueError("unterminated block comment")
            i = end + 2
            continue
        if text[i] == opening:
            depth += 1
        elif text[i] == closing:
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1


def find_definitions(text: str, name: str) -> list[tuple[int, int]]:
    """Find complete function definitions named name, ignoring comments/strings."""
    pattern = re.compile(r"(?<![A-Za-z0-9_])" + re.escape(name) + r"\s*\(")
    found = []
    for match in pattern.finditer(text):
        # Ignore occurrences inside comments and strings.
        i = 0
        in_literal = False
        while i < match.start():
            if text[i] in ("'", '"'):
                end = _skip_quoted(text, i)
                if end > match.start():
                    in_literal = True
                    break
                i = end
            elif text.startswith("//", i):
                end = text.find("\n", i + 2)
                end = len(text) if end < 0 else end
                if end > match.start():
                    in_literal = True
                    break
                i = end + 1
            elif text.startswith("/*", i):
                end = text.find("*/", i + 2)
                if end < 0:
                    raise ValueError("unterminated block comment")
                if end + 2 > match.start():
                    in_literal = True
                    break
                i = end + 2
            else:
                i += 1
        if in_literal:
            continue
        open_paren = text.find("(", match.start(), match.end())
        close_paren = _matching(text, open_paren, "(", ")")
        if close_paren < 0:
            continue
        brace = _skip_space_comments(text, close_paren + 1)
        # Skip trailing const/volatile/noexcept/throw qualifiers conservatively.
        while True:
            qualifier = re.match(r"(?:const|volatile|noexcept)\b", text[brace:])
            if not qualifier:
                break
            brace = _skip_space_comments(text, brace + qualifier.end())
            if text.startswith("(", brace):
                end = _matching(text, brace, "(", ")")
                if end < 0:
                    break
                brace = _skip_space_comments(text, end + 1)
        if brace >= len(text) or text[brace] != "{":
            continue
        end = _matching(text, brace, "{", "}")
        if end < 0:
            raise ValueError(f"unbalanced body for {name}")
        start = text.rfind("\n", 0, match.start()) + 1
        # Include a return type or calling-convention line when the signature
        # is split across lines, but stop at comments, blank lines, or a prior
        # statement/function boundary.
        cursor = start
        while cursor > 0:
            previous_end = cursor - 1
            previous_start = text.rfind("\n", 0, previous_end) + 1
            previous = text[previous_start:previous_end].strip()
            if (not previous or previous.startswith(("//", "/*", "*", "#"))
                    or any(ch in previous for ch in ";{}")):
                break
            if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_\s:*&<>]*", previous):
                break
            start = previous_start
            cursor = previous_start
        found.append((start, end + 1))
    # Nested occurrences can be found by the name regex; keep outermost unique spans.
    unique = []
    for span in sorted(set(found)):
        if not any(a <= span[0] and span[1] <= b for a, b in unique):
            unique.append(span)
    return unique


def function_signature(text: str, span: tuple[int, int]) -> str:
    """Return a whitespace-normalized signature, excluding the function body."""
    start, end = span
    brace = text.find("{", start, end)
    if brace < 0:
        raise ValueError("function definition has no body boundary")
    signature = re.sub(r"\s+", " ", text[start:brace]).strip()
    return re.sub(r"\s*([*&(),])\s*", r"\1", signature)

def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def validate(repo_root: Path, version: str, symbol: str, source_file: str,
             candidate: Path, oracle: list[str], timeout: float,
             expected_sha256: str | None = None):
    version_dir = "ags" + "".join(ch for ch in version if ch.isdigit())
    rel = Path(source_file)
    if rel.is_absolute() or ".." in rel.parts or not rel.parts or rel.parts[0] != "src":
        raise ValueError("source-file must be a safe path relative to the version tree under src/")
    original_path = repo_root / version_dir / rel
    if not original_path.is_file():
        raise ValueError(f"source file does not exist: {original_path}")
    original = original_path.read_text(encoding="latin-1")
    before_hash = sha256(original.encode("latin-1"))
    if expected_sha256 and before_hash != expected_sha256:
        raise ValueError("source file hash changed since the candidate was prepared")
    old_spans = find_definitions(original, symbol)
    replacement = candidate.read_text(encoding="latin-1")
    new_spans = find_definitions(replacement, symbol)
    if len(old_spans) != 1:
        raise ValueError(f"expected exactly one original definition of {symbol}, found {len(old_spans)}")
    if len(new_spans) != 1:
        raise ValueError(f"candidate must contain exactly one complete definition of {symbol}, found {len(new_spans)}")
    candidate_start, candidate_end = new_spans[0]
    if replacement[:candidate_start].strip() or replacement[candidate_end:].strip():
        raise ValueError("candidate artifact must contain only the target function definition")
    if re.search(r"(?m)^\s*#\s*(include|define|undef|pragma|line)\b", replacement):
        raise ValueError("candidate function may not add preprocessor side effects")
    if re.search(r"__attribute__|__declspec|\[\[", replacement):
        raise ValueError("candidate may not add compiler-specific function attributes")
    old_start, old_end = old_spans[0]
    original_signature = function_signature(original, old_spans[0])
    candidate_signature = function_signature(replacement, new_spans[0])
    if candidate_signature != original_signature:
        raise ValueError(
            "candidate changed the original function signature; preserve return type, "
            "linkage, calling convention and parameter types exactly"
        )
    # The candidate is a standalone function artifact. Preserve any leading
    # comments and multiline return-type/signature text exactly as supplied.
    patched = original[:old_start] + replacement.strip() + "\n" + original[old_end:]

    with tempfile.TemporaryDirectory(prefix="ags-source-validate-") as temp:
        temp_root = Path(temp) / "repo"
        temp_root.mkdir()
        shutil.copytree(repo_root / version_dir, temp_root / version_dir,
                        ignore=shutil.ignore_patterns("__pycache__", "*.pyc"))
        staged = temp_root / version_dir / rel
        staged.write_text(patched, encoding="latin-1")
        report = Path(temp) / "sweep.json"
        required = ("{repo_root}", "{version}", "{symbol}", "{report}")
        if not all(any(token in part for part in oracle) for token in required):
            raise ValueError("oracle must use all placeholders: {repo_root}, {version}, {symbol}, {report}")
        argv = [part.replace("{repo_root}", str(temp_root))
                     .replace("{version}", version)
                     .replace("{symbol}", symbol)
                     .replace("{report}", str(report))
                for part in oracle]
        run = subprocess.run(argv, cwd=str(repo_root), capture_output=True, text=True,
                             timeout=timeout, check=False)
        if run.returncode != 0:
            evidence = None
            if report.is_file():
                try:
                    failed = json.loads(report.read_text(encoding="utf-8"))
                    rows = failed.get("results", []) if isinstance(failed, dict) else []
                    selected = [row for row in rows
                                if isinstance(row, dict) and row.get("name") == symbol]
                    if len(selected) == 1:
                        evidence = {key: selected[0].get(key) for key in
                                    ("name", "status", "first_diff_index", "first_diff",
                                     "target_insns", "object_insns", "error")}
                except (OSError, ValueError, json.JSONDecodeError):
                    evidence = None
            raise RuntimeError(
                f"build/matching oracle failed ({run.returncode}); "
                f"evidence={json.dumps(evidence, sort_keys=True)}; "
                f"stderr={run.stderr[-2000:]}"
            )
        if not report.is_file():
            raise RuntimeError("oracle exited successfully but did not produce its report")
        data = json.loads(report.read_text(encoding="utf-8"))
        rows = data.get("results") if isinstance(data, dict) else None
        if not isinstance(rows, list):
            raise RuntimeError("oracle report has no results array")
        matches = [row for row in rows if isinstance(row, dict) and row.get("name") == symbol]
        if len(matches) != 1:
            raise RuntimeError(f"expected exactly one oracle result for {symbol}, found {len(matches)}")
        result = matches[0]
        if result.get("status") != "match":
            evidence = {key: result.get(key) for key in
                        ("name", "status", "first_diff_index", "first_diff",
                         "target_insns", "object_insns", "error")}
            raise RuntimeError("candidate rejected by instruction oracle: " +
                               json.dumps(evidence, sort_keys=True))
        return {"schema": 1, "version": version, "symbol": symbol,
                "source_file": str(rel), "source_sha256_before": before_hash,
                "source_sha256_candidate": sha256(patched.encode("latin-1")),
                "status": "match", "oracle_report": data}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--version", required=True)
    parser.add_argument("--symbol", required=True)
    parser.add_argument("--source-file", required=True)
    parser.add_argument("--candidate", type=Path, required=True)
    parser.add_argument("--oracle", required=True,
                        help="JSON argv array using {repo_root}, {version}, {symbol}, {report}")
    parser.add_argument("--timeout", type=float, default=900.0)
    parser.add_argument("--expected-source-sha256")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args(argv)
    try:
        oracle = json.loads(args.oracle)
        if not isinstance(oracle, list) or not all(isinstance(x, str) for x in oracle):
            raise ValueError("--oracle must be a JSON array of argv strings")
        result = validate(args.repo_root.resolve(), args.version, args.symbol,
                          args.source_file, args.candidate, oracle, args.timeout,
                          args.expected_source_sha256)
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    except (OSError, ValueError, json.JSONDecodeError, RuntimeError,
            subprocess.TimeoutExpired) as exc:
        parser.exit(1, f"REJECTED: {exc}\n")
    print(f"ACCEPTED: {args.version}:{args.symbol} reproduces the original instruction stream")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
