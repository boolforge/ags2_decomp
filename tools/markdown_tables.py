"""CommonMark/GFM table extraction using markdown-it-py."""
from __future__ import annotations
from markdown_it import MarkdownIt

def table_after_heading(source: str, heading: str) -> list[dict[str, str]]:
    """Return the first GFM table after an exact heading using parser tokens."""
    tokens = MarkdownIt("default").enable("table").parse(source)
    target = heading.lstrip("#").strip()
    start = None
    for i, token in enumerate(tokens):
        if token.type == "heading_open" and i + 1 < len(tokens):
            nxt = tokens[i + 1]
            if nxt.type == "inline" and nxt.content.strip() == target:
                start = i
                break
    if start is None:
        raise ValueError(f"missing Markdown section: {heading}")
    table = None
    for i in range(start + 1, len(tokens)):
        if tokens[i].type == "heading_open": break
        if tokens[i].type == "table_open":
            table = i
            break
    if table is None:
        raise ValueError(f"missing Markdown table under {heading}")
    headers = None
    rows = []
    row = None
    cell = None
    in_header = False
    for token in tokens[table + 1:]:
        if token.type == "table_close": break
        if token.type == "thead_open": in_header = True
        elif token.type == "tbody_open": in_header = False
        elif token.type == "tr_open": row = []
        elif token.type in ("th_open", "td_open"): cell = []
        elif token.type == "inline" and cell is not None: cell.append(token.content)
        elif token.type in ("th_close", "td_close") and row is not None and cell is not None:
            row.append("".join(cell)); cell = None
        elif token.type == "tr_close" and row is not None:
            if in_header:
                headers = row
                if len(headers) != len(set(headers)): raise ValueError("duplicate Markdown table headers")
            else:
                if headers is None or len(row) != len(headers): raise ValueError("Markdown table schema mismatch")
                rows.append(dict(zip(headers, row)))
            row = None
    if headers is None: raise ValueError(f"Markdown table has no header under {heading}")
    return rows
