import json
import struct
import tempfile
import unittest
from pathlib import Path

from tools import corpus_inventory as target


def make_pe(machine=0x014C):
    data = bytearray(128)
    data[:2] = b"MZ"
    struct.pack_into("<I", data, 0x3C, 64)
    data[64:68] = b"PE\0\0"
    struct.pack_into("<H", data, 68, machine)
    return bytes(data)


class BinaryFormatTests(unittest.TestCase):
    def test_native_pe_is_not_misclassified_as_dos(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "engine.exe"
            path.write_bytes(make_pe())
            row = target.detect_format(path)
        self.assertEqual(row["format"], "pe")
        self.assertEqual(row["architecture"], "i386")
        self.assertEqual(row["analysis_lane"], "native-pe")

    def test_dos_mz_stays_in_dos_lane(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "engine.exe"
            path.write_bytes(b"MZ" + bytes(126))
            row = target.detect_format(path)
        self.assertEqual(row["format"], "dos-mz")
        self.assertEqual(row["analysis_lane"], "dos-mz")

    def test_legacy_windows_ne_le_and_lx_are_not_misclassified_as_dos(self):
        for signature, expected in ((b"NE\\0\\0", "ne"), (b"LE\\0\\0", "le"), (b"LX\\0\\0", "lx")):
            with tempfile.TemporaryDirectory() as tmp:
                path = Path(tmp) / "legacy.exe"
                data = bytearray(128)
                data[:2] = b"MZ"
                struct.pack_into("<I", data, 0x3C, 64)
                data[64:68] = signature
                path.write_bytes(data)
                self.assertEqual(target.detect_format(path)["format"], expected)

    def test_macho_magic_is_a_native_binary(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "ags.dylib"
            path.write_bytes(bytes((0xFE, 0xED, 0xFA, 0xCE)) + bytes(64))
            self.assertEqual(target.detect_format(path)["format"], "mach-o")

    def test_elf_and_coff_are_separate_native_formats(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            elf = root / "engine.so"
            elf.write_bytes(b"\x7fELF" + bytes(12) + struct.pack("<H", 3) + bytes(64))
            coff = root / "engine.coff"
            coff.write_bytes(struct.pack("<H", 0x014C) + bytes(126))
            self.assertEqual(target.detect_format(elf)["format"], "elf")
            self.assertEqual(target.detect_format(coff)["format"], "coff")

    def test_com_extension_is_explicit_dos_com_lane(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "engine.com"
            path.write_bytes(b"\x90\x90\xc3")
            self.assertEqual(target.detect_format(path)["format"], "dos-com")
            self.assertEqual(target.required_engines("dos-com"), ("ghidra",))


class CorpusInventoryTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        (self.root / "ags206/src").mkdir(parents=True)
        (self.root / "ags206/src/main.c").write_text("int main(void) { return 0; }")
        (self.root / "ags206/orig").mkdir()
        (self.root / "ags206/orig/ac.coff").write_bytes(struct.pack("<H", 0x014C) + bytes(126))
        (self.root / "ags206/orig/ac_symbols.txt").write_text("entry 0x1000")
        (self.root / "ags206/deps/allegro/src/djgpp").mkdir(parents=True)
        (self.root / "ags206/deps/allegro/src/djgpp/driver.c").write_text("void driver(void) {}")
        (self.root / "ags214/orig").mkdir(parents=True)
        (self.root / "ags214/orig/ac_symbols.txt").write_text("entry 0x2000")
        (self.root / "ags215/orig").mkdir(parents=True)
        (self.root / "ags215/orig/BUILD.md").write_text("Build provenance only")
        recovered = self.root / "recovered/2.14.118"
        recovered.mkdir(parents=True)
        (recovered / "ac-dos.exe").write_bytes(b"MZ" + bytes(126))
        (recovered / "acwin.exe").write_bytes(make_pe())
        (recovered / "same-pe.exe").write_bytes(make_pe())

    def tearDown(self):
        self.tmp.cleanup()

    def test_every_version_directory_is_retained_even_when_incomplete(self):
        data = target.inventory(self.root)
        versions = {row["version_directory"]: row for row in data["versions"]}
        self.assertEqual(set(versions), {"ags206", "ags214", "ags215"})
        self.assertEqual(versions["ags206"]["status"], "matching-inputs-present")
        self.assertEqual(versions["ags214"]["status"], "binary-only-or-partial")
        self.assertEqual(versions["ags215"]["status"], "no-binary-input")

    def test_dos_and_windows_game_binaries_are_both_counted(self):
        data = target.inventory(self.root)
        recovered = [row for row in data["binaries"] if row["path"].startswith("recovered/")]
        self.assertEqual(len(recovered), 3)
        self.assertEqual({row["format"] for row in recovered}, {"dos-mz", "pe"})
        self.assertTrue(all(row["version_directory"] == "ags214" for row in recovered))

    def test_duplicate_hashes_keep_all_provenance_aliases(self):
        data = target.inventory(self.root)
        self.assertEqual(data["counts"]["binary_files"], 4)
        self.assertEqual(data["counts"]["unique_binary_hashes"], 3)
        self.assertEqual(data["counts"]["duplicate_binary_aliases"], 1)
        self.assertEqual(len(data["duplicate_aliases"]), 1)

    def test_port_source_directories_are_inventoried(self):
        data = target.inventory(self.root)
        self.assertEqual(len(data["platform_sources"]), 1)
        self.assertEqual(data["platform_sources"][0]["platform"], "djgpp")
        self.assertEqual(data["platform_sources"][0]["source_files"], 1)

    def test_unclassified_executable_is_never_silently_ignored(self):
        bad = self.root / "recovered/2.14.118/unknown.exe"
        bad.write_bytes(b"not an executable")
        data = target.inventory(self.root)
        self.assertIn("recovered/2.14.118/unknown.exe", data["unclassified"])

    def test_native_elf_and_macho_library_suffixes_are_inventoried(self):
        recovered = self.root / "recovered/2.14.118"
        (recovered / "engine.elf").write_bytes(
            b"\\x7fELF" + bytes(12) + struct.pack("<H", 3) + bytes(64)
        )
        (recovered / "engine.dylib").write_bytes(
            bytes((0xFE, 0xED, 0xFA, 0xCE)) + bytes(64)
        )
        (recovered / "engine.macho").write_bytes(
            bytes((0xFE, 0xED, 0xFA, 0xCE)) + bytes(64)
        )
        data = target.inventory(self.root)
        rows = [row for row in data["binaries"] if row["path"].startswith("recovered/")]
        self.assertIn("elf", {row["format"] for row in rows})
        self.assertEqual(sum(row["format"] == "mach-o" for row in rows), 2)

    def test_measured_catalog_exposes_missing_pre250_binary_sources(self):
        recovered = self.root / "recovered/2.14.118/ac-dos.exe"
        research = self.root / "research"
        research.mkdir()
        catalog = {
            "binaries": [
                {"group": "recovered", "build": "2.14.118",
                 "sha256": target.sha256(recovered), "release": "2.14 SR-4"},
                {"group": "bin", "build": "2.06.054", "sha256": "a" * 64,
                 "release": "2.06 SR-1", "file": "ac.exe"},
                {"group": "bin", "build": "2.50.390", "sha256": "b" * 64,
                 "release": "2.5", "file": "acwin.exe"},
                {"group": "unpacked", "build": "2.06.054", "sha256": "c" * 64,
                 "release": "2.06", "file": "ac.coff"},
            ]
        }
        (research / "build_numbers.json").write_text(json.dumps(catalog), encoding="utf-8")
        data = target.inventory(self.root)
        measured = data["measured_catalog"]
        self.assertEqual(measured["expected_source_records"], 3)
        self.assertEqual(measured["source_records_present"], 1)
        self.assertEqual(measured["source_records_missing"], 2)
        self.assertEqual(measured["pre250_source_records_missing"], 1)
        self.assertEqual(measured["missing_by_group"]["bin"], 2)

    def test_version_label_mapping_is_explicit(self):
        self.assertEqual(target.build_to_version("2.07.070"), "ags207")
        self.assertEqual(target.build_to_version("2.14.118"), "ags214")
        self.assertEqual(target.build_to_version("2.40.311"), "ags240")
        self.assertIsNone(target.build_to_version("not-a-build"))

    def test_measured_catalog_exposes_missing_pre250_binary_sources(self):
        recovered = self.root / "recovered/2.14.118/ac-dos.exe"
        research = self.root / "research"
        research.mkdir()
        catalog = {
            "binaries": [
                {"group": "recovered", "build": "2.14.118",
                 "sha256": target.sha256(recovered), "release": "2.14 SR-4"},
                {"group": "bin", "build": "2.06.054", "sha256": "a" * 64,
                 "release": "2.06 SR-1", "file": "ac.exe"},
                {"group": "bin", "build": "2.50.390", "sha256": "b" * 64,
                 "release": "2.5", "file": "acwin.exe"},
                {"group": "unpacked", "build": "2.06.054", "sha256": "c" * 64,
                 "release": "2.06", "file": "ac.coff"},
            ]
        }
        (research / "build_numbers.json").write_text(json.dumps(catalog), encoding="utf-8")
        data = target.inventory(self.root)
        measured = data["measured_catalog"]
        self.assertEqual(measured["expected_source_records"], 3)
        self.assertEqual(measured["source_records_present"], 1)
        self.assertEqual(measured["source_records_missing"], 2)
        self.assertEqual(measured["pre250_source_records_missing"], 1)
        self.assertEqual(measured["missing_by_group"]["bin"], 2)

    def test_version_label_mapping_is_explicit(self):
        self.assertEqual(target.build_to_version("2.07.070"), "ags207")
        self.assertEqual(target.build_to_version("2.14.118"), "ags214")
        self.assertEqual(target.build_to_version("2.40.311"), "ags240")
        self.assertIsNone(target.build_to_version("not-a-build"))


if __name__ == "__main__":
    unittest.main()
