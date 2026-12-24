import struct
import tempfile
import unittest
from pathlib import Path

from tools.coff_i386_to_pe32 import UnsupportedCoff, convert
from tools.corpus_inventory import detect_format


def linked_i386_coff(relocations=0, bss_size=0):
    section_offset = 20 + 28
    section_count = 1 + bool(bss_size)
    raw_offset = section_offset + section_count * 40
    data = bytearray(raw_offset + 4)
    struct.pack_into("<HHIIIHH", data, 0, 0x014C, section_count, 0, 0, 0, 28, 0x0002)
    struct.pack_into(
        "<HHIIIIII", data, 20,
        0x010B, 0, 4, 0, bss_size, 0x1000, 0x1000, 0,
    )
    struct.pack_into(
        "<8sIIIIIIHHI", data, section_offset,
        b".text", 4, 0x1000, 4, raw_offset,
        raw_offset + 4 if relocations else 0, 0,
        relocations, 0, 0x20,
    )
    data[raw_offset:raw_offset + 4] = b"\x90\x90\xC3\x90"
    if bss_size:
        struct.pack_into(
            "<8sIIIIIIHHI", data, section_offset + 40,
            b".bss", 0, 0x2000, bss_size, 0, 0, 0, 0, 0, 0x80,
        )
    return bytes(data)


def unaligned_linked_i386_coff():
    section_offset = 20 + 28
    raw_offset = section_offset + 3 * 40
    data = bytearray(raw_offset + 8)
    struct.pack_into("<HHIIIHH", data, 0, 0x014C, 3, 0, 0, 0, 28, 0x0002)
    struct.pack_into(
        "<HHIIIIII", data, 20,
        0x010B, 0, 4, 4, 0x200, 0x10F8, 0x10F8, 0xB5400,
    )
    struct.pack_into(
        "<8sIIIIIIHHI", data, section_offset,
        b".text", 0, 0x10F8, 4, raw_offset, 0, 0, 0, 0, 0x20,
    )
    struct.pack_into(
        "<8sIIIIIIHHI", data, section_offset + 40,
        b".data", 0, 0xB5400, 4, raw_offset + 4, 0, 0, 0, 0, 0x40,
    )
    struct.pack_into(
        "<8sIIIIIIHHI", data, section_offset + 80,
        b".bss", 0, 0xEE600, 0x200, 0, 0, 0, 0, 0, 0x80,
    )
    data[raw_offset:raw_offset + 4] = b"\\x90\\x90\\xC3\\x90"
    data[raw_offset + 4:raw_offset + 8] = b"\\x11\\x22\\x33\\x44"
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
            self.assertEqual(raw_size, 4)
            self.assertEqual(pe[raw_ptr:raw_ptr + 4], b"\x90\x90\xC3\x90")
            self.assertEqual(source.read_bytes(), original)
            self.assertFalse(manifest["executable"])
            self.assertEqual(manifest["relocations_applied"], 0)

    def test_maps_djgpp_bss_as_zero_filled_virtual_memory(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "linked-with-bss.coff"
            output = root / "analysis.exe"
            original = linked_i386_coff(bss_size=0x200)
            source.write_bytes(original)

            manifest = convert(source, output)

            pe = output.read_bytes()
            pe_offset = struct.unpack_from("<I", pe, 0x3C)[0]
            optional = pe_offset + 4 + 20
            section_table = optional + 224
            bss_header = section_table + 40
            virtual_size, virtual_address, raw_size, raw_ptr = struct.unpack_from(
                "<IIII", pe, bss_header + 8
            )
            self.assertEqual((virtual_size, virtual_address), (0x200, 0x2000))
            self.assertEqual((raw_size, raw_ptr), (0, 0))
            self.assertEqual(manifest["sections"][1]["virtual_size"], 0x200)
            self.assertEqual(source.read_bytes(), original)


    def test_preserves_unaligned_djgpp_section_addresses(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "unaligned-djgpp.coff"
            output = root / "analysis.exe"
            original = unaligned_linked_i386_coff()
            source.write_bytes(original)

            convert(source, output)

            pe = output.read_bytes()
            pe_offset = struct.unpack_from("<I", pe, 0x3C)[0]
            optional = pe_offset + 4 + 20
            self.assertEqual(struct.unpack_from("<H", pe, optional)[0], 0x010B)
            self.assertEqual(struct.unpack_from("<II", pe, optional + 32), (1, 1))
            section_table = optional + 224
            addresses = [
                struct.unpack_from("<I", pe, section_table + index * 40 + 12)[0]
                for index in range(3)
            ]
            self.assertEqual(addresses, [0x10F8, 0xB5400, 0xEE600])
            self.assertEqual(struct.unpack_from("<I", pe, optional + 16)[0], 0x10F8)
            self.assertEqual(source.read_bytes(), original)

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
