import gzip
import json
import subprocess
import tempfile
import unittest
from pathlib import Path

from tools.complete_markdown_migration import complete
from tools.migrate_json_to_markdown import encode_json, encode_jsonl, sha256_file


class CompleteMarkdownMigrationTests(unittest.TestCase):
    def make_repo(self, root):
        source = root / "sample.json"
        source.write_text('{"flag":true,"count":1,"items":[null,"x"]}\n', encoding="utf-8")
        subprocess.run(["git", "init", "-q"], cwd=root, check=True)
        subprocess.run(["git", "config", "user.email", "test@example.invalid"], cwd=root, check=True)
        subprocess.run(["git", "config", "user.name", "Migration test"], cwd=root, check=True)
        subprocess.run(["git", "add", "sample.json"], cwd=root, check=True)
        subprocess.run(["git", "commit", "-qm", "fixture"], cwd=root, check=True)
        blob = subprocess.check_output(
            ["git", "rev-parse", "HEAD:sample.json"], cwd=root, text=True
        ).strip()
        from tools.migrate_json_to_markdown import sha256_file
        digest = sha256_file(source, blob)
        target = root / "sample.md"
        encode_json(source, target, digest)
        return source, target

    def test_requires_consumer_confirmation_before_deletion(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source, target = self.make_repo(root)
            with self.assertRaisesRegex(ValueError, "consumers-checked"):
                complete(root, Path("sample.json"), Path("sample.md"),
                         "reviewer", "round-trip tests passed", False)
            self.assertTrue(source.exists())

    def test_human_or_agent_completion_verifies_and_removes_source(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source, target = self.make_repo(root)
            result = complete(root, Path("sample.json"), Path("sample.md"),
                              "agent:markdown-review", "round-trip and consumer tests passed", True)
            self.assertEqual(result["status"], "completed")
            self.assertTrue(result["source_removed"])
            self.assertFalse(source.exists())
            self.assertTrue(target.exists())
            record = root / result["completion_record"]
            self.assertTrue(record.is_file())
            self.assertIn("Verified by: agent:markdown-review", record.read_text())

    def test_rejects_lossy_markdown_and_retains_source(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source, target = self.make_repo(root)
            target.write_text("# Incomplete\n\n| Path | Type | Value |\n|---|---|---|\n| . | object | 1 |\n", encoding="utf-8")
            with self.assertRaises(ValueError):
                complete(root, Path("sample.json"), Path("sample.md"),
                         "human", "manual review", True)
            self.assertTrue(source.exists())
            self.assertFalse((root / ".migration" / "completed").exists())

    def test_rejects_modified_source_and_retains_it(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source, target = self.make_repo(root)
            source.write_text('{"flag":false}\n', encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "differs from committed Git blob"):
                complete(root, Path("sample.json"), Path("sample.md"),
                         "human", "manual review", True)
            self.assertTrue(source.exists())


    def test_gzip_json_and_jsonl_completion_round_trip_before_removal(self):
        fixtures = [
            ("sample.json.gz", {"flag": True, "count": 1, "items": [None, "x"]}, "json"),
            ("sample.jsonl.gz", [{"address": "00401000", "nested": {"ok": True}},
                                  {"address": "00401001", "empty": []}], "jsonl"),
        ]
        for filename, value, kind in fixtures:
            with self.subTest(filename=filename), tempfile.TemporaryDirectory() as temp:
                root = Path(temp)
                source = root / filename
                with gzip.open(source, "wt", encoding="utf-8", newline="\\n") as stream:
                    if kind == "json":
                        json.dump(value, stream)
                    else:
                        for record in value:
                            stream.write(json.dumps(record) + "\\n")
                subprocess.run(["git", "init", "-q"], cwd=root, check=True)
                subprocess.run(["git", "config", "user.email", "test@example.invalid"], cwd=root, check=True)
                subprocess.run(["git", "config", "user.name", "Migration test"], cwd=root, check=True)
                subprocess.run(["git", "add", filename], cwd=root, check=True)
                subprocess.run(["git", "commit", "-qm", "gzip fixture"], cwd=root, check=True)
                blob = subprocess.check_output(
                    ["git", "rev-parse", f"HEAD:{filename}"], cwd=root, text=True
                ).strip()
                digest = sha256_file(source, blob)
                target = root / "sample.md"
                (encode_json if kind == "json" else encode_jsonl)(source, target, digest)
                result = complete(root, Path(filename), Path("sample.md"),
                                  "agent:gzip-migration-test",
                                  "gzip source round-trip and consumer tests passed", True)
                self.assertEqual(result["status"], "completed")
                self.assertTrue(result["source_removed"])
                self.assertFalse(source.exists())
                self.assertTrue(target.is_file())
                self.assertTrue((root / result["completion_record"]).is_file())


if __name__ == "__main__":
    unittest.main()
