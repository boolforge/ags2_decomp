import gzip
import json
import subprocess
import tempfile
from decimal import Decimal
import unittest
from pathlib import Path

from tools.audit_repository_dedup import audit, canonical_json


class RepositoryDedupAuditTests(unittest.TestCase):
    def make_repo(self, root: Path):
        subprocess.run(["git", "init", "-q"], cwd=root, check=True)
        subprocess.run(["git", "config", "user.email", "test@example.invalid"], cwd=root, check=True)
        subprocess.run(["git", "config", "user.name", "Dedup audit test"], cwd=root, check=True)

    def commit(self, root: Path):
        subprocess.run(["git", "add", "."], cwd=root, check=True)
        subprocess.run(["git", "commit", "-qm", "dedup fixtures"], cwd=root, check=True)

    def test_normalizes_object_order_whitespace_and_decimal_spelling(self):
        self.assertEqual(
            canonical_json({"b": Decimal("2"), "a": Decimal("1")}),
            canonical_json({"a": Decimal("1.0"), "b": Decimal("2.0")}),
        )
        exact = Decimal("0.123456789012345678901234567890123456789")
        self.assertEqual(canonical_json(exact), canonical_json(Decimal("123456789012345678901234567890123456789e-39")))
        self.assertNotEqual(canonical_json(1), canonical_json(Decimal("1.0")))

    def test_reports_exact_and_semantic_duplicates_without_mutation(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_repo(root)
            (root / "a.json").write_text('{"a":1,"b":2}\n', encoding="utf-8")
            (root / "a-copy.json").write_text('{"a":1,"b":2}\n', encoding="utf-8")
            (root / "b.json").write_text('{\n  "b": 2.0,\n  "a": 1.0\n}\n', encoding="utf-8")
            (root / "ordered.jsonl").write_text('{"x":1}\n{"x":2}\n', encoding="utf-8")
            (root / "ordered-copy.jsonl.gz").write_bytes(
                gzip.compress(b'{"x":1}\n{"x":2}\n', mtime=0)
            )
            (root / "reversed.jsonl").write_text('{"x":2}\n{"x":1}\n', encoding="utf-8")
            (root / "integer.jsonl").write_text('{"value":1}\n', encoding="utf-8")
            (root / "decimal.jsonl").write_text('{"value":1.0}\n', encoding="utf-8")
            (root / "binary-a.bin").write_bytes(b"\x00\x01\xff")
            (root / "binary-b.bin").write_bytes(b"\x00\x01\xff")
            self.commit(root)

            before = subprocess.check_output(["git", "status", "--porcelain"], cwd=root)
            report = audit(root)
            after = subprocess.check_output(["git", "status", "--porcelain"], cwd=root)

            self.assertEqual(before, after)
            self.assertEqual(report["mutations_performed"], 0)
            self.assertGreaterEqual(report["exact_duplicate_blob_groups"], 2)
            self.assertEqual(report["git_object_store_bytes_recoverable_from_exact_path_dedup"], 0)
            groups = report["semantic_groups"]
            json_group = next(group for group in groups if group["kind"] == "json")
            jsonl_group = next(group for group in groups if group["kind"] == "jsonl")
            self.assertEqual(set(json_group["paths"]), {"a.json", "a-copy.json", "b.json"})
            self.assertEqual(set(jsonl_group["paths"]), {"ordered.jsonl", "ordered-copy.jsonl.gz"})
            self.assertNotIn("reversed.jsonl", jsonl_group["paths"])
            self.assertFalse(any(
                {"integer.jsonl", "decimal.jsonl"}.issubset(set(group["paths"]))
                for group in groups
            ))
            self.assertGreater(report["semantic_candidate_bytes_if_canonicalized"], 0)
            self.assertEqual(report["semantic_parse_failures"], [])

    def test_malformed_json_is_reported_not_silently_normalized(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_repo(root)
            (root / "bad.json").write_text('{"x":1,"x":2}\n', encoding="utf-8")
            self.commit(root)
            report = audit(root)
            self.assertEqual(len(report["semantic_parse_failures"]), 1)
            self.assertIn("duplicate JSON object key", report["semantic_parse_failures"][0]["error"])


if __name__ == "__main__":
    unittest.main()
