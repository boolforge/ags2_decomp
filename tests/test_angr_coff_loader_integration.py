#!/usr/bin/env python3
"""Exercise CLE's real COFF parser with an AGS-style optional header."""
import hashlib
import struct
import tempfile
import unittest
from pathlib import Path

try:
    import cle
except ImportError:  # The regular unit-test job does not install angr/CLE.
    cle = None

from tools.angr_coff_compat import prepare_angr_coff


class CleCoffLoaderIntegrationTests(unittest.TestCase):
    @unittest.skipIf(cle is None, "CLE is installed only in the isolated angr workflow environment")
    def test_optional_header_is_relocated_before_real_cle_load(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "ags-style.obj"
            derived = root / "angr-only.obj"

            # CLE's CoffParser reads the section table immediately after the
            # 20-byte file header and ignores SizeOfOptionalHeader. This
            # fixture places 28 optional-header bytes there, including 0xFF,
            # while the real section table begins at byte 48.
            optional_header = bytes([0xFF]) + bytes(27)
            file_header = struct.pack("<HHIIIHH", 0x014C, 2, 0, 0, 0, 28, 0)
            raw_pointer = 20 + len(optional_header) + 2 * 40
            text_section = struct.pack(
                "<8sIIIIIIHHI",
                b".text" + bytes(3), 0, 0x1000, 4, raw_pointer,
                0, 0, 0, 0, 0x60000020,
            )
            bss_section = struct.pack(
                "<8sIIIIIIHHI",
                b".bss" + bytes(4), 0x100, 0x2000, 0x100, 0,
                0, 0, 0, 0, 0x80,
            )
            code = b"\x55\x89\xE5\xC3"
            source.write_bytes(
                file_header + optional_header + text_section + bss_section + code
            )
            original = source.read_bytes()

            report = prepare_angr_coff(source, derived)
            self.assertEqual(report["source_optional_header_size"], 28)
            self.assertEqual(report["analysis_optional_header_size"], 0)
            self.assertEqual(report["source_section_table_offset"], 48)
            self.assertEqual(report["analysis_section_table_offset"], 20)
            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(derived.read_bytes()[20:100], original[48:128])
            self.assertEqual(derived.read_bytes()[raw_pointer:raw_pointer + 4], code)
            self.assertEqual(report["uninitialized_sections"][0]["section_index"], 1)

            # This invokes the installed CLE COFF parser, not a mock. Without
            # the relocation it would decode optional-header bytes as Name.
            loader = cle.Loader(str(derived), auto_load_libs=False)
            names = [section.name for section in loader.main_object.sections]

            self.assertIn(".text", names)
            self.assertIn(".bss", names)
            self.assertEqual(report["source_sha256"], hashlib.sha256(original).hexdigest())
            self.assertEqual(report["analysis_sha256"], hashlib.sha256(
                derived.read_bytes()
            ).hexdigest())


if __name__ == "__main__":
    unittest.main()
