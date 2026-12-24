import json
import tempfile
import unittest
from pathlib import Path

from tools.zword_ghidra_seeds import build_seed_index, matching_seed, write_seed_file


class ZwordGhidraSeedTests(unittest.TestCase):
    def make_export(self, root, name, digest, entries):
        base = root / "decompilations" / name
        ghidra = base / "ghidra"
        ghidra.mkdir(parents=True)
        manifest = {
            "input_sha256": digest,
            "source_sha256": "b" * 64,
            "engines": {
                "ghidra": {
                    "status": "ok",
                    "export_validation": {"status": "ok"},
                    "recovery_validation": {
                        "status": "ok",
                        "function_count": len(entries),
                        "incomplete_functions": [],
                    },
                }
            },
        }
        (base / "manifest.json").write_text(json.dumps(manifest), encoding="utf-8")
        (ghidra / "functions.jsonl").write_text(
            "".join(json.dumps({
                "entry": address,
                "name": name,
                "decompile_completed": complete,
            }) + "\n" for address, name, complete in entries),
            encoding="utf-8",
        )

    def test_only_exact_binary_hash_matches_are_used(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "exact", "a" * 64, [
                ("00001000", "entry", True),
                ("00001100", "worker", True),
            ])
            index = build_seed_index(root)
            seed = matching_seed({"sha256": "a" * 64}, index)
            self.assertIsNotNone(seed)
            self.assertEqual(seed["starts"], [
                {"address": "0x1000", "name": "entry"},
                {"address": "0x1100", "name": "worker"},
            ])

    def test_incomplete_or_unverified_exports_are_not_seeded(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "incomplete", "a" * 64, [
                ("00001000", "entry", True),
                ("00001100", "worker", False),
            ])
            index = build_seed_index(root)
            self.assertIsNone(matching_seed({"sha256": "a" * 64}, index))

    def test_ambiguous_multiple_exports_fail_closed(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "first", "a" * 64, [("00001000", "entry", True)])
            self.make_export(root, "second", "a" * 64, [("00001000", "entry", True)])
            index = build_seed_index(root)
            self.assertIsNone(matching_seed({"sha256": "a" * 64}, index))

    def test_seed_file_is_deterministic_and_hash_bound(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "seeds.json"
            seed = {"starts": [{"address": "0x1000", "name": "entry"}]}
            first = write_seed_file(seed, path)
            second = write_seed_file(seed, path)
            self.assertEqual(first, second)
            self.assertEqual(json.loads(path.read_text(encoding="utf-8")), seed["starts"])


if __name__ == "__main__":
    unittest.main()
