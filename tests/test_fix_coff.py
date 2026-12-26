import struct
import tempfile
import unittest
from pathlib import Path

from tools import fix_coff


def coff_fixture():
    header = bytearray(20)
    struct.pack_into("<H", header, 0, 0x014C)
    struct.pack_into("<H", header, 2, 2)
    struct.pack_into("<I", header, 8, 0xFFFFFF00)
    struct.pack_into("<I", header, 12, 3)
    struct.pack_into("<H", header, 18, 0)

    def section(name, raw_size, raw_ptr, line_ptr, line_count, chars):
        item = bytearray(40)
        item[:len(name)] = name
        struct.pack_into("<II", item, 16, raw_size, raw_ptr)
        struct.pack_into("<I", item, 28, line_ptr)
        struct.pack_into("<H", item, 34, line_count)
        struct.pack_into("<I", item, 36, chars)
        return item

    first = section(b".text", 16, 100, 0xFFFFFF00, 2, 0x60000020)
    dropped = section(b".bad", 32, 0xFFFFFF00, 0, 0, 0x40000040)
    return bytes(header + first + dropped + bytearray(100 - 100) + b"0123456789abcdef")


class FixCoffTests(unittest.TestCase):
    def test_fix_matches_exact_header_only_transformation(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "input.coff"
            original = coff_fixture()
            path.write_bytes(original)

            expected = bytearray(original)
            struct.pack_into("<II", expected, 8, 0, 0)
            struct.pack_into("<H", expected, 18, fix_coff.STRIPPED_CHARS)
            struct.pack_into("<I", expected, 20 + 28, 0)
            struct.pack_into("<H", expected, 20 + 34, 0)

            fix_coff.fix(str(path))
            self.assertEqual(path.read_bytes(), bytes(expected))

    def test_prune_matches_exact_section_header_compaction(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "input.coff"
            original = coff_fixture()
            path.write_bytes(original)

            expected = bytearray(original)
            struct.pack_into("<H", expected, 2, 1)

            fix_coff.prune_sections(str(path))
            self.assertEqual(path.read_bytes(), bytes(expected))

    def test_prune_noop_preserves_a_valid_coff_file(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "valid.coff"
            payload = bytearray(coff_fixture())
            struct.pack_into("<I", payload, 20 + 40 + 16, 16)
            struct.pack_into("<I", payload, 20 + 40 + 20, 100)
            path.write_bytes(payload)
            before = path.read_bytes()
            self.assertEqual(fix_coff.prune_sections(str(path)), "nothing to prune")
            self.assertEqual(path.read_bytes(), before)

    def test_intact_symbol_table_keeps_header_unchanged(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "symbols.coff"
            payload = bytearray(coff_fixture())
            struct.pack_into("<I", payload, 8, 100)
            struct.pack_into("<I", payload, 12, 0)
            before = bytes(payload)
            path.write_bytes(before)
            self.assertEqual(
                fix_coff.fix(str(path)),
                "symbol table intact (0 syms) - left alone",
            )
            self.assertEqual(path.read_bytes(), before)

    def test_noop_and_non_coff_inputs_remain_byte_identical(self):
        with tempfile.TemporaryDirectory() as temp:
            for name, payload in (
                ("empty", b""),
                ("non-coff", b"MZ" + bytes(128)),
            ):
                path = Path(temp) / name
                path.write_bytes(payload)
                before = path.read_bytes()
                self.assertEqual(fix_coff.fix(str(path)), "skip (not i386 COFF)")
                self.assertEqual(path.read_bytes(), before)
                self.assertEqual(fix_coff.prune_sections(str(path)), "skip")
                self.assertEqual(path.read_bytes(), before)


    def test_truncated_coff_headers_and_section_tables_fail_closed(self):
        truncated_header = b"\x4c\x01" + bytes(17)
        short_section_table = bytearray(20)
        struct.pack_into("<H", short_section_table, 0, 0x014C)
        struct.pack_into("<H", short_section_table, 2, 1)
        oversized_optional_header = bytearray(20)
        struct.pack_into("<H", oversized_optional_header, 0, 0x014C)
        struct.pack_into("<H", oversized_optional_header, 16, 40)

        cases = (
            ("signature-only", b"\x4c\x01", "skip (truncated COFF header)"),
            ("short-header", truncated_header, "skip (truncated COFF header)"),
            ("short-section-table", bytes(short_section_table),
             "skip (truncated COFF section table)"),
            ("oversized-optional-header", bytes(oversized_optional_header),
             "skip (truncated COFF section table)"),
        )
        with tempfile.TemporaryDirectory() as temp:
            for name, payload, expected in cases:
                path = Path(temp) / name
                path.write_bytes(payload)
                before = path.read_bytes()
                self.assertEqual(fix_coff.fix(str(path)), expected, name)
                self.assertEqual(path.read_bytes(), before, name)
                prune_expected = "skip" if expected == "skip (truncated COFF header)" and len(payload) == 2 else expected
                self.assertEqual(fix_coff.prune_sections(str(path)), prune_expected, name)
                self.assertEqual(path.read_bytes(), before, name)


if __name__ == "__main__":
    unittest.main()
