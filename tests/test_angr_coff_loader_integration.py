#!/usr/bin/env python3
"""Exercise the installed CLE COFF loader against the angr-only alias path."""
import struct
import tempfile
import unittest
from pathlib import Path

import cle

from tools.angr_coff_compat import prepare_angr_coff


class CleCoffLoaderIntegrationTests(unittest.TestCase):
    def test_non_ascii_section_name_loads_after_angr_aliasing(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "non-ascii.obj"
            derived = root / "angr-only.obj"
            original_name = b".te" + bytes([0xFF]) + b"xt" + bytes(2)

            # Minimal i386 COFF relocatable object: one executable .text-like
            # section with four bytes of code and no symbol/relocation table.
            file_header = struct.pack("<HHIIIHH", 0x014C, 1, 0, 0, 0, 0, 0)
            section_header = struct.pack(
                "<8sIIIIIIHHI",
                original_name, 0, 0, 4, 60, 0, 0, 0, 0, 0x60000020,
            )
            source.write_bytes(file_header + section_header + b"\x55\x89\xE5\xC3")
            original = source.read_bytes()

            report = prepare_angr_coff(source, derived)
            alias = report["modified_sections"][0]["loader_name"]

            # This invokes the real installed CLE COFF parser, not a mock.
            loader = cle.Loader(str(derived), auto_load_libs=False)
            names = [section.name for section in loader.main_object.sections]

            self.assertIn(alias, names)
            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(report["source_sha256"], prepare_angr_coff(
                source, root / "second-copy.obj"
            )["source_sha256"])
            self.assertEqual(report["analysis_sha256"], __import__("hashlib").sha256(
                derived.read_bytes()
            ).hexdigest())


if __name__ == "__main__":
    unittest.main()
