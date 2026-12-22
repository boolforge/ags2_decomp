import tempfile
import unittest
from pathlib import Path

from tools.binary_formats import detect_binary_format, required_engines


class BinaryFormatTests(unittest.TestCase):
    def mz(self, signature=b"", offset=64):
        data = bytearray(max(128, offset + 4))
        data[:2] = b"MZ"
        data[0x3C:0x40] = offset.to_bytes(4, "little")
        data[offset:offset + len(signature)] = signature
        return bytes(data)

    def test_detects_pe_ne_le_lx_and_plain_mz(self):
        self.assertEqual(detect_binary_format(self.mz(b"PE\0\0")), "pe")
        self.assertEqual(detect_binary_format(self.mz(b"NE\0\0")), "ne")
        self.assertEqual(detect_binary_format(self.mz(b"LE\0\0")), "le")
        self.assertEqual(detect_binary_format(self.mz(b"LX\0\0")), "lx")
        self.assertEqual(detect_binary_format(self.mz()), "mz")

    def test_detects_elf_macho_coff_and_unknown(self):
        self.assertEqual(detect_binary_format(b"\x7fELF" + b"\0" * 60), "elf")
        self.assertEqual(detect_binary_format(b"\xfe\xed\xfa\xce" + b"\0" * 60), "mach-o")
        self.assertEqual(detect_binary_format(b"\x4c\x01" + b"\0" * 62), "coff")
        self.assertEqual(detect_binary_format(b"unknown"), "unknown")

    def test_file_detection_reads_extended_header_offset(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "acwin.exe"
            path.write_bytes(self.mz(b"NE\0\0", offset=256))
            self.assertEqual(detect_binary_format(path), "ne")

    def test_engine_requirements_are_explicit_per_format(self):
        self.assertEqual(required_engines("pe"), ("ghidra", "rizin", "angr"))
        self.assertEqual(required_engines("coff"), ("ghidra", "rizin", "angr"))
        self.assertEqual(required_engines("ne"), ("ghidra",))
        self.assertEqual(required_engines("mz"), ("ghidra",))
        self.assertEqual(required_engines("unknown"), ())


if __name__ == "__main__":
    unittest.main()
