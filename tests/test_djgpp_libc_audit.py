import unittest

from tools.audit_djgpp_libc import (
    normalized_symbol,
    parse_archive_nm,
    parse_object_nm,
    source_mentions,
)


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


if __name__ == "__main__":
    unittest.main()
