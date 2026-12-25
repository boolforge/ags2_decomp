import collections
import struct
import unittest
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import resolve_externals as resolver


class DJGPPBfdRelocationTests(unittest.TestCase):
    def make_text_object(self, addend, relocation_address, relocation_type, section_vma=0):
        data = bytearray(200)
        struct.pack_into("<I", data, 60 + relocation_address - section_vma, addend & 0xFFFFFFFF)
        struct.pack_into("<IIH", data, 68, relocation_address, 0, relocation_type)
        return bytes(data)

    def test_pcrlong_does_not_subtract_relocation_address_twice(self):
        # BFD 2.7 i386 HOWTO defaults PCRELOFFSET to false. The encoded
        # in-place addend already includes the PC/place adjustment.
        section_vma = 0x1000
        relocation_address = 0x1024
        addend = -((relocation_address - section_vma) + 4)
        data = self.make_text_object(addend, relocation_address, resolver.RELOC_PC32, section_vma)
        sections = [dict(name=".text", vaddr=section_vma, size=64, scnptr=60, relptr=68, nreloc=1)]
        symbols = [dict(name="_callee", value=0, sec=0, type=0, scl=2, naux=0)]
        stats = {"relocs": 0, "patched_relocs": 0, "invalid_relocs": 0,
                 "unknown_relocs": collections.Counter()}
        result = resolver.patch_object(
            data, sections, symbols,
            {"TGT": 0x10000, "GSENT": 0x20000},
            {"_callee"}, set(), stats,
        )
        actual = struct.unpack_from("<I", result, 60 + relocation_address - section_vma)[0]
        expected = (0x10000 + addend - section_vma) & 0xFFFFFFFF
        self.assertEqual(actual, expected)
        displacement = struct.unpack_from("<i", result, 60 + relocation_address - section_vma)[0]
        self.assertEqual(relocation_address + 4 + displacement, 0x10000)
        self.assertEqual(stats["patched_relocs"], 1)

    def test_dir32_keeps_absolute_in_place_addend(self):
        addend = 0x1234
        data = self.make_text_object(addend, 0x18, resolver.RELOC_DIR32)
        sections = [dict(name=".text", vaddr=0, size=64, scnptr=60, relptr=68, nreloc=1)]
        symbols = [dict(name="_datum", value=0, sec=0, type=0, scl=2, naux=0)]
        stats = {"relocs": 0, "patched_relocs": 0, "invalid_relocs": 0,
                 "unknown_relocs": collections.Counter()}
        result = resolver.patch_object(
            data, sections, symbols,
            {"TGT": 0x10000, "GSENT": 0x20000},
            set(), {"_datum"}, stats,
        )
        actual = struct.unpack_from("<I", result, 60 + 0x18)[0]
        self.assertEqual(actual, 0x21234)


if __name__ == "__main__":
    unittest.main()
