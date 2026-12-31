"""Read the compact Markdown tables produced by migrate_json_to_markdown."""
from __future__ import annotations

import re
from pathlib import Path
from urllib.parse import unquote

try:
    from .markdown_tables import iter_tables
    from .markdown_data import load_markdown_data
except ImportError:
    from markdown_tables import iter_tables
    from markdown_data import load_markdown_data


def _unescape(value: str) -> str:
    out = []
    i = 0
    while i < len(value):
        if value[i] == "\\" and i + 1 < len(value):
            c = value[i + 1]
            if c == "n": out.append("\n"); i += 2; continue
            if c == "r": out.append("\r"); i += 2; continue
            if c == "\\": out.append("\\"); i += 2; continue
        out.append(value[i]); i += 1
    return "".join(out)


def _pointer_decode(value: str) -> str:
    return value.replace("~1", "/").replace("~0", "~")


def _typed(value: str):
    if value == "z:": return None
    if value == "b:true": return True
    if value == "b:false": return False
    if value == "m:": return _MISSING
    if value.startswith("s:"): return _unescape(value[2:])
    if value.startswith("i:"): return int(value[2:])
    if value.startswith("f:"): return float(value[2:])
    if value.startswith("o:"): return ("object", int(value[2:]))
    if value.startswith("a:"): return ("array", int(value[2:]))
    raise ValueError(f"unknown typed Markdown cell: {value[:40]!r}")


_MISSING = object()


def _nested_value(rows, record: int, root_path: str, expected_kind: str, expected_count: int, preindexed: bool = False):
    entries = {}
    children = {}
    if preindexed:
        iterator = rows
    else:
        iterator = (
            (_unescape(raw_path), _unescape(raw_type), _unescape(raw_value))
            for raw_record, raw_path, raw_type, raw_value in rows
            if int(raw_record) == record
        )
    prefix = root_path + "/"
    for path, kind, value in iterator:
        if path == root_path or path.startswith(prefix):
            if path in entries: raise ValueError(f"duplicate nested path {record}:{path}")
            entries[path] = (kind, value)
            if path != root_path:
                parent, _, segment = path.rpartition("/")
                children.setdefault(parent, []).append(segment)
    if root_path not in entries:
        raise ValueError(f"missing nested root {record}:{root_path}")
    def build(path):
        kind, value = entries[path]
        segments = children.get(path, [])
        if kind == "object":
            if len(segments) != int(value): raise ValueError(f"object child count mismatch at {path}")
            return {_pointer_decode(segment): build(path + "/" + segment) for segment in segments}
        if kind == "array":
            size = int(value)
            if len(segments) != size or set(segments) != {str(i) for i in range(size)}:
                raise ValueError(f"array index/count mismatch at {path}")
            return [build(path + "/" + str(i)) for i in range(size)]
        if segments: raise ValueError(f"scalar has children at {path}")
        if kind == "null": return None
        if kind == "boolean": return value == "true"
        if kind == "integer": return int(value)
        if kind == "number": return float(value)
        if kind == "string": return value
        raise ValueError(f"unknown nested type {kind!r}")
    result = build(root_path)
    if expected_kind == "object" and not isinstance(result, dict): raise ValueError("expected object")
    if expected_kind == "array" and not isinstance(result, list): raise ValueError("expected array")
    if len(result) != expected_count: raise ValueError("nested container count mismatch")
    return result


def _resolve(path: Path, depth: int = 0) -> Path:
    if depth > 16: raise ValueError("Markdown alias chain exceeds 16 links")
    source = path.read_text(encoding="utf-8")
    match = re.search(r"^- Canonical data: \[[^\]]+\]\(([^)]+)\)$", source, re.MULTILINE)
    if not match: return path
    target = (path.parent / unquote(match.group(1))).resolve()
    if not target.is_file(): raise FileNotFoundError(target)
    expected = re.search(r"^- Original SHA-256: ([0-9a-f]{64})$", source, re.MULTILINE)
    canonical = target.read_text(encoding="utf-8")
    marker = re.match(r"<!-- migrated-json-sha256: ([0-9a-f]{64}) -->", canonical)
    if not expected or not marker or expected.group(1) != marker.group(1):
        raise ValueError(f"Markdown alias digest mismatch: {path}")
    return _resolve(target, depth + 1)


def _load_sharded_records(path: Path, source: str):
    marker = re.search(r"^<!-- migrated-jsonl-shards: (\d+) -->$", source, re.MULTILINE)
    if not marker:
        return None
    expected_shards = int(marker.group(1))
    expected_records = re.search(r"^> Records: (\d+)\.$", source, re.MULTILINE)
    links = re.findall(r"^- Shard: \[[^\]]+\]\(([^)]+)\)$", source, re.MULTILINE)
    if not expected_records or len(links) != expected_shards or len(set(links)) != len(links):
        raise ValueError(f"invalid Markdown shard index: {path}")
    root = path.resolve().parent
    result = []
    for link in links:
        target = (path.parent / unquote(link)).resolve()
        if not target.is_relative_to(root):
            raise ValueError(f"Markdown shard escapes index directory: {link}")
        if not target.is_file():
            raise FileNotFoundError(target)
        records = load_markdown_records(target)
        if not isinstance(records, list):
            raise ValueError(f"Markdown shard is not a record list: {target}")
        result.extend(records)
    if len(result) != int(expected_records.group(1)):
        raise ValueError(f"Markdown shard record count mismatch: {path}")
    return result


def load_markdown_records(path: str | Path):
    resolved = _resolve(Path(path))
    source = resolved.read_text(encoding="utf-8")
    sharded = _load_sharded_records(resolved, source)
    if sharded is not None:
        return sharded
    tables = list(iter_tables(source))
    if not tables: raise ValueError(f"no Markdown data table in {resolved}")
    headers, rows = tables[0]
    if headers == ["Path", "Type", "Value"]:
        return load_markdown_data(source)
    if headers == ["Record", "Path", "Type", "Value"]:
        by_record = {}
        for record, raw_path, raw_type, raw_value in rows:
            by_record.setdefault(int(record), []).append((record, raw_path, raw_type, raw_value))
        result = []
        for record in sorted(by_record):
            values = by_record[record]
            roots = [row for row in values if _unescape(row[1]) == "."]
            if len(roots) != 1: raise ValueError(f"record {record} has no unique root")
            _, _, kind, value = roots[0]
            result.append(_build_flat(values, record, kind, value))
        return result
    if not headers or headers[0] != "Record":
        raise ValueError(f"unsupported Markdown record schema in {resolved}")
    nested_by_root = {}
    if len(tables) > 1 and tables[1][0] == ["Record", "Path", "Type", "Value"]:
        for raw_record, raw_path, raw_type, raw_value in tables[1][1]:
            rec_id = int(raw_record)
            path = _unescape(raw_path)
            parts = path.split("/", 2)
            field_root = parts[0] + "/" + parts[1] if len(parts) >= 2 else path
            nested_by_root.setdefault((rec_id, field_root), []).append(
                (path, _unescape(raw_type), _unescape(raw_value))
            )
    result = []
    for row in rows:
        record = int(row[0])
        value = {}
        for field, cell in zip(headers[1:], row[1:]):
            parsed = _typed(cell)
            if parsed is _MISSING: continue
            if isinstance(parsed, tuple):
                kind, count = parsed
                root_path = "./" + field.replace("~", "~0").replace("/", "~1")
                value[field] = _nested_value(
                    nested_by_root.get((record, root_path), ()),
                    record, root_path, kind, count, preindexed=True
                )
            else: value[field] = parsed
        result.append(value)
    return result


def _build_flat(rows, record, root_kind, root_value):
    entries = {}
    children = {}
    for _, raw_path, raw_type, raw_value in rows:
        path, kind, value = map(_unescape, (raw_path, raw_type, raw_value))
        entries[path] = (kind, value)
        if path != ".":
            parent, _, segment = path.rpartition("/")
            children.setdefault(parent or ".", []).append(segment)
    def build(path):
        kind, value = entries[path]
        segments = children.get(path, [])
        if kind == "object":
            if len(segments) != int(value): raise ValueError(f"object count mismatch at {path}")
            return {_pointer_decode(s): build(path + "/" + s) for s in segments}
        if kind == "array":
            n = int(value)
            if len(segments) != n or set(segments) != {str(i) for i in range(n)}: raise ValueError(f"array count mismatch at {path}")
            return [build(path + "/" + str(i)) for i in range(n)]
        if kind == "null": return None
        if kind == "boolean": return value == "true"
        if kind == "integer": return int(value)
        if kind == "number": return float(value)
        if kind == "string": return value
        raise ValueError(f"unknown type {kind!r}")
    return build(".")
