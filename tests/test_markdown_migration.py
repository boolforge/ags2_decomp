import gzip, hashlib, json, subprocess, tempfile, unittest
from pathlib import Path
from tools.migrate_json_to_markdown import encode_json, encode_jsonl, escape_cell, flatten_nested, sha256_file
from tools.markdown_records import load_markdown_records
from tools.migrate_markdown_batch import migrate_batch

class MarkdownMigrationTests(unittest.TestCase):
    def test_gzip_json_and_jsonl_are_migrated_losslessly_from_committed_bytes(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            jsonl=root/"rizin.jsonl.gz"
            records=[{"address":"00401000","bytes":"90 c3","nested":{"ok":True}}, {"address":"00401002","bytes":"c3","empty":[]}]
            with gzip.open(jsonl,"wt",encoding="utf-8",newline="\n") as stream:
                for record in records: stream.write(json.dumps(record)+"\n")
            document=root/"manifest.json.gz"
            with gzip.open(document,"wt",encoding="utf-8",newline="\n") as stream:
                json.dump({"version":"2.06","records":records},stream)
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True)
            subprocess.run(["git","commit","-qm","compressed fixtures"],cwd=root,check=True)
            result=migrate_batch(root,10,1024*1024)
            self.assertEqual(result["tracked_sources"],2)
            self.assertEqual(result["converted"],2)
            self.assertEqual(load_markdown_records(root/"rizin.md"),records)
            from tools.markdown_data import load_markdown_data
            self.assertEqual(load_markdown_data((root/"manifest.md").read_text(encoding="utf-8")),{"version":"2.06","records":records})
            self.assertTrue(jsonl.is_file()); self.assertTrue(document.is_file())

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
            rows=[line for line in dest.read_text().splitlines() if line.startswith("| ") and line.split("|")[1].strip().isdigit()]
            self.assertEqual(len(rows),5000)
    def test_refuses_modified_working_tree_source(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp); source=root/"source.json"; source.write_text('{"value":1}\n',encoding="utf-8")
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True); subprocess.run(["git","commit","-qm","fixture"],cwd=root,check=True)
            source.write_text('{"value":2}\n',encoding="utf-8")
            from tools.migrate_json_to_markdown import migrate
            with self.assertRaisesRegex(ValueError,"differs from committed Git blob"): migrate(root,True)
    def test_deduplicates_by_git_blob_and_preserves_sources_until_verified_completion(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            (root/"a.json").write_text('{"value":7}\n',encoding="utf-8")
            (root/"b.json").write_text('{"value":7}\n',encoding="utf-8")
            (root/"rows.jsonl").write_text('{"address":"00401000"}\n',encoding="utf-8")
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True); subprocess.run(["git","commit","-qm","fixture"],cwd=root,check=True)
            first=migrate_batch(root,1,1024); self.assertEqual(first["converted"],1)
            self.assertEqual(first["remaining_without_verified_markdown"],2)
            second=migrate_batch(root,1,1024); self.assertEqual(second["converted"],1)
            third=migrate_batch(root,1,1024); self.assertEqual(third["converted"],1)
            self.assertTrue((root/"a.json").is_file()); self.assertTrue((root/"b.json").is_file()); self.assertTrue((root/"rows.jsonl").is_file())
            self.assertEqual(load_markdown_records(root/"a.md"),{"value":7})
            self.assertEqual(load_markdown_records(root/"b.md"),{"value":7})
            self.assertEqual(load_markdown_records(root/"rows.md"),[{"address":"00401000"}])
            self.assertEqual(migrate_batch(root,1,1024)["converted"],0)
    def test_batch_deduplicates_exact_blob_group_with_one_canonical_payload(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            payload={"value":"x"*4096}
            (root/"a.json").write_text(json.dumps(payload)+"\n",encoding="utf-8")
            (root/"b.json").write_text(json.dumps(payload)+"\n",encoding="utf-8")
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True)
            subprocess.run(["git","commit","-qm","duplicate fixture"],cwd=root,check=True)

            result=migrate_batch(root,2,16*1024)
            self.assertEqual(result["converted"],2)
            self.assertEqual(result["remaining_without_verified_markdown"],0)
            self.assertTrue((root/"a.json").is_file())
            self.assertTrue((root/"b.json").is_file())
            a=(root/"a.md").read_text(encoding="utf-8")
            b=(root/"b.md").read_text(encoding="utf-8")
            self.assertIn("Canonical data:",a)
            self.assertIn("Canonical data:",b)
            canonical=list((root/".data"/"sha256").glob("*-document.md"))
            self.assertEqual(len(canonical),1)
            self.assertEqual(load_markdown_records(canonical[0]),payload)
            self.assertEqual(migrate_batch(root,2,16*1024)["converted"],0)

    def test_duplicate_aliases_preserve_human_markdown(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            payload={"value":"x"*4096}
            (root/"a.json").write_text(json.dumps(payload)+"\n",encoding="utf-8")
            (root/"b.json").write_text(json.dumps(payload)+"\n",encoding="utf-8")
            (root/"b.md").write_text("# Curated notes\n",encoding="utf-8")
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True)
            subprocess.run(["git","commit","-qm","duplicate fixture with notes"],cwd=root,check=True)

            result=migrate_batch(root,2,16*1024)
            self.assertEqual(result["converted"],2)
            self.assertEqual(result["human_markdown_conflicts_preserved"],1)
            self.assertEqual((root/"b.md").read_text(encoding="utf-8"),"# Curated notes\n")
            self.assertTrue((root/"a.md").is_file())
            self.assertEqual(len(list((root/".data"/"sha256").glob("*-document.md"))),1)
            self.assertEqual(len(list((root/".data"/"sha256").glob("*-alias-*.md"))),1)
            alias=list((root/".data"/"sha256").glob("*-alias-*.md"))[0]
            link=alias.read_text(encoding="utf-8").split("](",1)[1].split(")",1)[0]
            self.assertTrue((alias.parent/link).is_file())

    def test_does_not_expand_an_already_shared_markdown_blob(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp)
            raw=b'{"address":"00401000"}\n'
            for folder in ("one","two"):
                directory=root/folder/"rizin"
                directory.mkdir(parents=True)
                source=directory/"function_disassembly.jsonl.gz"
                source.write_bytes(gzip.compress(raw,mtime=0))
                digest=sha256_file(source)
                encode_jsonl(source,directory/"function_disassembly.md",digest)
            subprocess.run(["git","init","-q"],cwd=root,check=True)
            subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
            subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
            subprocess.run(["git","add","."],cwd=root,check=True)
            subprocess.run(["git","commit","-qm","shared Rizin Markdown fixture"],cwd=root,check=True)

            result=migrate_batch(root,2,1024*1024)
            self.assertEqual(result["converted"],0)
            self.assertEqual(result["already_has_verified_markdown"],2)
            self.assertFalse((root/".data"/"sha256").exists())

    def make_repo(self,root,filename="sample.json"):
        source=root/filename; source.write_text('{"value":7}\n',encoding="utf-8")
        subprocess.run(["git","init","-q"],cwd=root,check=True)
        subprocess.run(["git","config","user.email","test@example.invalid"],cwd=root,check=True)
        subprocess.run(["git","config","user.name","Migration test"],cwd=root,check=True)
        subprocess.run(["git","add",filename],cwd=root,check=True); subprocess.run(["git","commit","-qm","fixture"],cwd=root,check=True)
        return source
    def test_batch_converts_and_is_idempotent(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp); self.make_repo(root)
            first=migrate_batch(root,1,1024); self.assertEqual(first["converted"],1); self.assertEqual(first["remaining_without_verified_markdown"],0)
            second=migrate_batch(root,1,1024); self.assertEqual(second["converted"],0); self.assertEqual(second["already_has_verified_markdown"],1)
    def test_largest_first_prioritizes_expensive_compressed_exports(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            (root / "small.jsonl").write_text('{"v":1}\n', encoding="utf-8")
            (root / "large.jsonl").write_text('{"v":"' + ("x" * 8192) + '"}\n', encoding="utf-8")
            subprocess.run(["git", "init", "-q"], cwd=root, check=True)
            subprocess.run(["git", "config", "user.email", "test@example.invalid"], cwd=root, check=True)
            subprocess.run(["git", "config", "user.name", "Migration test"], cwd=root, check=True)
            subprocess.run(["git", "add", "."], cwd=root, check=True)
            subprocess.run(["git", "commit", "-qm", "large-first fixture"], cwd=root, check=True)
            result = migrate_batch(root, 1, 1024 * 1024, largest_first=True)
            self.assertEqual(result["converted"], 1)
            self.assertTrue((root / "large.md").is_file())
            self.assertFalse((root / "small.md").exists())

    def test_later_batches_do_not_starve_behind_completed_sources(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp); self.make_repo(root,"first.json")
            (root/"second.json").write_text('{"value":8}\n',encoding="utf-8")
            subprocess.run(["git","add","second.json"],cwd=root,check=True); subprocess.run(["git","commit","-qm","add second fixture"],cwd=root,check=True)
            first=migrate_batch(root,1,1024); self.assertEqual(first["converted"],1); self.assertEqual(first["remaining_without_verified_markdown"],1)
            second=migrate_batch(root,1,1024); self.assertEqual(second["converted"],1); self.assertEqual(second["remaining_without_verified_markdown"],0)
    def test_preserves_human_markdown_and_stores_generated_content(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp); source=self.make_repo(root); human=root/"sample.md"; human.write_text("# Human-authored notes\n",encoding="utf-8")
            result=migrate_batch(root,1,1024); self.assertEqual(result["converted"],1); self.assertEqual(result["human_markdown_conflicts_preserved"],1)
            self.assertEqual(human.read_text(encoding="utf-8"),"# Human-authored notes\n")
            digest=hashlib.sha256(source.read_bytes()).hexdigest()
            generated=root/".data"/"sha256"/f"{digest}-document.md"
            self.assertTrue(generated.is_file()); self.assertIn("migrated-json-sha256: "+digest,generated.read_text(encoding="utf-8"))
    def test_reuses_existing_sibling_when_rendered_content_matches(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp); source=self.make_repo(root)
            blob=subprocess.check_output(["git","rev-parse","HEAD:sample.json"],cwd=root,text=True).strip()
            digest=sha256_file(source,blob); encode_json(source,root/"sample.md",digest)
            result=migrate_batch(root,1,1024); self.assertEqual(result["converted"],0); self.assertEqual(result["already_has_verified_markdown"],1)
            self.assertFalse((root/".data"/"sha256").exists())
    def test_resolves_canonical_collision_without_overwriting_either_document(self):
        with tempfile.TemporaryDirectory() as temp:
            root=Path(temp); source=self.make_repo(root); human=root/"sample.md"; human.write_text("# Human notes\n",encoding="utf-8")
            digest=hashlib.sha256(source.read_bytes()).hexdigest()
            canonical=root/".data"/"sha256"/f"{digest}-document.md"; canonical.parent.mkdir(parents=True); canonical.write_text("# Existing curated document\n",encoding="utf-8")
            first=migrate_batch(root,1,1024); self.assertEqual(first["converted"],1)
            self.assertEqual(canonical.read_text(encoding="utf-8"),"# Existing curated document\n")
            alternatives=list(canonical.parent.glob(f"{digest}-document-*.md")); self.assertEqual(len(alternatives),1)
            self.assertIn("migrated-json-sha256: "+digest,alternatives[0].read_text(encoding="utf-8"))
            second=migrate_batch(root,1,1024); self.assertEqual(second["converted"],0); self.assertEqual(second["already_has_verified_markdown"],1)

    def test_nested_strings_with_backslashes_and_newlines_round_trip(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "nested.jsonl"
            records = [
                {"id": i, "nested": {"winpath": "C:" + chr(92) + "ags" + chr(92) + "n" + chr(92) + "r" + chr(92) + "pipe|end", "arr": ["a" + chr(92) + "nb", "line1" + chr(10) + "line2", "slash" + chr(92)*2 + "end"]}}
                for i in range(50)
            ]
            source.write_text("".join(json.dumps(r) + "\n" for r in records), encoding="utf-8")
            subprocess.run(["git", "init", "-q"], cwd=root, check=True)
            subprocess.run(["git", "config", "user.email", "test@example.invalid"], cwd=root, check=True)
            subprocess.run(["git", "config", "user.name", "Migration test"], cwd=root, check=True)
            subprocess.run(["git", "add", "nested.jsonl"], cwd=root, check=True)
            subprocess.run(["git", "commit", "-qm", "nested fixture"], cwd=root, check=True)
            result = migrate_batch(root, 5, 1024 * 1024)
            self.assertEqual(result["converted"], 1)
            from tools.markdown_records import load_markdown_records
            self.assertEqual(load_markdown_records(root / "nested.md"), records)

if __name__=="__main__": unittest.main()
