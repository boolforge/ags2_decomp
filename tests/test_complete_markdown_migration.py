import subprocess
import tempfile
import unittest
from pathlib import Path

from tools.complete_markdown_migration import complete
from tools.migrate_json_to_markdown import encode_json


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


if __name__ == "__main__":
    unittest.main()
