import hashlib
import json
import tempfile
import unittest
from pathlib import Path

from tools.build_decompilation_catalog import build_catalog


class DecompilationCatalogTests(unittest.TestCase):
    def fixture(self, root):
        binary = root / "recovered" / "sample.exe"
        binary.parent.mkdir(parents=True)
        binary.write_bytes(b"immutable-binary")
        source_digest = hashlib.sha256(binary.read_bytes()).hexdigest()
        input_digest = hashlib.sha256(b"normalized-coff-input").hexdigest()
        identity = "a" * 64
        result = root / "decompilations" / "2.06" / "sample" / identity[:16]
        (result / "ghidra").mkdir(parents=True)
        manifest = {
            "version": "2.06", "input_sha256": input_digest,
            "input_sha256_after": input_digest, "analysis_identity": identity,
            "source_path": "recovered/sample.exe", "source_sha256": source_digest,
        }
        (result / "manifest.json").write_text(json.dumps(manifest))
        rows = [
            {"name": "FUN_401000", "entry": "00401000",
             "decompile_completed": True, "pseudocode": "int f(void) { return 1; }"},
            {"name": "FUN_401010", "entry": "00401010",
             "decompile_completed": False, "pseudocode": "int g(void) { return 2; }",
             "decompile_error": "partial"},
            {"name": "FUN_401020", "entry": "00401020",
             "decompile_completed": False, "pseudocode": ""},
        ]
        (result / "ghidra" / "functions.jsonl").write_text(
            "".join(json.dumps(row) + "\n" for row in rows)
        )
        (result / "ghidra" / "pseudocode.c").write_text("int f(void) { return 1; }\n")
        index = {"results": [{
            "version": "2.06", "input_sha256": input_digest, "identity": identity,
            "source_path": "recovered/sample.exe",
            "path": "decompilations/2.06/sample/" + identity[:16],
            "engines": {"ghidra": "ok"},
        }]}
        index_path = root / "decompilations" / "index.json"
        index_path.write_text(json.dumps(index))
        return index_path

    def test_keeps_complete_and_partial_pseudocode_and_separates_hashes(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            summary = build_catalog(root, index, root / "catalog")
            rows = [json.loads(line) for line in
                    (root / "catalog" / "functions.jsonl").read_text().splitlines()]
            self.assertEqual(len(rows), 2)
            self.assertEqual(summary["functions_complete"], 1)
            self.assertEqual(summary["functions_partial"], 1)
            self.assertEqual(rows[1]["decompilation_status"], "partial")
            self.assertNotEqual(rows[0]["input_sha256"], rows[0]["source_sha256"])

    def test_rejects_source_binary_hash_mismatch(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            (root / "recovered" / "sample.exe").write_bytes(b"changed")
            summary = build_catalog(root, index, root / "catalog")
            self.assertEqual(summary["binary_results_validated"], 0)
            self.assertEqual(summary["binary_results_rejected"], 1)

    def test_rejects_manifest_identity_mismatch(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            manifest_path = next((root / "decompilations").rglob("manifest.json"))
            manifest = json.loads(manifest_path.read_text())
            manifest["input_sha256"] = "0" * 64
            manifest_path.write_text(json.dumps(manifest))
            summary = build_catalog(root, index, root / "catalog")
            self.assertEqual(summary["binary_results_validated"], 0)
            self.assertEqual(summary["binary_results_rejected"], 1)


if __name__ == "__main__":
    unittest.main()
