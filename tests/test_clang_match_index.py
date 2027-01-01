#!/usr/bin/env python3
"""Tests for cross-version Clang AST and record-layout matching."""
from pathlib import Path
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from clang_match_index import compare_indexes, source_files_from_makefile  # noqa: E402


class TestClangMatchIndex(unittest.TestCase):
    def test_reads_only_the_makefile_translation_unit_list(self):
        import tempfile
        with tempfile.TemporaryDirectory() as directory:
            makefile = Path(directory) / "Makefile.dj"
            makefile.write_text(
                "SRCS = \\\n"
                "    ac.cpp \\\n"
                "    acdialog.cpp \\\n"
                "    Clib32.cpp\n"
                "OBJS = $(SRCS:.cpp=.o)\n",
                encoding="utf-8",
            )
            self.assertEqual(
                source_files_from_makefile(makefile),
                [Path("ac.cpp"), Path("acdialog.cpp"), Path("Clib32.cpp")],
            )

    def test_matches_ast_fingerprints_and_reports_layout_drift(self):
        current = {
            "version": "2.06",
            "functions": [
                {"name": "read_byte", "ast_source_sha256": "same"},
                {"name": "write_byte", "ast_source_sha256": "same"},
                {"name": "other", "ast_source_sha256": "different"},
            ],
            "records": [{
                "name": "PACKFILE",
                "size_bits": 64,
                "align_bytes": 4,
                "fields": [{"name": "flags", "type": "unsigned char",
                            "offset_bits": 0, "is_bitfield": False}],
                "bases": [],
            }],
        }
        reference = {
            "version": "2.05",
            "functions": [
                {"name": "old_read", "ast_source_sha256": "same"},
            ],
            "records": [{
                "name": "PACKFILE",
                "size_bits": 64,
                "align_bytes": 4,
                "fields": [{"name": "flags", "type": "unsigned char",
                            "offset_bits": 8, "is_bitfield": False}],
                "bases": [],
            }],
        }
        result = compare_indexes(current, reference)
        self.assertEqual(result["matched_function_groups"], 1)
        self.assertEqual(len(result["function_match_groups"][0]["current"]), 2)
        self.assertEqual(result["matched_record_layouts"], 0)
        self.assertEqual(result["record_layout_differences"], 1)


if __name__ == "__main__":
    unittest.main()
