import json, subprocess, tempfile, unittest
from pathlib import Path
from tools.migrate_json_to_markdown import encode_jsonl, escape_cell, flatten_nested, migrate
from tools.markdown_records import load_markdown_records
from tools.migrate_markdown_batch import migrate_batch

class MarkdownMigrationTests(unittest.TestCase):
    def test_escape(self):
        self.assertEqual(escape_cell("a|b\\c\nnext"), r"a\|b\\c\nnext")
    def test_nested_paths_and_types(self):
        self.assertEqual(list(flatten_nested({"a/b": [True, None]}, 7)), [
            (7, ".", "object", "1"), (7, "./a~1b", "array", "2"),
            (7, "./a~1b/0", "boolean", "true"), (7, "./a~1b/1", "null", "")])
    def test_compact_jsonl_round_trip(self):
        with tempfile.TemporaryDirectory() as temp:
            source=Path(temp)/"in.jsonl"; dest=Path(temp)/"out.md"
            expected=[{"address":"00401000","bytes":"8a|44\\\\x","ops":[{"mnemonic":"MOV"}],"empty":[]},
                      {"address":"00401001","bytes":"c3","flag":True,"none":None}]
            source.write_text("".join(json.dumps(x)+"\n" for x in expected),encoding="utf-8")
            encode_jsonl(source,dest,"source-sha")
            self.assertEqual(load_markdown_records(dest),expected)
    def test_streams_large_flat_jsonl(self):
        with tempfile.TemporaryDirectory() as temp:
            source=Path(temp)/"in.jsonl"; dest=Path(temp)/"out.md"
            with source.open("w",encoding="utf-8") as stream:
                for i in range(5000): stream.write(json.dumps({"address":f"{i:08x}","mnemonic":"NOP"})+"\n")
            encode_jsonl(source,dest,"source-sha")
            record_rows = [line for line in dest.read_text().splitlines()
                           if line.startswith("| ") and line.split("|")[1].strip().isdigit()]
            self.assertEqual(len(record_rows), 5000)
    def test_refuses_modified_working_tree_source(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            source=root/"source.json"
            source.write_text('{"value":1}' + chr(10),encoding="utf-8")
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True)
            subprocess.run(["git","commit","-qm","fixture"],cwd=root,check=True)
            source.write_text('{"value":2}' + chr(10),encoding="utf-8")
            with self.assertRaisesRegex(ValueError,"differs from committed Git blob"):
                migrate(root,True)

    def test_deduplicates_by_git_blob_and_preserves_sources_until_verified_completion(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            (root/"a.json").write_text('{"value":7}\n',encoding="utf-8")
            (root/"b.json").write_text('{"value":7}\n',encoding="utf-8")
            (root/"rows.jsonl").write_text('{"address":"00401000"}\n',encoding="utf-8")
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True)
            subprocess.run(["git","commit","-qm","fixture"],cwd=root,check=True)
            measured=migrate(root,False)
            self.assertEqual(measured["duplicate_groups"],1)
            self.assertEqual(measured["duplicate_paths"],2)
            self.assertEqual(measured["json_paths"],2)
            self.assertEqual(measured["jsonl_paths"],1)
            migrated=migrate(root,True)
            self.assertTrue((root/"a.json").is_file())
            self.assertTrue((root/"b.json").is_file())
            self.assertTrue((root/"rows.jsonl").is_file())
            self.assertEqual(load_markdown_records(root/"a.md"),{"value":7})
            self.assertEqual(load_markdown_records(root/"b.md"),{"value":7})
            self.assertEqual(load_markdown_records(root/"rows.md"),[{"address":"00401000"}])
            self.assertEqual(migrated["duplicate_groups"],1)
            resumed=migrate(root,True)
            self.assertEqual(resumed["json_paths"],2)
            self.assertEqual(resumed["jsonl_paths"],1)



class MarkdownBatchMigrationTests(unittest.TestCase):
    def make_repo(self, root, filename="sample.json"):
        source = root / filename
        source.write_text('{"value":7}\n', encoding="utf-8")
        subprocess.run(["git", "init", "-q"], cwd=root, check=True)
        subprocess.run(["git", "config", "user.email", "test@example.invalid"], cwd=root, check=True)
        subprocess.run(["git", "config", "user.name", "Migration test"], cwd=root, check=True)
        subprocess.run(["git", "add", filename], cwd=root, check=True)
        subprocess.run(["git", "commit", "-qm", "fixture"], cwd=root, check=True)
        return source

    def test_batch_converts_and_is_idempotent(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = self.make_repo(root)
            first = migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(first["converted"], 1)
            self.assertEqual(first["remaining_without_verified_markdown"], 0)
            second = migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(second["converted"], 0)
            self.assertEqual(second["already_has_verified_markdown"], 1)

    def test_later_batches_do_not_starve_behind_completed_sources(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_repo(root, "first.json")
            (root / "second.json").write_text('{"value":8}\n', encoding="utf-8")
            subprocess.run(["git", "add", "second.json"], cwd=root, check=True)
            subprocess.run(["git", "commit", "-qm", "add second fixture"], cwd=root, check=True)

            first = migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(first["converted"], 1)
            self.assertEqual(first["remaining_without_verified_markdown"], 1)

            second = migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(second["converted"], 1)
            self.assertEqual(second["remaining_without_verified_markdown"], 0)
            self.assertTrue((root / "first.md").is_file())
            self.assertTrue((root / "second.md").is_file())

    def test_preserves_human_markdown_and_stores_generated_content(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = self.make_repo(root)
            human = root / "sample.md"
            human.write_text("# Human-authored notes\n", encoding="utf-8")

            first = migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(first["converted"], 1)
            self.assertEqual(first["human_markdown_conflicts_preserved"], 1)
            self.assertEqual(human.read_text(encoding="utf-8"), "# Human-authored notes\n")

            digest = __import__("hashlib").sha256(source.read_bytes()).hexdigest()
            generated = root / ".data" / "sha256" / f"{digest}-document.md"
            self.assertTrue(generated.is_file())
            self.assertIn("migrated-json-sha256: " + digest, generated.read_text(encoding="utf-8"))

            second = migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(second["converted"], 0)
            self.assertEqual(second["already_has_verified_markdown"], 1)
            self.assertEqual(human.read_text(encoding="utf-8"), "# Human-authored notes\n")

    def test_reuses_existing_sibling_when_rendered_content_matches(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = self.make_repo(root)
            blob = subprocess.check_output(
                ["git", "rev-parse", "HEAD:sample.json"], cwd=root, text=True
            ).strip()
            from tools.migrate_json_to_markdown import encode_json, sha256_file
            digest = sha256_file(source, blob)
            encode_json(source, root / "sample.md", digest)

            result = migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(result["converted"], 0)
            self.assertEqual(result["already_has_verified_markdown"], 1)
            self.assertFalse((root / ".data" / "sha256").exists())

    def test_refuses_to_overwrite_different_content_at_canonical_path(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = self.make_repo(root)
            (root / "sample.md").write_text("# Human notes\n", encoding="utf-8")
            digest = __import__("hashlib").sha256(source.read_bytes()).hexdigest()
            canonical = root / ".data" / "sha256" / f"{digest}-document.md"
            canonical.parent.mkdir(parents=True)
            canonical.write_text("# unrelated content\n", encoding="utf-8")

            with self.assertRaisesRegex(FileExistsError, "Content-addressed Markdown collision"):
                migrate_batch(root, limit=1, max_bytes=1024)
            self.assertEqual(canonical.read_text(encoding="utf-8"), "# unrelated content\n")
            self.assertEqual((root / "sample.md").read_text(encoding="utf-8"), "# Human notes\n")

    def test_defers_oversized_source_without_claiming_conversion(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_repo(root)
            result = migrate_batch(root, limit=1, max_bytes=1)
            self.assertEqual(result["converted"], 0)
            self.assertEqual(result["oversized_deferred"], 1)
            self.assertEqual(result["remaining_without_verified_markdown"], 1)


if __name__=="__main__": unittest.main()
