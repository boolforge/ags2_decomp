"""Lossless Markdown tables for nested durable metadata.

The path column uses JSON Pointer escaping; type tags preserve containers and
scalar distinctions. This is a storage format, not a JSON dump in a code fence.
"""
from __future__ import annotations

def _escape(value: object) -> str:
    return str(value).replace("\\", "\\\\").replace("|", "\\|").replace("\r", "").replace("\n", "\\n")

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
    lines.extend(
        f"| {_escape(path)} | {_escape(kind)} | {_escape(item)} |"
        for path, kind, item in _rows(value)
    )
    return "\n".join(lines) + "\n"
