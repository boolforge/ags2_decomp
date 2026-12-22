#!/usr/bin/env python3
"""Verify AGS2 COFF sections are mapped at virtual addresses by angr/CLE Blob."""
import hashlib
import struct
import tempfile
import unittest
from pathlib import Path

try:
    import angr
except ImportError:  # The regular unit-test job does not install angr/CLE.
    angr = None

from tools.angr_coff_compat import prepare_angr_coff_blob


class Ags2CoffBlobLoaderIntegrationTests(unittest.TestCase):
    @unittest.skipIf(angr is None, "angr/CLE is installed only in the isolated angr workflow environment")
    def test_sections_map_at_virtual_addresses_and_bss_is_zero_filled(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "ags-style.coff"
            blob = root / "angr-image.blob"

            file_header = struct.pack("<HHIIIHH", 0x014C, 3, 0, 0, 0, 28, 0)
            optional_header = struct.pack(
                "<HBBIIIIII", 0x010B, 0, 0, 4, 2, 3, 0x10A8, 0x10A8, 0x10AC
            )
            text_offset = 20 + 28 + 3 * 40
            data_offset = text_offset + 4

            def section(name, address, size, pointer, characteristics):
                return struct.pack(
                    "<8sIIIIIIHHI", name, address, address, size, pointer,
                    0, 0, 0, 0, characteristics,
                )

            text_section = section(b".text" + bytes(3), 0x10A8, 4, text_offset, 0x20)
            data_section = section(b".data" + bytes(3), 0x10AC, 2, data_offset, 0x40)
            bss_section = section(b".bss" + bytes(4), 0x10AE, 3, 0, 0x80)
            code = bytes([0x55, 0x89, 0xE5, 0xC3])
            initialized = bytes([0xAA, 0xBB])
            source.write_bytes(
                file_header + optional_header + text_section + data_section
                + bss_section + code + initialized
            )
            original = source.read_bytes()

            report = prepare_angr_coff_blob(source, blob)
            project = angr.Project(
                str(blob), auto_load_libs=False, main_opts=report["loader_options"]
            )

            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(project.arch.bits, 32)
            self.assertEqual(project.entry, 0x10A8)
            self.assertEqual(project.loader.memory.load(0x10A8, 4), code)
            self.assertEqual(project.loader.memory.load(0x10AC, 2), initialized)
            self.assertEqual(project.loader.memory.load(0x10AE, 3), bytes(3))
            cfg = project.analyses.CFGFast(
                regions=[(0x10A8, 0x10AC)], function_prologues=False,
                force_complete_scan=False, normalize=True, data_references=True,
            )
            self.assertIsNotNone(project.kb.functions.get(0x10A8))
            self.assertIsNone(project.kb.functions.get(0x10AC))
            self.assertEqual(report["source_sha256"], hashlib.sha256(original).hexdigest())
            self.assertEqual(report["analysis_sha256"], hashlib.sha256(
                blob.read_bytes()
            ).hexdigest())
            self.assertEqual(report["loader_options"]["backend"], "blob")


if __name__ == "__main__":
    unittest.main()
