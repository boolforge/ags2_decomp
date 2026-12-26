import struct
import tempfile
import unittest
from pathlib import Path

from tools.verify_binutils_align_fixtures import coff_text


def make_coff(path: Path, label: str, meaningful: bytes, tail: bytes = b"\x8d\x76\x00") -> None:
    raw_text = meaningful + tail
    raw_pointer = 60
    symbol_pointer = raw_pointer + len(raw_text)
    header = struct.pack("<HHIIIHH", 0x14C, 1, 0, symbol_pointer, 1, 0, 0)
    section = bytearray(40)
    section[:8] = b".text\x00\x00\x00"
    struct.pack_into("<I", section, 16, len(raw_text))
    struct.pack_into("<I", section, 20, raw_pointer)
    symbol = struct.pack("<8sIhHBB", label.encode("ascii").ljust(8, b"\x00"),
                         len(meaningful), 1, 0, 2, 0)
    path.write_bytes(header + bytes(section) + raw_text + symbol + struct.pack("<I", 4))


class CoffAlignFixtureParserTests(unittest.TestCase):
    def test_end_symbol_excludes_coff_section_tail_padding(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "fixture.o"
            make_coff(path, "alignend", b"\x11\x90\x22\x90\x33")
            meaningful, section_count = coff_text(path, "alignend")
            self.assertEqual(meaningful, b"\x11\x90\x22\x90\x33")
            self.assertEqual(section_count, 1)

    def test_rejects_missing_end_symbol(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "fixture.o"
            make_coff(path, "alignend", b"\x11\x22\x33")
            with self.assertRaisesRegex(ValueError, "end symbol absent not found"):
                coff_text(path, "absent")


if __name__ == "__main__":
    unittest.main()
