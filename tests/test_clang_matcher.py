#!/usr/bin/env python3
"""Smoke tests for the compiled LibTooling/ASTMatchers inventory."""
import json
import os
from pathlib import Path
import subprocess
import unittest

ROOT = Path(__file__).resolve().parents[1]
FIXTURE = ROOT / "tests" / "fixtures" / "clang_matcher.cpp"


class TestClangMatcherTool(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.binary = os.environ.get(
            "AGS_CLANG_MATCHER",
            str(ROOT / "tools" / "clang_matcher" / "build" / "ags-clang-match"),
        )
        if not Path(cls.binary).is_file():
            raise unittest.SkipTest("compiled LibTooling matcher is not available")

    def _function_hash(self, source):
        import tempfile
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "fingerprint.cpp"
            path.write_text(source, encoding="utf-8")
            result = subprocess.run(
                [self.binary, str(path), "--", "-std=c++17"],
                check=True, text=True, capture_output=True, timeout=30,
            )
        rows = json.loads(result.stdout)
        return next(row["ast_source_sha256"] for row in rows
                    if row.get("kind") == "function" and row.get("name") == "fingerprint")

    def test_function_fingerprint_ignores_formatting_but_detects_code_changes(self):
        compact = "int fingerprint(int value) { return value + 1; }"
        formatted = """
int fingerprint( int value )
{
    return value + 1;
}
"""
        changed = "int fingerprint(int value) { return value + 2; }"
        self.assertEqual(self._function_hash(compact), self._function_hash(formatted))
        self.assertNotEqual(self._function_hash(compact), self._function_hash(changed))

    def test_emits_byte_variables_record_layout_and_function_identity(self):
        result = subprocess.run(
            [self.binary, str(FIXTURE), "--", "-std=c++17"],
            check=True, text=True, capture_output=True, timeout=30,
        )
        rows = json.loads(result.stdout)
        byte_vars = [row for row in rows if row["kind"] == "byte_variable"]
        self.assertGreaterEqual(len(byte_vars), 2)
        self.assertTrue(all(row["size_bytes"] == 1 for row in byte_vars))
        self.assertTrue(any(row.get("is_byte_array") and
                            row.get("array_length") == 4 for row in rows
                            if row.get("kind") == "variable"))
        self.assertTrue(any(row.get("is_byte_pointer") for row in rows
                            if row.get("kind") == "variable"))
        self.assertTrue(any(row.get("source_macro") == "DOS_BYTE" for row in byte_vars))

        record = next(row for row in rows
                      if row["kind"] == "record" and row["name"] == "LayoutProbe")
        self.assertGreaterEqual(record["size_bytes"], 5)
        self.assertEqual(len(record["fields"]), 2)
        self.assertIn("offset_bits", record["fields"][1])
        self.assertIn("source_offset", record)

        function = next(row for row in rows
                        if row["kind"] == "function" and row["name"] == "byte_probe")
        self.assertTrue(function["ast_source_sha256"])
        self.assertIn("body_offset", function)
        self.assertTrue(any(row["kind"] == "explicit-cast" for row in rows))
        self.assertTrue(any(row["kind"] == "sizeof" for row in rows))
        self.assertTrue(any(row["kind"] == "address_taken" and
                            row.get("name") == "raw" for row in rows))
        self.assertTrue(any(row.get("operation_class") == "byte-memory" for row in rows))
        self.assertTrue(any(row.get("operation_class") == "dos-byte-io" for row in rows))


if __name__ == "__main__":
    unittest.main()
