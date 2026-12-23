import hashlib
import json
import tempfile
import unittest
from pathlib import Path

from tools.promote_decompiler_results import promote


class PromoteDecompilerResultsTests(unittest.TestCase):
    def make_artifact(self, root, *, immutable=True, ghidra="ok", rizin="ok", angr="timeout"):
        item = root / "artifact" / "input-key"
        (item / "ghidra").mkdir(parents=True)
        (item / "rizin").mkdir(parents=True)
        (item / "angr" / "checkpoint").mkdir(parents=True)
        digest = hashlib.sha256(b"AGS2 fixture").hexdigest()
        (item / "ghidra" / "pseudocode.c").write_text("int main(void) { return 0; }\n")
        (item / "ghidra" / "functions.jsonl").write_text('{"address":4096}\n')
        (item / "rizin" / "functions-run.json").write_text('{"status":"ok"}\n')
        (item / "rizin" / "function_disassembly").mkdir()
        (item / "rizin" / "function_disassembly" / "0x401000.json").write_text('{"asm":"mov"}')
        (item / "angr" / "checkpoint" / "functions.jsonl").write_text(
            '{"address":4096,"pseudocode":"partial"}\n')
        manifest = {
            "version": "2.06.054",
            "input_key": "input-key",
            "input_sha256": digest,
            "input_sha256_after": digest,
            "input_immutable": immutable,
            "analysis_identity": "a" * 64,
            "source_path": "ags206/orig/ac.exe",
            "required_engines": ["ghidra", "rizin", "angr"],
            "optional_engines": ["angr"],
            "engines": {
                "ghidra": {"status": ghidra},
                "rizin": {"status": rizin},
                "angr": {"status": angr},
            },
        }
        (item / "manifest.json").write_text(json.dumps(manifest))
        return item

    def test_promotes_only_hash_verified_core_outputs(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            artifacts = root / "artifacts"
            self.make_artifact(artifacts)
            output = root / "decompilations"
            report = root / "work" / "promotion.json"
            result = promote(artifacts, output, report)
            self.assertEqual(len(result["published"]), 1)
            self.assertEqual(len(result["rejected"]), 0)
            target = output / "2.06.054" / "input-key" / ("a" * 16)
            self.assertTrue((target / "ghidra" / "pseudocode.c").is_file())
            self.assertTrue((target / "rizin" / "functions-run.json").is_file())
            self.assertFalse((target / "angr" / "checkpoint" / "functions.jsonl").exists())
            index = json.loads((output / "index.json").read_text())
            self.assertEqual(index["result_count"], 1)

    def test_rejects_mutated_input_but_publishes_partial_engine_results(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.make_artifact(root / "artifacts", immutable=False)
            result = promote(root / "artifacts", root / "decompilations", root / "report.json")
            self.assertEqual(result["published"], [])
            self.assertIn("not marked immutable", result["rejected"][0]["reason"])

        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.make_artifact(root / "artifacts", ghidra="partial", rizin="ok")
            result = promote(root / "artifacts", root / "decompilations", root / "report.json")
            self.assertEqual(len(result["published"]), 1)
            self.assertEqual(result["published"][0]["status"], "partial")
            target = root / "decompilations" / "2.06.054" / "input-key" / ("a" * 16)
            self.assertTrue((target / "ghidra" / "pseudocode.c").is_file())
            self.assertEqual(json.loads((root / "decompilations" / "index.json").read_text())["results"][0]["status"], "partial")

    def test_does_not_replace_more_complete_existing_output(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            artifacts = root / "artifacts"
            item = self.make_artifact(artifacts, angr="ok")
            output = root / "decompilations"
            report = root / "report.json"
            promote(artifacts, output, report)
            old = output / "2.06.054" / "input-key" / ("a" * 16) / "manifest.json"
            old_manifest = json.loads(old.read_text())
            old_manifest["engines"]["angr"]["status"] = "ok"
            old.write_text(json.dumps(old_manifest))
            # A later retry with a weaker optional result must not replace it.
            item_manifest = json.loads((item / "manifest.json").read_text())
            item_manifest["engines"]["angr"]["status"] = "timeout"
            (item / "manifest.json").write_text(json.dumps(item_manifest))
            result = promote(artifacts, output, report)
            self.assertEqual(result["published"][0]["status"], "kept-more-complete-existing")
            saved = json.loads(old.read_text())
            self.assertEqual(saved["engines"]["angr"]["status"], "ok")


if __name__ == "__main__":
    unittest.main()
