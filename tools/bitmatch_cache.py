"""Content-addressed cache for strict, independently verified bitmatch results.

Only strict relocation-applied exact results are persisted. Padding-canonicalized
matches are deliberately excluded. Cache identities must include every input
that can change the byte-level relocation verdict.
"""
from __future__ import annotations

import hashlib
import json
import os
import tempfile
from pathlib import Path


class ExactResultCache:
    SCHEMA = 1

    def __init__(self, root: Path | str, matcher_fingerprint: str, version: str):
        self.root = Path(root)
        self.matcher_fingerprint = str(matcher_fingerprint)
        self.version = str(version)
        self.stats = {"lookups": 0, "hits": 0, "misses": 0, "writes": 0}

    def make_key(self, identity: dict) -> str:
        payload = {
            "schema": self.SCHEMA,
            "matcher_fingerprint": self.matcher_fingerprint,
            "version": self.version,
            "identity": identity,
        }
        encoded = json.dumps(payload, sort_keys=True, separators=(",", ":"),
                             ensure_ascii=True, default=str).encode("utf-8")
        return hashlib.sha256(encoded).hexdigest()

    def _path(self, key: str) -> Path:
        return self.root / key[:2] / (key + ".json")

    def load(self, key: str) -> dict | None:
        self.stats["lookups"] += 1
        path = self._path(key)
        try:
            record = json.loads(path.read_text(encoding="utf-8"))
            result = record.get("result")
            if (record.get("schema") != self.SCHEMA or record.get("key") != key
                    or not isinstance(result, dict)
                    or result.get("bitmatch_status") != "exact"
                    or result.get("padding_repair_count", 0) != 0):
                self.stats["misses"] += 1
                return None
            self.stats["hits"] += 1
            return dict(result)
        except (OSError, ValueError, TypeError, UnicodeError, json.JSONDecodeError):
            self.stats["misses"] += 1
            return None

    def store(self, key: str, result: dict) -> bool:
        if (not isinstance(result, dict) or result.get("bitmatch_status") != "exact"
                or result.get("padding_repair_count", 0) != 0):
            return False
        path = self._path(key)
        path.parent.mkdir(parents=True, exist_ok=True)
        record = {"schema": self.SCHEMA, "key": key, "result": result}
        encoded = json.dumps(record, sort_keys=True, separators=(",", ":"),
                             ensure_ascii=True, default=str) + "\n"
        fd, temporary = tempfile.mkstemp(prefix=key + ".", suffix=".tmp",
                                         dir=str(path.parent))
        try:
            with os.fdopen(fd, "w", encoding="utf-8") as stream:
                stream.write(encoded)
                stream.flush()
                os.fsync(stream.fileno())
            os.replace(temporary, path)
        finally:
            try:
                os.unlink(temporary)
            except FileNotFoundError:
                pass
        self.stats["writes"] += 1
        return True

    def summary(self) -> dict:
        return dict(self.stats)
