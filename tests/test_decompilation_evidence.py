import json
import tempfile
import unittest
from pathlib import Path

from tools.decompilation_evidence import load_function_evidence


class DecompilationEvidenceTests(unittest.TestCase):
    def write_catalog(self, root, rows):
        path = root / "functions.jsonl"
        path.write_text("".join(json.dumps(row) + "\n" for row in rows), encoding="utf-8")
        return path

    def row(self, **overrides):
        value = {
            "version": "2.06", "source_sha256": "a" * 64, "input_sha256": "a" * 64,
            "entry": "00401000", "function": "FUN_00401000",
            "pseudocode": "int f(void) { return 1; }",
            "decompilation_status": "partial",
        }
        value.update(overrides)
        return value

    def test_requires_exact_version_binary_and_address(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            catalog = self.write_catalog(root, [
                self.row(), self.row(version="2.05"),
                self.row(source_sha256="b" * 64),
                self.row(entry="00401010"),
            ])
            catalog = self.write_catalog(root, [self.row(version="ags206")])
            result = load_function_evidence(catalog, version="2.06",
                source_sha256="a" * 64, entry="401000")
            self.assertEqual(result["pseudocode"], "int f(void) { return 1; }")

    def test_normalized_input_with_verified_address_map_is_accepted(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            catalog = self.write_catalog(root, [
                self.row(input_sha256="b" * 64, address_mapping_verified=True),
            ])
            result = load_function_evidence(catalog, version="2.06",
                source_sha256="a" * 64, entry="401000")
            self.assertIsNotNone(result)
            self.assertEqual(result["pseudocode"], "int f(void) { return 1; }")

    def test_normalized_input_without_verified_address_map_is_rejected(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            catalog = self.write_catalog(root, [
                self.row(input_sha256="b" * 64),
            ])
            self.assertIsNone(load_function_evidence(catalog, version="2.06",
                source_sha256="a" * 64, entry="401000"))

    def test_conflicting_matches_are_rejected(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            catalog = self.write_catalog(root, [
                self.row(), self.row(pseudocode="int f(void) { return 2; }"),
            ])
            self.assertIsNone(load_function_evidence(catalog, version="2.06",
                source_sha256="a" * 64, entry="401000"))

    def test_missing_catalog_is_nonfatal(self):
        self.assertIsNone(load_function_evidence(None, version="2.06",
            source_sha256="a" * 64, entry="401000"))


if __name__ == "__main__":
    unittest.main()
