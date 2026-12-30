import gzip
import hashlib
import json
import unittest
from pathlib import Path

from tools.markdown_data import dump_markdown_data, load_markdown_data
from tools.repair_rizin_function_exports import OLD_EMPTY_SHA256, SNAPSHOTS


class MarkdownDataRoundTripTests(unittest.TestCase):
    def test_nested_values_round_trip_without_json_serialization(self):
        value = {
            "pipe|key": "literal \\\\\n, pipe |, and newline\nnext",
            "slash/~key": [None, True, 17, 2.5, {"empty": [], "text": "a\\\\b"}],
            "empty-object": {},
        }
        source = dump_markdown_data(value, title="round trip")
        self.assertIn("| Path | Type | Value |", source)
        self.assertEqual(load_markdown_data(source), value)

    def test_root_array_and_empty_array_round_trip(self):
        value = [[], {}, "value", False, None]
        self.assertEqual(load_markdown_data(dump_markdown_data(value, title="array")), value)

    def test_sharded_jsonl_index_reassembles_records_in_order(self):
        import tempfile
        from tools.markdown_records import load_markdown_records
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            (root / "part-000.md").write_text(
                "# Part 0\\n\\n| Record | address | mnemonic |\\n|---:|---|---|\\n| 0 | s:00001000 | s:PUSH |\\n", encoding="utf-8")
            (root / "part-001.md").write_text(
                "# Part 1\\n\\n| Record | address | mnemonic |\\n|---:|---|---|\\n| 1 | s:00001001 | s:POP |\\n", encoding="utf-8")
            index = root / "listing.md"
            index.write_text(
                "<!-- migrated-jsonl-shards: 2 -->\\n"
                "# Instruction listing\\n\\n> Records: 2.\\n\\n"
                "- Shard: [part 0](part-000.md)\\n"
                "- Shard: [part 1](part-001.md)\\n", encoding="utf-8")
            self.assertEqual(load_markdown_records(index), [
                {"address": "00001000", "mnemonic": "PUSH"},
                {"address": "00001001", "mnemonic": "POP"},
            ])

    def test_sharded_jsonl_index_rejects_path_escape_and_wrong_count(self):
        import tempfile
        from tools.markdown_records import load_markdown_records
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            index = root / "listing.md"
            index.write_text(
                "<!-- migrated-jsonl-shards: 1 -->\\n# Listing\\n\\n> Records: 1.\\n\\n"
                "- Shard: [outside](../outside.md)\\n", encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "escapes index directory"):
                load_markdown_records(index)
            index.write_text(
                "<!-- migrated-jsonl-shards: 2 -->\\n# Listing\\n\\n> Records: 1.\\n\\n"
                "- Shard: [part](missing.md)\\n", encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "invalid Markdown shard index"):
                load_markdown_records(index)


class RizinExportRoundTripTests(unittest.TestCase):
    def test_six_manifests_payloads_and_markdown_round_trip(self):
        root = Path(__file__).resolve().parents[1]
        payload_digests = set()
        total_records = 0
        for title, relative, expected_count, audit_relative in SNAPSHOTS:
            directory = root / relative
            manifest_path = directory / "function_disassembly.manifest.json"
            human_path = directory / "function_disassembly.manifest.md"
            run = json.loads((directory / "functions-run.json").read_text(encoding="utf-8"))
            records = json.loads(run["stdout"])
            self.assertEqual(run["returncode"], 0, title)
            self.assertEqual(run["status"], "ok", title)
            self.assertEqual(len(records), expected_count, title)

            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            payload = (directory / "function_disassembly.jsonl.gz").read_bytes()
            raw = gzip.decompress(payload)
            decoded = [json.loads(line) for line in raw.splitlines()]
            self.assertEqual(decoded, records, title)
            self.assertEqual(manifest["function_count"], expected_count)
            self.assertEqual(manifest["record_count"], expected_count)
            self.assertEqual(manifest["source_file_count"], 1)
            self.assertEqual(manifest["compressed_size_bytes"], len(payload))
            self.assertLess(len(payload), len(raw), title)
            self.assertEqual(manifest["uncompressed_size_bytes"], len(raw))
            self.assertEqual(manifest["sha256"], hashlib.sha256(payload).hexdigest())
            self.assertEqual(manifest["status"], "complete")

            structured = dump_markdown_data(manifest, title="Rizin function-disassembly manifest")
            self.assertEqual(load_markdown_data(structured), manifest)
            human = human_path.read_text(encoding="utf-8")
            self.assertIn("| Status | Complete |", human)
            self.assertIn(f"| Records written | {expected_count} |", human)
            self.assertIn("| Source files represented | 1 |", human)
            self.assertIn("Rizin source input:", human)

            audit = (root / audit_relative).read_text(encoding="utf-8")
            self.assertIn("Verified Rizin export repair (2026-12-27)", audit)
            self.assertIn(f"Records: {expected_count}", audit)
            self.assertIn(manifest["sha256"], audit)
            self.assertIn(OLD_EMPTY_SHA256, audit)

            payload_digests.add(manifest["sha256"])
            total_records += expected_count

        self.assertEqual(total_records, 4423)
        self.assertGreater(len(payload_digests), 1)
        report = (root / "docs" / "rizin-jsonl-export-recovery.md").read_text(encoding="utf-8")
        self.assertIn("Total recovered records: 4,423.", report)
        self.assertIn("Distinct regenerated payloads:", report)


if __name__ == "__main__":
    unittest.main()
