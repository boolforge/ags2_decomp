"""Fast, strict reader for the repository's simple GFM data tables.

The hot path scans source lines directly; it does not build a Markdown AST.
Fenced code blocks are excluded, and escaped pipes/code spans remain cells.
"""
from __future__ import annotations

import re


_FENCE = re.compile(r"^ {0,3}(`{3,}|~{3,})")


def _fence_transition(line: str, fence: tuple[str, int] | None):
    """Return the updated fence state, or the current state for ordinary text."""
    stripped = line.rstrip()
    if fence is None:
        match = _FENCE.match(stripped)
        if match:
            marker = match.group(1)
            return marker[0], len(marker)
        return None
    char, minimum = fence
    closing = re.match(r"^ {0,3}" + re.escape(char) + r"{" + str(minimum) + r",}[ \t]*$", stripped)
    return None if closing else fence


def _visible_lines(source: str):
    """Yield (line, visible) while excluding fenced code blocks."""
    fence = None
    for line in source.splitlines():
        previous = fence
        fence = _fence_transition(line, fence)
        yield line, previous is None and fence is None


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
        if char == "\\\\":
            i += 2
            continue
        if char == chr(96):
            j = i
            while j < len(text) and text[j] == chr(96):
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
    return value.replace(r"\\|", "|")


def iter_tables(source: str):
    """Yield (header, rows) for pipe tables outside fenced code blocks."""
    lines = list(_visible_lines(source))
    i = 0
    while i + 1 < len(lines):
        line, visible = lines[i]
        next_line, next_visible = lines[i + 1]
        if not visible or not next_visible or not line.lstrip().startswith("|") or not _is_separator(next_line):
            i += 1
            continue
        headers = [_unescape_cell(x) for x in _cells(line)]
        separator = _cells(next_line)
        if len(headers) != len(separator):
            raise ValueError("Markdown table header/separator width mismatch")
        rows = []
        i += 2
        while i < len(lines):
            row_line, row_visible = lines[i]
            if not row_visible or not row_line.lstrip().startswith("|"):
                break
            row = [_unescape_cell(x) for x in _cells(row_line)]
            if len(row) != len(headers):
                raise ValueError("Markdown table row width mismatch")
            rows.append(row)
            i += 1
        yield headers, rows


def table_after_heading(source: str, heading: str) -> list[dict[str, str]]:
    """Return the first simple GFM table after an exact ATX heading."""
    target = heading.lstrip("#").strip()
    visible = list(_visible_lines(source))
    start = None
    for i, (line, is_visible) in enumerate(visible):
        if not is_visible:
            continue
        match = re.match(r"^ {0,3}(#{1,6})[ \t]+(.+?)[ \t]*#*[ \t]*$", line)
        if match and match.group(2).strip() == target:
            start = i + 1
            break
    if start is None:
        raise ValueError(f"missing Markdown section: {heading}")

    section = []
    for line, is_visible in visible[start:]:
        if is_visible and re.match(r"^ {0,3}#{1,6}(?:[ \t]+|$)", line):
            break
        section.append(line if is_visible else "")
    tables = list(iter_tables("\\n".join(section)))
    if not tables:
        raise ValueError(f"missing Markdown table under {heading}")
    headers, rows = tables[0]
    if len(headers) != len(set(headers)):
        raise ValueError("duplicate Markdown table headers")
    return [dict(zip(headers, row)) for row in rows]
