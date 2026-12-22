import json
import tempfile
import unittest
from pathlib import Path

from tools.aggregate_decompiler_shards import aggregate


class AggregateDecompilerShardTests(unittest.TestCase):
    def fixture(self, root, engine_status=None, include_manifest=True, input_sha=None):
        digest = "a" * 64
        inputs = {
            "schema": 2,
            "inputs": [{
                "key": "ags206-" + digest[:12],
                "version": "ags206",
                "version_directory": "ags206",
                "source_path": "ags206/orig/ac.coff",
                "path": "normalized/ags206/ac.coff",
                "format": "coff",
                "architecture": "i386",
                "sha256": digest,
                "size": 128,
            }],
        }
        inputs_path = root / "inputs.json"
        inputs_path.write_text(json.dumps(inputs), encoding="utf-8")
        shard = root / "results" / "ags-decompiler-shard-0"
        shard.mkdir(parents=True)
        statuses = engine_status or {"ghidra": "ok", "rizin": "ok", "angr": "ok"}
        if include_manifest:
            manifest = {
                "version": "ags206",
                "input": "ac.coff",
                "input_sha256": input_sha or digest,
                "input_size": 128,
                "binary_format": "coff",
                "input_immutable": True,
                "required_engines": ["ghidra", "rizin", "angr"],
                "engines": {
                    "ghidra": {"status": statuses["ghidra"],
                               "export_validation": {"status": statuses["ghidra"],
                                                     "function_count": 12}},
                    "rizin": {"status": statuses["rizin"], "function_count": 11,
                              "function_disassemblies": 11,
                              "function_disassembly_failed_or_empty": 0},
                    "angr": {"status": statuses["angr"], "function_count": 10,
                             "pseudocode_nonempty": 9},
                },
            }
            key = inputs["inputs"][0]["key"]
            output = shard / key
            output.mkdir()
            (output / "manifest.json").write_text(json.dumps(manifest), encoding="utf-8")
        summary = {
            "schema": 1,
            "input_count": 1,
            "passed": int(all(value == "ok" for value in statuses.values())),
            "failed": int(not all(value == "ok" for value in statuses.values())),
            "results": [{"key": inputs["inputs"][0]["key"],
                         "status": "ok" if all(value == "ok" for value in statuses.values())
                         else "failed"}],
        }
        (shard / "shard-summary.json").write_text(json.dumps(summary), encoding="utf-8")
        return inputs_path, root / "results", root / "report.json", root / "report.md"

    def test_complete_manifest_set_passes_and_writes_both_reports(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            args = self.fixture(root)
            result = aggregate(*args, run_id="123", head_sha="b" * 40)
            self.assertEqual(result, 0)
            report = json.loads(args[2].read_text(encoding="utf-8"))
            self.assertTrue(report["complete"])
            self.assertEqual(report["passed_input_count"], 1)
            self.assertEqual(report["inputs"][0]["engines"]["angr"]["status"], "ok")
            self.assertTrue(args[3].is_file())

    def test_missing_manifest_fails_closed_but_writes_partial_report(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            args = self.fixture(root, include_manifest=False)
            result = aggregate(*args)
            self.assertEqual(result, 2)
            report = json.loads(args[2].read_text(encoding="utf-8"))
            self.assertFalse(report["complete"])
            self.assertIn("missing manifest", report["inputs"][0]["errors"])

    def test_input_hash_mismatch_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            args = self.fixture(root, input_sha="c" * 64)
            result = aggregate(*args)
            self.assertEqual(result, 2)
            report = json.loads(args[2].read_text(encoding="utf-8"))
            self.assertIn("manifest input SHA-256 differs from staged input",
                          report["inputs"][0]["errors"])

    def test_inconsistent_shard_counters_fail_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            args = self.fixture(root)
            summary_path = next(args[1].rglob("shard-summary.json"))
            summary = json.loads(summary_path.read_text(encoding="utf-8"))
            summary["passed"] = 0
            summary["failed"] = 1
            summary_path.write_text(json.dumps(summary), encoding="utf-8")
            result = aggregate(*args)
            self.assertEqual(result, 2)
            report = json.loads(args[2].read_text(encoding="utf-8"))
            self.assertFalse(report["complete"])
            self.assertTrue(any("passed count does not match" in item["reason"]
                                for item in report["duplicate_or_unknown_records"]))

    def test_partial_engine_status_is_not_accepted(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            args = self.fixture(root, engine_status={
                "ghidra": "ok", "rizin": "ok", "angr": "partial"
            })
            result = aggregate(*args)
            self.assertEqual(result, 2)
            report = json.loads(args[2].read_text(encoding="utf-8"))
            self.assertIn("angr status is partial", report["inputs"][0]["errors"])


if __name__ == "__main__":
    unittest.main()
