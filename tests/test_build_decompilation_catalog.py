import hashlib
import json
import tempfile
import unittest
from pathlib import Path

from tools.build_decompilation_catalog import build_catalog
from tools.render_decompilation_index import render as render_index


class DecompilationCatalogTests(unittest.TestCase):
    def fixture(self, root):
        binary = root / "ags206" / "orig" / "builds" / "2.06.054" / "sample.exe"
        binary.parent.mkdir(parents=True)
        binary.write_bytes(b"immutable-binary")
        source_digest = hashlib.sha256(binary.read_bytes()).hexdigest()
        input_digest = hashlib.sha256(b"normalized-coff-input").hexdigest()
        identity = "a" * 64
        result = root / "ags206" / "decomp" / "2.06" / "sample" / identity[:16]
        (result / "ghidra").mkdir(parents=True)
        manifest = {
            "version": "2.06", "input_sha256": input_digest,
            "input_sha256_after": input_digest, "analysis_identity": identity,
            "source_path": "ags206/orig/builds/2.06.054/sample.exe", "source_sha256": source_digest,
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
            "status": "partial", "engines": {"ghidra": "ok"},
            "source_path": "ags206/orig/builds/2.06.054/sample.exe",
            "path": "ags206/decomp/2.06/sample/" + identity[:16],
            "key": "sample",
        }]}
        builds = {"binaries": [{
            "path": "ags206/orig/builds/2.06.054/sample.exe",
            "sha256": input_digest,
        }]}
        index_path = root / "DECOMPILATIONS.md"
        index_path.write_text(render_index(index, builds), encoding="utf-8")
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

    def use_byte_identical_input(self, root, index):
        result_dir = next((root / "ags206" / "decomp" / "2.06").glob("sample/*"))
        manifest_path = result_dir / "manifest.json"
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        source_sha = manifest["source_sha256"]
        manifest["input_sha256"] = source_sha
        manifest["input_sha256_after"] = source_sha
        manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
        index_data = json.loads(index.read_text(encoding="utf-8"))
        index_data["results"][0]["input_sha256"] = source_sha
        index.write_text(json.dumps(index_data), encoding="utf-8")

    def test_segmented_function_entries_are_preserved_and_address_mapped(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            result_dir = next((root / "ags206" / "decomp" / "2.06").glob("sample/*"))
            self.use_byte_identical_input(root, index)
            rows_path = result_dir / "ghidra" / "functions.jsonl"
            rows_path.write_text(
                json.dumps({"name": "segmented", "entry": "1000:0010",
                            "decompile_completed": True, "pseudocode": "int f(void) { return 1; }"}) + "\n",
                encoding="utf-8",
            )
            summary = build_catalog(root, index, root / "catalog")
            rows = [json.loads(line) for line in
                    (root / "catalog" / "functions.jsonl").read_text().splitlines()]
            self.assertEqual(summary["functions_with_pseudocode"], 1)
            self.assertEqual(rows[0]["entry"], "1000:0010")
            self.assertTrue(rows[0]["address_mapping_verified"])

    def test_segment_offset_aliases_deduplicate_by_linear_address(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            result_dir = next((root / "ags206" / "decomp" / "2.06").glob("sample/*"))
            self.use_byte_identical_input(root, index)
            rows_path = result_dir / "ghidra" / "functions.jsonl"
            rows_path.write_text("".join(json.dumps(row) + "\n" for row in [
                {"name": "first", "entry": "1000:0010", "decompile_completed": True,
                 "pseudocode": "int f(void) { return 1; }"},
                {"name": "alias", "entry": "1001:0000", "decompile_completed": True,
                 "pseudocode": "int f(void) { return 1; }"},
            ]), encoding="utf-8")
            summary = build_catalog(root, index, root / "catalog")
            rows = [json.loads(line) for line in
                    (root / "catalog" / "functions.jsonl").read_text().splitlines()]
            self.assertEqual(len(rows), 1)
            self.assertEqual(summary["duplicate_function_keys"], 1)

    def test_missing_ghidra_export_is_classified_as_not_run(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            result_dir = next((root / "ags206" / "decomp" / "2.06").glob("sample/*"))
            (result_dir / "ghidra" / "functions.jsonl").unlink()
            (result_dir / "ghidra").rmdir()
            index_data = json.loads(index.read_text(encoding="utf-8"))
            index_data["results"][0]["engines"] = {"zword": "partial"}
            index.write_text(json.dumps(index_data), encoding="utf-8")
            summary = build_catalog(root, index, root / "catalog")
            self.assertEqual(summary["binary_results_validated"], 1)
            self.assertEqual(summary["binary_results_rejected"], 0)
            self.assertEqual(summary["binary_results_without_ghidra_export"], 1)

    def test_missing_ghidra_export_after_success_is_rejected(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            result_dir = next((root / "ags206" / "decomp" / "2.06").glob("sample/*"))
            (result_dir / "ghidra" / "functions.jsonl").unlink()
            summary = build_catalog(root, index, root / "catalog")
            self.assertEqual(summary["binary_results_validated"], 1)
            self.assertEqual(summary["binary_results_rejected"], 1)

    def test_rejects_source_binary_hash_mismatch(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            (root / "ags206" / "orig" / "builds" / "2.06.054" / "sample.exe").write_bytes(b"changed")
            summary = build_catalog(root, index, root / "catalog")
            self.assertEqual(summary["binary_results_validated"], 0)
            self.assertEqual(summary["binary_results_rejected"], 1)

    def test_rejects_manifest_identity_mismatch(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            manifest_path = next((root / "ags206" / "decomp").rglob("manifest.json"))
            manifest = json.loads(manifest_path.read_text())
            manifest["input_sha256"] = "0" * 64
            manifest_path.write_text(json.dumps(manifest))
            summary = build_catalog(root, index, root / "catalog")
            self.assertEqual(summary["binary_results_validated"], 0)
            self.assertEqual(summary["binary_results_rejected"], 1)


    def test_large_function_export_is_streamed_in_two_passes(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            result_dir = next((root / "ags206" / "decomp" / "2.06").glob("sample/*"))
            rows_path = result_dir / "ghidra" / "functions.jsonl"
            count = 2500
            with rows_path.open("w", encoding="utf-8") as sink:
                for number in range(count):
                    row = {
                        "name": f"FUN_{number:05d}",
                        "entry": f"{0x401000 + number * 16:08x}",
                        "decompile_completed": number % 2 == 0,
                        "pseudocode": "int generated_function(void) { return 7; }",
                    }
                    sink.write(json.dumps(row) + "\n")
            summary = build_catalog(root, index, root / "catalog")
            self.assertEqual(summary["functions_seen"], count)
            self.assertEqual(summary["functions_with_pseudocode"], count)
            self.assertEqual(summary["functions_complete"], (count + 1) // 2)
            self.assertEqual(summary["functions_partial"], count // 2)
            with (root / "catalog" / "functions.jsonl").open(encoding="utf-8") as source:
                self.assertEqual(sum(1 for _ in source), count)

    def test_malformed_function_row_is_reported_once_across_both_passes(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = self.fixture(root)
            result_dir = next((root / "ags206" / "decomp" / "2.06").glob("sample/*"))
            rows_path = result_dir / "ghidra" / "functions.jsonl"
            rows_path.write_text('{"name":"ok","entry":"00401000","pseudocode":"int ok;"}\n{bad json}\n')
            summary = build_catalog(root, index, root / "catalog")
            malformed = [row for row in summary["rejected"] if row.get("line") == 2]
            self.assertEqual(len(malformed), 1)
            self.assertEqual(summary["functions_with_pseudocode"], 1)


if __name__ == "__main__":
    unittest.main()
