import json
import tempfile
import unittest
from pathlib import Path

from tools.zword_ghidra_seeds import build_seed_index, matching_seed, write_seed_file


class ZwordGhidraSeedTests(unittest.TestCase):
    def make_export(self, root, name, digest, entries):
        base = root / "ags206" / "decomp" / name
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

    def make_rizin_export(self, root, name, function_rows, section_rows, status="ok", returncode=0):
        base = root / "ags206" / "decomp" / name / "rizin"
        base.mkdir(parents=True, exist_ok=True)
        functions = {
            "status": status, "returncode": returncode,
            "stdout": json.dumps(function_rows),
        }
        normalized_sections = []
        for index, section in enumerate(section_rows):
            item = dict(section)
            item.setdefault("name", ".text" if index == 0 else f".section{index}")
            normalized_sections.append(item)
        sections = {
            "status": "ok", "returncode": 0,
            "stdout": json.dumps({"sections": normalized_sections}),
        }
        (base / "functions-run.json").write_text(json.dumps(functions), encoding="utf-8")
        (base / "sections.json").write_text(json.dumps(sections), encoding="utf-8")

    def test_rizin_only_starts_merge_with_verified_ghidra_starts(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "mixed", "a" * 64, [
                ("00001000", "ghidra_entry", True),
                ("00001020", "ghidra_worker", True),
            ])
            self.make_rizin_export(root, "mixed", [
                {"offset": 0x1000, "size": 8, "type": "fcn", "name": "rizin_entry"},
                {"offset": 0x1010, "size": 8, "type": "fcn", "name": "rizin_only"},
                {"offset": 0x9000, "size": 8, "type": "fcn", "name": "outside"},
                {"offset": 0x1018, "size": 4, "type": "data", "name": "not_function"},
            ], [{"vaddr": 0x1000, "vsize": 0x100, "perm": "-r-x", "flags": ["CNT_CODE"]}])
            # Rizin command output is independently successful although its full
            # per-function export may be partial.
            manifest_path = root / "ags206" / "decomp" / "mixed" / "manifest.json"
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            manifest["engines"]["rizin"] = {"status": "partial", "function_count": 4}
            manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
            seed = matching_seed({"sha256": "a" * 64}, build_seed_index(root))
            self.assertIsNotNone(seed)
            self.assertEqual(seed["identity"]["ghidra_function_count"], 2)
            self.assertEqual(seed["identity"]["rizin_function_count"], 2)
            self.assertEqual(seed["identity"]["combined_function_count"], 3)
            self.assertEqual([x["address"] for x in seed["starts"]],
                             ["0x1000", "0x1010", "0x1020"])
            self.assertEqual(seed["starts"][0]["name"], "ghidra_entry")

    def test_failed_rizin_discovery_never_adds_seeds(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "bad-rizin", "a" * 64, [])
            self.make_rizin_export(root, "bad-rizin", [
                {"offset": 0x1010, "size": 8, "type": "fcn", "name": "candidate"},
            ], [{"vaddr": 0x1000, "vsize": 0x100, "perm": "-r-x"}],
                status="failed", returncode=1)
            self.assertIsNone(matching_seed({"sha256": "a" * 64}, build_seed_index(root)))

    def test_analysis_wrapper_uses_its_own_exact_hash_not_source_hash(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "wrapper", "a" * 64, [
                ("00001000", "wrapper_entry", True),
                ("00001100", "wrapper_worker", True),
            ])
            row = {
                "sha256": "c" * 64,
                "source_sha256": "b" * 64,
                "zword_adapter": {
                    "path": "normalized/wrapper.exe",
                    "sha256": "a" * 64,
                    "source_sha256": "b" * 64,
                },
            }
            seed = matching_seed(row, build_seed_index(root))
            self.assertIsNotNone(seed)
            self.assertEqual(seed["identity"]["input_sha256"], "a" * 64)
            self.assertEqual(seed["starts"][0]["address"], "0x1000")

    def test_analysis_only_wrapper_reuses_source_seeds_when_sections_are_identical(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "coff-source", "a" * 64, [
                ("00001000", "entry", True),
                ("00001080", "worker", True),
            ])
            self.make_rizin_export(root, "coff-source", [
                {"offset": 0x1010, "size": 8, "type": "fcn", "name": "rizin_only"},
            ], [
                {"name": ".text", "vaddr": 0x1000, "vsize": 0x100,
                 "perm": "-r-x", "flags": ["CNT_CODE"]},
                {"name": ".data", "vaddr": 0x2000, "vsize": 0x80,
                 "perm": "-rw-", "flags": ["CNT_INIT_DATA"]},
            ])
            manifest_path = root / "ags206" / "decomp" / "coff-source" / "manifest.json"
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            manifest["engines"]["rizin"] = {"status": "partial", "function_count": 1}
            manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
            adapter = {
                "path": "normalized/wrapper.exe", "sha256": "c" * 64,
                "kind": "analysis-only-pe32-wrapper", "status": "converted",
                "analysis_only": True, "executable": False, "relocations_applied": 0,
                "sections": [
                    {"name": ".text", "virtual_address": 0x1000, "virtual_size": 0x100},
                    {"name": ".data", "virtual_address": 0x2000, "virtual_size": 0x80},
                ],
            }
            seed = matching_seed({
                "sha256": "d" * 64, "source_sha256": "b" * 64,
                "zword_adapter": adapter,
            }, build_seed_index(root))
            self.assertIsNotNone(seed)
            self.assertEqual(seed["identity"]["address_map"]["kind"],
                             "source-section-layout-identity")
            self.assertEqual(seed["identity"]["ghidra_function_count"], 2)
            self.assertEqual(seed["identity"]["rizin_function_count"], 1)
            self.assertEqual([item["address"] for item in seed["starts"]],
                             ["0x1000", "0x1010", "0x1080"])

    def test_wrapper_mapping_uses_verified_layout_sibling_for_same_input_hash(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "ghidra-only", "a" * 64, [
                ("00001000", "entry", True),
                ("00001080", "worker", True),
            ])
            self.make_export(root, "rizin-layout", "a" * 64, [])
            self.make_rizin_export(root, "rizin-layout", [
                {"offset": 0x1010, "size": 8, "type": "fcn", "name": "rizin_only"},
            ], [
                {"name": ".text", "vaddr": 0x1000, "vsize": 0x100,
                 "perm": "-r-x", "flags": ["CNT_CODE"]},
            ])
            manifest_path = root / "ags206" / "decomp" / "rizin-layout" / "manifest.json"
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            manifest["engines"]["rizin"] = {"status": "partial", "function_count": 1}
            manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
            adapter = {
                "path": "normalized/wrapper.exe", "sha256": "c" * 64,
                "kind": "analysis-only-pe32-wrapper", "status": "converted",
                "analysis_only": True, "executable": False, "relocations_applied": 0,
                "sections": [
                    {"name": ".text", "virtual_address": 0x1000, "virtual_size": 0x100},
                ],
            }
            seed = matching_seed({
                "sha256": "d" * 64, "source_sha256": "b" * 64,
                "zword_adapter": adapter,
            }, build_seed_index(root))
            self.assertIsNotNone(seed)
            self.assertEqual([item["address"] for item in seed["starts"]],
                             ["0x1000", "0x1010", "0x1080"])
            self.assertEqual(seed["identity"]["address_map"]["kind"],
                             "source-section-layout-identity")

    def test_analysis_only_wrapper_rejects_source_hash_when_section_layout_differs(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "coff-source", "a" * 64, [
                ("00001000", "entry", True),
            ])
            self.make_rizin_export(root, "coff-source", [
                {"offset": 0x1010, "size": 8, "type": "fcn", "name": "rizin_only"},
            ], [
                {"name": ".text", "vaddr": 0x1000, "vsize": 0x100,
                 "perm": "-r-x", "flags": ["CNT_CODE"]},
            ])
            manifest_path = root / "ags206" / "decomp" / "coff-source" / "manifest.json"
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            manifest["engines"]["rizin"] = {"status": "partial", "function_count": 1}
            manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
            adapter = {
                "path": "normalized/wrapper.exe", "sha256": "c" * 64,
                "kind": "analysis-only-pe32-wrapper", "status": "converted",
                "analysis_only": True, "executable": False, "relocations_applied": 0,
                "sections": [
                    {"name": ".text", "virtual_address": 0x1001, "virtual_size": 0x100},
                ],
            }
            self.assertIsNone(matching_seed({
                "sha256": "d" * 64, "source_sha256": "a" * 64,
                "zword_adapter": adapter,
            }, build_seed_index(root)))

    def test_wrapper_never_falls_back_to_unmatched_source_hash(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "source-only", "b" * 64, [
                ("00001000", "source_entry", True),
            ])
            row = {
                "sha256": "c" * 64,
                "source_sha256": "b" * 64,
                "zword_adapter": {
                    "path": "normalized/wrapper.exe",
                    "sha256": "a" * 64,
                    "source_sha256": "b" * 64,
                },
            }
            self.assertIsNone(matching_seed(row, build_seed_index(root)))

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

    def test_duplicate_identical_manifests_collapse_without_losing_provenance(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            rows = [("00001000", "entry", True)]
            self.make_export(root, "first", "a" * 64, rows)
            self.make_export(root, "second", "a" * 64, rows)
            seed = matching_seed({"sha256": "a" * 64}, build_seed_index(root))
            self.assertIsNotNone(seed)
            self.assertEqual(len(seed["identity"]["source_manifests"]), 2)

    def test_same_hash_manifests_union_verified_ghidra_and_rizin_starts(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "first", "a" * 64, [
                ("00001000", "entry", True),
            ])
            self.make_export(root, "second", "a" * 64, [
                ("00001020", "worker", True),
            ])
            self.make_rizin_export(root, "second", [
                {"offset": 0x1010, "size": 8, "type": "fcn", "name": "rizin_only"},
            ], [{"vaddr": 0x1000, "vsize": 0x100, "perm": "-r-x"}])
            manifest_path = root / "ags206" / "decomp" / "second" / "manifest.json"
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            manifest["engines"]["rizin"] = {"status": "partial", "function_count": 1}
            manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
            seed = matching_seed({"sha256": "a" * 64}, build_seed_index(root))
            self.assertIsNotNone(seed)
            self.assertEqual([item["address"] for item in seed["starts"]],
                             ["0x1000", "0x1010", "0x1020"])
            self.assertEqual(seed["identity"]["ghidra_function_count"], 2)
            self.assertEqual(seed["identity"]["rizin_function_count"], 1)
            self.assertEqual(seed["identity"]["rizin_only_function_count"], 1)
            self.assertEqual(seed["identity"]["combined_function_count"], 3)
            self.assertEqual(seed["identity"]["manifest_count"], 2)

    def test_same_input_hash_with_conflicting_source_identity_fails_closed(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            self.make_export(root, "first", "a" * 64, [("00001000", "entry", True)])
            self.make_export(root, "second", "a" * 64, [("00001100", "worker", True)])
            manifest_path = root / "ags206" / "decomp" / "second" / "manifest.json"
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            manifest["source_sha256"] = "c" * 64
            manifest_path.write_text(json.dumps(manifest), encoding="utf-8")
            self.assertIsNone(matching_seed({"sha256": "a" * 64}, build_seed_index(root)))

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
