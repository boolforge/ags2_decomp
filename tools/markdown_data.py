"""Lossless Markdown tables for nested durable metadata.

The path column uses JSON Pointer escaping; type tags preserve containers and
scalar distinctions. This is a storage format, not a JSON dump in a code fence.
"""
from __future__ import annotations

from markdown_it import MarkdownIt


def _escape(value: object) -> str:
    return str(value).replace("\\", "\\\\").replace("|", "\\|").replace("\r", "").replace("\n", "\\n")


def _unescape(value: str) -> str:
    out = []
    index = 0
    while index < len(value):
        if value[index] == "\\" and index + 1 < len(value) and value[index + 1] in ("\\", "|", "n"):
            nxt = value[index + 1]
            out.append({"\\": "\\", "|": "|", "n": "\n"}[nxt])
            index += 2
        else:
            out.append(value[index])
            index += 1
    return "".join(out)


def _rows(value: object, path: str = ".") -> list[tuple[str, str, str]]:
    if value is None:
        return [(path, "null", "")]
    if isinstance(value, bool):
        return [(path, "boolean", "true" if value else "false")]
    if isinstance(value, int):
        return [(path, "integer", str(value))]
    if isinstance(value, float):
        return [(path, "number", repr(value))]
    if isinstance(value, str):
        return [(path, "string", value)]
    if isinstance(value, list):
        rows = [(path, "array", str(len(value)))]
        for index, item in enumerate(value):
            rows.extend(_rows(item, f"{path}/{index}"))
        return rows
    if isinstance(value, dict):
        rows = [(path, "object", str(len(value)))]
        for key, item in value.items():
            segment = str(key).replace("~", "~0").replace("/", "~1")
            rows.extend(_rows(item, f"{path}/{segment}"))
        return rows
    raise TypeError(f"unsupported durable metadata type: {type(value).__name__}")


def dump_markdown_data(value: object, *, title: str) -> str:
    lines = [
        f"# {title}", "",
        "> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.",
        "", "| Path | Type | Value |", "|---|---|---|",
    ]
    lines.extend(f"| {_escape(path)} | {_escape(kind)} | {_escape(item)} |"
                 for path, kind, item in _rows(value))
    return "\n".join(lines) + "\n"


def load_markdown_data(source: str) -> object:
    """Parse the typed path/value table and reconstruct its original data tree."""
    tokens = MarkdownIt("default").enable("table").parse(source)
    table_start = next((i for i, token in enumerate(tokens) if token.type == "table_open"), None)
    if table_start is None:
        raise ValueError("Markdown metadata table is missing")
    headers, rows, row, cell = None, [], None, None
    in_header = False
    for token in tokens[table_start + 1:]:
        if token.type == "table_close":
            break
        if token.type == "thead_open":
            in_header = True
        elif token.type == "tbody_open":
            in_header = False
        elif token.type == "tr_open":
            row = []
        elif token.type in ("th_open", "td_open"):
            cell = []
        elif token.type == "inline" and cell is not None:
            cell.append(token.content)
        elif token.type in ("th_close", "td_close") and row is not None and cell is not None:
            row.append(_unescape("".join(cell)))
            cell = None
        elif token.type == "tr_close" and row is not None:
            if in_header:
                headers = row
            else:
                if headers != ["Path", "Type", "Value"] or len(row) != 3:
                    raise ValueError("Markdown metadata table schema mismatch")
                rows.append(row)
            row = None
    if headers != ["Path", "Type", "Value"]:
        raise ValueError("Markdown metadata table header mismatch")
    entries = {}
    for path, kind, value in rows:
        if path in entries:
            raise ValueError(f"duplicate metadata path: {path}")
        entries[path] = (kind, value)
    if "." not in entries:
        raise ValueError("Markdown metadata root is missing")

    def decode(path: str):
        kind, value = entries[path]
        if kind == "null":
            return None
        if kind == "string":
            return value
        if kind == "boolean":
            if value not in ("true", "false"):
                raise ValueError(f"invalid boolean at {path}")
            return value == "true"
        if kind == "integer":
            return int(value)
        if kind == "number":
            return float(value)
        if kind not in ("object", "array"):
            raise ValueError(f"unknown metadata type {kind!r} at {path}")
        prefix = path.rstrip("/") + "/"
        children = [key for key in entries if key.startswith(prefix) and "/" not in key[len(prefix):]]
        if kind == "array":
            count = int(value)
            indexed = {}
            for child in children:
                segment = child[len(prefix):]
                if not segment.isdigit():
                    raise ValueError(f"non-numeric array index at {child}")
                indexed[int(segment)] = child
            if sorted(indexed) != list(range(count)):
                raise ValueError(f"array index gap at {path}")
            return [decode(indexed[index]) for index in range(count)]
        count = int(value)
        result = {}
        for child in children:
            segment = child[len(prefix):].replace("~1", "/").replace("~0", "~")
            result[segment] = decode(child)
        if len(result) != count:
            raise ValueError(f"object member count mismatch at {path}")
        return result

    return decode(".")
