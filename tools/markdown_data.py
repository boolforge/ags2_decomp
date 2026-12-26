"""Lossless Markdown tables for nested durable metadata.
Path uses JSON Pointer escaping; type tags preserve containers and scalar distinctions.
"""
from __future__ import annotations
from markdown_it import MarkdownIt

def _escape(value: object) -> str:
    return str(value).replace("\\", "\\\\").replace("|", "\\|").replace("\r", "\\r").replace("\n", "\\n")

def _unescape(value: str) -> str:
    output = []
    index = 0
    while index < len(value):
        if value[index] == "\\" and index + 1 < len(value):
            escaped = value[index + 1]
            if escaped == "n":
                output.append("\n"); index += 2; continue
            if escaped == "r":
                output.append("\r"); index += 2; continue
            if escaped == "\\":
                output.append("\\"); index += 2; continue
        output.append(value[index]); index += 1
    return "".join(output)

def _rows(value: object, path: str = ".") -> list[tuple[str, str, str]]:
    if value is None: return [(path, "null", "")]
    if isinstance(value, bool): return [(path, "boolean", "true" if value else "false")]
    if isinstance(value, int): return [(path, "integer", str(value))]
    if isinstance(value, float): return [(path, "number", repr(value))]
    if isinstance(value, str): return [(path, "string", value)]
    if isinstance(value, list):
        rows = [(path, "array", str(len(value)))]
        for index, item in enumerate(value): rows.extend(_rows(item, f"{path}/{index}"))
        return rows
    if isinstance(value, dict):
        rows = [(path, "object", str(len(value)))]
        for key, item in value.items():
            segment = str(key).replace("~", "~0").replace("/", "~1")
            rows.extend(_rows(item, f"{path}/{segment}"))
        return rows
    raise TypeError(f"unsupported durable metadata type: {type(value).__name__}")

def dump_markdown_data(value: object, *, title: str) -> str:
    lines = [f"# {title}", "", "> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.", "", "| Path | Type | Value |", "|---|---|---|"]
    lines.extend(f"| {_escape(path)} | {_escape(kind)} | {_escape(item)} |" for path, kind, item in _rows(value))
    return "\n".join(lines) + "\n"

def load_markdown_data(source: str) -> object:
    tokens = MarkdownIt("default").enable("table").parse(source)
    tables = []
    index = 0
    while index < len(tokens):
        if tokens[index].type != "table_open":
            index += 1
            continue
        headers = None
        raw_rows = []
        row = None
        cell = None
        index += 1
        while index < len(tokens) and tokens[index].type != "table_close":
            token = tokens[index]
            if token.type == "tr_open":
                row = []
            elif token.type in ("th_open", "td_open"):
                cell = []
            elif token.type == "inline" and cell is not None:
                cell.append(token.content)
            elif token.type in ("th_close", "td_close") and row is not None and cell is not None:
                row.append("".join(cell))
                cell = None
            elif token.type == "tr_close" and row is not None:
                if headers is None:
                    headers = row
                else:
                    if len(row) != 3:
                        raise ValueError("Markdown metadata row must have exactly three cells")
                    raw_rows.append(row)
                row = None
            index += 1
        if headers == ["Path", "Type", "Value"]:
            tables.append(raw_rows)
        index += 1
    if not tables:
        raise ValueError("Markdown metadata table with Path | Type | Value schema not found")
    if len(tables) > 1:
        raise ValueError("multiple Markdown metadata tables found")
    entries = {}
    for raw_path, raw_type, raw_value in tables[0]:
        path, kind, value = map(_unescape, (raw_path, raw_type, raw_value))
        if path in entries:
            raise ValueError(f"duplicate Markdown metadata path: {path}")
        entries[path] = (kind, value)
    if "." not in entries:
        raise ValueError("Markdown metadata root row is missing")

    def children(path: str) -> list[str]:
        prefix = path + "/"
        result = []
        for candidate in entries:
            if candidate.startswith(prefix):
                segment = candidate[len(prefix):]
                if "/" not in segment:
                    result.append(segment)
        return result

    def decode_segment(value: str) -> str:
        return value.replace("~1", "/").replace("~0", "~")

    def build(path: str) -> object:
        try:
            kind, value = entries[path]
        except KeyError as exc:
            raise ValueError(f"missing Markdown metadata node: {path}") from exc
        parts = children(path)
        if kind == "object":
            if len(parts) != int(value):
                raise ValueError(f"object child count mismatch at {path}")
            return {decode_segment(part): build(path + "/" + part) for part in parts}
        if kind == "array":
            count = int(value)
            if len(parts) != count or set(parts) != {str(i) for i in range(count)}:
                raise ValueError(f"array index/count mismatch at {path}")
            return [build(f"{path}/{i}") for i in range(count)]
        if parts:
            raise ValueError(f"scalar metadata node has children: {path}")
        if kind == "null":
            return None
        if kind == "boolean":
            if value not in ("true", "false"):
                raise ValueError(f"invalid boolean at {path}")
            return value == "true"
        if kind == "integer":
            return int(value)
        if kind == "number":
            return float(value)
        if kind == "string":
            return value
        raise ValueError(f"unknown metadata type {kind!r} at {path}")

    return build(".")
