import hashlib
import unittest

from tools.markdown_data import dump_markdown_data, load_markdown_data


class MarkdownDataRoundTripTests(unittest.TestCase):
    def test_nested_values_round_trip_without_json_serialization(self):
        value = {
            "pipe|key": "literal \\\\n, pipe |, and newline\nnext",
            "slash/~key": [None, True, 17, 2.5, {"empty": [], "text": "a\\\\b"}],
            "empty-object": {},
        }
        source = dump_markdown_data(value, title="round trip")
        self.assertIn("| Path | Type | Value |", source)
        self.assertEqual(load_markdown_data(source), value)

    def test_root_array_and_empty_array_round_trip(self):
        value = [[], {}, "value", False, None]
        self.assertEqual(load_markdown_data(dump_markdown_data(value, title="array")), value)


class RizinEmptyPayloadRoundTripTests(unittest.TestCase):
    def test_six_manifests_round_trip_and_share_one_verified_empty_payload(self):
        import gzip
        import json
        from pathlib import Path

        root = Path(__file__).resolve().parents[1]
        cases = [
            ("ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin", 1258,
             "b6149e1e0d71dc1ac1b553c79f06b7f4536ea14ef08c310d0bb3615a0b17aae5"),
            ("ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin", 1260,
             "af8bb5685fb3c3b62905f4468f68233b4e757b057d99b6e118bc3464cab8c549"),
            ("ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin", 411,
             "ce67015883cf537c4b26482e46db3f75cd5a301fe10cfae0a3fc5a379f4fd4be"),
            ("ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin", 415,
             "50ac57c9ce5c9aa561c60b625601371c9611a8330b0a3d4af8bacbb2636087da"),
            ("ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin", 471,
             "181c6c672711c087a70e2f436577901fa262d095e1820c204bdec7e6dda90fa9"),
            ("ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin", 608,
             "83743d54b1a4a0bca3546d3d68bd1b8294d213128b42036ad8a1373acc368be7"),
        ]
        payload_digests = set()
        for directory, expected_functions, document_digest in cases:
            manifest_path = root / directory / "function_disassembly.manifest.json"
            markdown_path = root / directory / "function_disassembly.manifest.md"
            payload_path = root / directory / "function_disassembly.jsonl.gz"
            manifest_bytes = manifest_path.read_bytes()
            self.assertEqual(hashlib.sha256(manifest_bytes).hexdigest(), document_digest)
            manifest = json.loads(manifest_bytes.decode("utf-8"))
            self.assertEqual(manifest["function_count"], expected_functions)
            self.assertEqual(manifest["record_count"], 0)
            self.assertEqual(manifest["source_file_count"], 0)
            self.assertEqual(manifest["compressed_size_bytes"], 20)
            self.assertEqual(manifest["uncompressed_size_bytes"], 0)
            self.assertEqual(manifest["sha256"], "9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64")

            payload = payload_path.read_bytes()
            self.assertEqual(len(payload), 20)
            self.assertEqual(hashlib.sha256(payload).hexdigest(), manifest["sha256"])
            self.assertEqual(gzip.decompress(payload), b"")
            payload_digests.add(hashlib.sha256(payload).hexdigest())

            markdown = dump_markdown_data(manifest, title="Rizin function-disassembly manifest")
            self.assertEqual(load_markdown_data(markdown), manifest)

            human_markdown = markdown_path.read_text(encoding="utf-8")
            self.assertIn(f"Functions discovered | {expected_functions}", human_markdown)
            self.assertIn("Records written | 0", human_markdown)
            canonical = root / ".data" / "sha256" / f"{document_digest}-document.md"
            canonical_text = canonical.read_text(encoding="utf-8")
            self.assertIn(f"migrated-json-sha256: {document_digest}", canonical_text)
            self.assertIn(str(manifest_path.relative_to(root)), canonical_text)
            self.assertIn(str(markdown_path.relative_to(root)), canonical_text)

        self.assertEqual(payload_digests, {"9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64"})


if __name__ == "__main__":
    unittest.main()
