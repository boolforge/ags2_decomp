"""Lossless Markdown tables for nested durable metadata.

Path uses JSON Pointer escaping; type tags preserve containers and scalar
distinctions. Parsing is linear in the number of table rows.
"""
from __future__ import annotations

try:
    from .markdown_tables import iter_tables
except ImportError:
    try:
        from tools.markdown_tables import iter_tables
    except ImportError:
        from markdown_tables import iter_tables


def _escape(value: object) -> str:
    return str(value).replace("\\", "\\\\").replace("|", r"\|").replace("\r", r"\r").replace("\n", r"\n")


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
    tables = [(headers, rows) for headers, rows in iter_tables(source)
              if headers == ["Path", "Type", "Value"]]
    if not tables:
        raise ValueError("Markdown metadata table with Path | Type | Value schema not found")
    if len(tables) != 1:
        raise ValueError("multiple Markdown metadata tables found")

    entries = {}
    children: dict[str, list[str]] = {}
    for raw_path, raw_type, raw_value in tables[0][1]:
        path, kind, value = map(_unescape, (raw_path, raw_type, raw_value))
        if path in entries:
            raise ValueError(f"duplicate Markdown metadata path: {path}")
        entries[path] = (kind, value)
        if path != ".":
            parent, _, segment = path.rpartition("/")
            children.setdefault(parent or ".", []).append(segment)

    if "." not in entries:
        raise ValueError("Markdown metadata root row is missing")

    def decode_segment(value: str) -> str:
        return value.replace("~1", "/").replace("~0", "~")

    def build(path: str) -> object:
        try:
            kind, value = entries[path]
        except KeyError as exc:
            raise ValueError(f"missing Markdown metadata node: {path}") from exc
        parts = children.get(path, [])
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
        if kind == "null": return None
        if kind == "boolean":
            if value not in ("true", "false"):
                raise ValueError(f"invalid boolean at {path}")
            return value == "true"
        if kind == "integer": return int(value)
        if kind == "number": return float(value)
        if kind == "string": return value
        raise ValueError(f"unknown metadata type {kind!r} at {path}")

    return build(".")
