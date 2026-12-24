import struct
import tempfile
import unittest
from pathlib import Path

from tools.coff_i386_to_pe32 import UnsupportedCoff, convert
from tools.corpus_inventory import detect_format


def linked_i386_coff(relocations=0):
    section_offset = 20 + 28
    raw_offset = section_offset + 40
    data = bytearray(raw_offset + 4)
    struct.pack_into("<HHIIIHH", data, 0, 0x014C, 1, 0, 0, 0, 28, 0x0002)
    struct.pack_into(
        "<HHIIIIII", data, 20,
        0x010B, 0, 4, 0, 0, 0x1000, 0x1000, 0,
    )
    struct.pack_into(
        "<8sIIIIIIHHI", data, section_offset,
        b".text", 4, 0x1000, 4, raw_offset,
        raw_offset + 4 if relocations else 0, 0,
        relocations, 0, 0x20,
    )
    data[raw_offset:raw_offset + 4] = b"\x90\x90\xC3\x90"
    return bytes(data)


class CoffI386ToPe32Tests(unittest.TestCase):
    def test_creates_analysis_only_pe32_and_preserves_code_bytes(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "input.coff"
            output = root / "analysis.exe"
            original = linked_i386_coff()
            source.write_bytes(original)

            manifest = convert(source, output)

            self.assertEqual(detect_format(output)["format"], "pe")
            self.assertEqual(detect_format(output)["machine"], 0x014C)
            pe = output.read_bytes()
            pe_offset = struct.unpack_from("<I", pe, 0x3C)[0]
            coff = pe_offset + 4
            optional = coff + 20
            self.assertEqual(struct.unpack_from("<H", pe, coff)[0], 0x014C)
            self.assertEqual(struct.unpack_from("<H", pe, optional)[0], 0x010B)
            self.assertEqual(struct.unpack_from("<I", pe, optional + 16)[0], 0x1000)
            section_table = optional + 224
            raw_size, raw_ptr = struct.unpack_from("<II", pe, section_table + 16)
            self.assertEqual(raw_size, 0x200)
            self.assertEqual(pe[raw_ptr:raw_ptr + 4], b"\x90\x90\xC3\x90")
            self.assertEqual(source.read_bytes(), original)
            self.assertFalse(manifest["executable"])
            self.assertEqual(manifest["relocations_applied"], 0)

    def test_refuses_unresolved_i386_coff_relocations(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "relocatable.coff"
            source.write_bytes(linked_i386_coff(relocations=1))
            with self.assertRaisesRegex(UnsupportedCoff, "unresolved COFF relocations"):
                convert(source, root / "must-not-exist.exe")
            self.assertFalse((root / "must-not-exist.exe").exists())

    def test_refuses_wrong_machine_and_unknown_optional_header(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "wrong.coff"
            data = bytearray(linked_i386_coff())
            struct.pack_into("<H", data, 0, 0x8664)
            source.write_bytes(data)
            with self.assertRaisesRegex(UnsupportedCoff, "expected i386"):
                convert(source, root / "wrong.exe")

            data = bytearray(linked_i386_coff())
            struct.pack_into("<H", data, 20, 0)
            source.write_bytes(data)
            with self.assertRaisesRegex(UnsupportedCoff, "optional-header magic"):
                convert(source, root / "bad.exe")


if __name__ == "__main__":
    unittest.main()
