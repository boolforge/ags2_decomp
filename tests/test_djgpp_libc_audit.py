import unittest

from tools.audit_djgpp_libc import (
    normalized_symbol,
    parse_archive_nm,
    parse_object_nm,
    source_mentions,
)
from tools.audit_all_djgpp_libc import build_metadata_declares_symbol_donor, discover_versions
from tools.fetch_djgpp_sources import ARCHIVES, safe_extract


class DjgppLibcAuditTests(unittest.TestCase):
    def test_parse_archive_nm_keeps_member_to_symbol_provenance(self):
        output = """\
/opt/djgpp/lib/libc.a(malloc.o):00000000 T _malloc
/opt/djgpp/lib/libc.a(malloc.o):00000020 t _morecore
/opt/djgpp/lib/libc.a(fopen.o):00000000 T _fopen
/opt/djgpp/lib/libc.a(fopen.o):         U _malloc
"""
        parsed = parse_archive_nm(output)
        self.assertEqual(parsed["malloc.o"], {"_malloc", "_morecore"})
        self.assertEqual(parsed["fopen.o"], {"_fopen"})

    def test_parse_colon_separated_archive_member_format(self):
        output = """\
/opt/djgpp/lib/libc.a:malloc.o:00000000 T _malloc
/opt/djgpp/lib/libc.a:malloc.o:00000020 t _morecore
/opt/djgpp/lib/libc.a:fopen.o:00000000 T _fopen
"""
        parsed = parse_archive_nm(output, {"malloc.o", "fopen.o"})
        self.assertEqual(parsed["malloc.o"], {"_malloc", "_morecore"})
        self.assertEqual(parsed["fopen.o"], {"_fopen"})

    def test_source_mentions_scans_identifiers_without_substring_false_positives(self):
        from pathlib import Path
        import tempfile

        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source = root / "engine.cpp"
            source.write_text("void _malloc(void) {}\nint my_malloc = 0;\n")
            hits = source_mentions([root], {"_malloc", "malloc"})
            self.assertIn("_malloc", hits)
            self.assertNotIn("malloc", hits)
            self.assertEqual(hits["_malloc"], [str(source)])

    def test_normalized_symbol_removes_only_one_coff_decoration_underscore(self):
        self.assertEqual(normalized_symbol("___djgpp_hw_lock_end"), "__djgpp_hw_lock_end")
        self.assertEqual(normalized_symbol("_malloc@8"), "malloc")
        self.assertNotEqual(normalized_symbol("_main"), normalized_symbol("___main"))
        self.assertNotEqual(normalized_symbol("__Rand"), normalized_symbol("_rand"))

    def test_parse_object_nm_collects_defined_symbols_only(self):
        output = """\
/tmp/AC.O:00000000 T _engine_fn
/tmp/AC.O:         U _malloc
/tmp/ACDIALOG.O:00000010 D _dialog_state
"""
        self.assertEqual(parse_object_nm(output), {"_engine_fn", "_dialog_state"})


    def test_symbol_map_donor_metadata_prevents_engine_resolver_classification(self):
        from pathlib import Path
        import tempfile

        with tempfile.TemporaryDirectory() as directory:
            build = Path(directory) / "BUILD.md"
            build.write_text(
                "This directory holds no engine binary; symbols were extracted from a donor image.\\n",
                encoding="utf-8",
            )
            self.assertTrue(build_metadata_declares_symbol_donor(build))
            build.write_text("Measured build: 2.30.221\\n", encoding="utf-8")
            self.assertFalse(build_metadata_declares_symbol_donor(build))
            self.assertFalse(build_metadata_declares_symbol_donor(Path(directory) / "missing.md"))

    def test_discover_versions_finds_every_engine_tree_and_ignores_non_engine_dirs(self):
        from pathlib import Path
        import tempfile

        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            for tag in ("ags200", "ags206", "ags207", "ags272"):
                (root / tag / "orig").mkdir(parents=True)
            (root / "agsXYZ").mkdir()
            (root / "research" / "ags999").mkdir(parents=True)
            found = discover_versions(root)
            self.assertEqual(found, ["200", "206", "207", "272"])

    def test_discover_versions_includes_source_only_engine_trees(self):
        from pathlib import Path
        import tempfile

        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            (root / "ags205" / "src").mkdir(parents=True)
            (root / "ags206" / "deps").mkdir(parents=True)
            self.assertEqual(discover_versions(root), ["205", "206"])


    def test_original_djgpp_source_archives_are_checksum_pinned(self):
        self.assertEqual(
            [item["name"] for item in ARCHIVES],
            ["djlsr201.zip", "gcc281s.zip", "bnu281s.zip", "bnu27s.zip"],
        )
        for item in ARCHIVES:
            self.assertEqual(len(item["sha256"]), 64)
            self.assertGreater(item["size"], 1000000)
            self.assertGreaterEqual(len(item["urls"]), 1)
            if item["name"] != "bnu281s.zip":
                self.assertGreaterEqual(len(item["urls"]), 2)

    def test_binutils_281_source_archive_is_pinned_to_alignment_patch(self):
        item = next(item for item in ARCHIVES if item["name"] == "bnu281s.zip")
        self.assertEqual(item["sha256"], "033d1aa8f243bc5fe5d5c63af6cad8af5458ff2405c5ab5a576243d6ce90def2")
        self.assertEqual(item["size"], 2397262)
        self.assertIn("bnu281s.zip", item["urls"][0])
        self.assertIn("diffs.djg GO32 COFF power-of-two alignment patch", item["purpose"])

    def test_source_archive_extraction_rejects_parent_traversal(self):
        from pathlib import Path
        import tempfile
        import zipfile

        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            archive = root / "unsafe.zip"
            with zipfile.ZipFile(archive, "w") as zf:
                zf.writestr("../outside.txt", "not allowed")
            with self.assertRaises(ValueError):
                safe_extract(archive, root / "extract")
            self.assertFalse((root / "outside.txt").exists())


if __name__ == "__main__":
    unittest.main()
