"""Fast, strict reader for the repository's simple GFM data tables.

The hot path scans lines and cells directly instead of building a full Markdown
AST. It preserves inline cell text and handles escaped pipes and code spans.
"""
from __future__ import annotations

import re


def _cells(line: str) -> list[str]:
    """Split one GFM table row without splitting escaped pipes or code spans."""
    text = line.strip()
    if not text.startswith("|") or not text.endswith("|"):
        raise ValueError("not a pipe-delimited Markdown table row")
    cells: list[str] = []
    start = 1
    i = 1
    code_ticks = 0
    while i < len(text) - 1:
        char = text[i]
        if char == "\\":
            i += 2
            continue
        if char == "\`":
            j = i
            while j < len(text) and text[j] == "\`":
                j += 1
            count = j - i
            if code_ticks == 0:
                code_ticks = count
            elif count == code_ticks:
                code_ticks = 0
            i = j
            continue
        if char == "|" and code_ticks == 0:
            cells.append(text[start:i].strip())
            start = i + 1
        i += 1
    cells.append(text[start:-1].strip())
    return cells


def _is_separator(line: str) -> bool:
    try:
        cells = _cells(line)
    except ValueError:
        return False
    return bool(cells) and all(re.fullmatch(r":?-{3,}:?", cell) for cell in cells)


def _unescape_cell(value: str) -> str:
    return value.replace(r"\|", "|")


def iter_tables(source: str):
    """Yield (header, rows) for pipe tables, without constructing Markdown tokens."""
    lines = source.splitlines()
    i = 0
    while i + 1 < len(lines):
        if not lines[i].lstrip().startswith("|") or not _is_separator(lines[i + 1]):
            i += 1
            continue
        headers = [_unescape_cell(x) for x in _cells(lines[i])]
        separator = _cells(lines[i + 1])
        if len(headers) != len(separator):
            raise ValueError("Markdown table header/separator width mismatch")
        rows = []
        i += 2
        while i < len(lines) and lines[i].lstrip().startswith("|"):
            row = [_unescape_cell(x) for x in _cells(lines[i])]
            if len(row) != len(headers):
                raise ValueError("Markdown table row width mismatch")
            rows.append(row)
            i += 1
        yield headers, rows


def table_after_heading(source: str, heading: str) -> list[dict[str, str]]:
    """Return the first simple GFM table after an exact ATX heading."""
    target = heading.lstrip("#").strip()
    lines = source.splitlines()
    start = None
    for i, line in enumerate(lines):
        stripped = line.strip()
        if stripped.startswith("#"):
            hashes, _, title = stripped.partition(" ")
            if hashes and set(hashes) == {"#"} and title.strip() == target:
                start = i + 1
                break
    if start is None:
        raise ValueError(f"missing Markdown section: {heading}")

    section = []
    for line in lines[start:]:
        stripped = line.lstrip()
        if stripped.startswith("#"):
            break
        section.append(line)
    tables = list(iter_tables("\n".join(section)))
    if not tables:
        raise ValueError(f"missing Markdown table under {heading}")
    headers, rows = tables[0]
    if len(headers) != len(set(headers)):
        raise ValueError("duplicate Markdown table headers")
    return [dict(zip(headers, row)) for row in rows]
