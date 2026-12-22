#!/usr/bin/env python3
"""Exercise the installed CLE COFF loader against the angr-only alias path."""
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
            self.assertEqual(report["source_sha256"], hashlib.sha256(original).hexdigest())
            self.assertEqual(report["analysis_sha256"], hashlib.sha256(derived.read_bytes()).hexdigest())


if __name__ == "__main__":
    unittest.main()
