import json, tempfile, unittest
from pathlib import Path
from tools.migrate_json_to_markdown import encode_jsonl, escape_cell, flatten_nested
from tools.markdown_records import load_markdown_records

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
            encode_jsonl(source,dest)
            self.assertEqual(load_markdown_records(dest),expected)
    def test_streams_large_flat_jsonl(self):
        with tempfile.TemporaryDirectory() as temp:
            source=Path(temp)/"in.jsonl"; dest=Path(temp)/"out.md"
            with source.open("w",encoding="utf-8") as stream:
                for i in range(5000): stream.write(json.dumps({"address":f"{i:08x}","mnemonic":"NOP"})+"\n")
            encode_jsonl(source,dest)
            self.assertEqual(sum(line.startswith("| ") for line in dest.read_text().splitlines()),5001)

if __name__=="__main__": unittest.main()
