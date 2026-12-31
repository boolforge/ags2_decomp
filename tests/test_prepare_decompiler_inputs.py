import json
import struct
import tempfile
import unittest
from pathlib import Path

from tools import prepare_decompiler_inputs as target
from tools.corpus_inventory import required_engines


def make_dos_coff():
    stub = bytearray(64)
    stub[:2] = b"MZ"
    header = struct.pack("<HHIIIHH", 0x014C, 1, 0, 0, 0, 28, 0x0002)
    optional = bytes(28)
    section = struct.pack("<8sIIIIIIHHI", b".text", 4, 0x1000, 4, 88, 0, 0, 0, 0, 0x20)
    return bytes(stub) + header + optional + section + b"\x90\x90\xc3\x90"


def make_pe():
    data = bytearray(128)
    data[:2] = b"MZ"
    struct.pack_into("<I", data, 0x3C, 64)
    data[64:68] = b"PE\0\0"
    struct.pack_into("<H", data, 68, 0x014C)
    return bytes(data)


def make_linked_i386_coff():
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
        b".text", 4, 0x1000, 4, raw_offset, 0, 0, 0, 0, 0x20,
    )
    data[raw_offset:raw_offset + 4] = b"\x90\x90\xC3\x90"
    return bytes(data)


def make_malformed_coff():
    # Valid .text bytes, but stale symbol/line-table pointers beyond EOF.
    data = bytearray(64)
    struct.pack_into("<HHIIIHH", data, 0, 0x014C, 1, 0, 1000, 2, 0, 0x0103)
    section = struct.pack(
        "<8sIIIIIIHHI", b".text", 4, 0x1000, 4, 60, 0, 64, 0, 2, 0x20
    )
    data[20:60] = section
    data[60:64] = b"\x90\x90\xc3\x90"
    return bytes(data)


class PrepareNativeInputsTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.base = Path(self.temp.name)
        self.root = self.base / "repo"
        self.root.mkdir()
        (self.root / "ags206/orig").mkdir(parents=True)
        (self.root / "ags206/orig/ac.coff").write_bytes(
            struct.pack("<H", 0x014C) + bytes(126))
        (self.root / "ags206/orig/acwin.exe").write_bytes(make_pe())
        (self.root / "ags214/orig/builds/2.14.118/").mkdir(parents=True)
        (self.root / "ags214/orig/builds/2.14.118/ac-dos.exe").write_bytes(make_dos_coff())
        self.output = self.base / "staged"

    def tearDown(self):
        self.temp.cleanup()

    def run_prepare(self):
        return target.main([
            "--repo-root", str(self.root),
            "--output", str(self.output),
            "--upx", "upx",
        ])

    def test_source_files_excludes_250_plus_and_non_v2_inputs(self):
        for version_dir in ("ags249", "ags250", "ags251", "ags300"):
            path = self.root / version_dir / "orig" / "ac.exe"
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(b"MZ")
        for build in ("2.49.999", "2.50.390", "2.51.440", "3.00.000"):
            major, minor = build.split(".")[:2]
            version_dir = f"ags{int(major)}{int(minor):02d}"
            path = self.root / version_dir / "orig" / "builds" / build / "ac.exe"
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(b"MZ")

        found = {path.relative_to(self.root).as_posix()
                 for path in target.source_files(self.root)}
        self.assertIn("ags249/orig/ac.exe", found)
        self.assertIn("ags249/orig/builds/2.49.999/ac.exe", found)
        for excluded in (
            "ags250/orig/ac.exe", "ags251/orig/ac.exe", "ags300/orig/ac.exe",
            "ags250/orig/builds/2.50.390/ac.exe", "ags251/orig/builds/2.51.440/ac.exe",
            "ags300/orig/builds/3.00.000/ac.exe",
        ):
            self.assertNotIn(excluded, found)

    def test_version_owned_builds_are_staged_with_full_build_identity(self):
        build = self.root / "ags206/orig/builds/2.06.054"
        build.mkdir(parents=True)
        source = build / "ac.exe"
        source.write_bytes(make_pe())
        found = {path.relative_to(self.root).as_posix()
                 for path in target.source_files(self.root)}
        self.assertIn("ags206/orig/builds/2.06.054/ac.exe", found)
        self.assertTrue(target.is_pre250_version_dir("ags100"))
        version, version_dir, build_id = target.identity(self.root, source)
        self.assertEqual((version, version_dir, build_id),
                         ("2.06.054", "ags206", "2.06.054"))

    def test_native_pe_dos_and_original_coff_all_enter_matrix(self):
        self.assertEqual(self.run_prepare(), 0)
        data = json.loads((self.output / "inputs.json").read_text())
        formats = {row["format"] for row in data["inputs"]}
        lanes = {row["analysis_lane"] for row in data["inputs"]}
        self.assertEqual(formats, {"pe", "coff"})
        self.assertIn("native-pe", lanes)
        self.assertIn("native-coff", lanes)
        self.assertIn("dos-mz-normalized-coff", lanes)
        self.assertEqual(data["quarantined_source_files"], 0)
        self.assertEqual(data["staged_source_files"], 3)
        self.assertTrue((self.output / "raw/ags214/orig/builds/2.14.118/ac-dos.exe").is_file())

    def test_malformed_native_coff_is_repaired_only_in_derived_copy(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            source = root / "ags206/orig/ac.coff"
            source.parent.mkdir(parents=True)
            original = make_malformed_coff()
            source.write_bytes(original)
            output = Path(tmp) / "staged"

            self.assertEqual(target.main([
                "--repo-root", str(root), "--output", str(output),
            ]), 0)
            manifest = json.loads((output / "inputs.json").read_text())
            self.assertEqual(len(manifest["inputs"]), 1)
            row = manifest["inputs"][0]
            self.assertEqual(row["analysis_lane"], "native-coff")
            self.assertEqual(source.read_bytes(), original)
            raw = output / "raw/ags206/orig/ac.coff"
            self.assertEqual(raw.read_bytes(), original)
            normalized = output / row["path"]
            self.assertTrue(row["path"].startswith("normalized/"))
            repaired = normalized.read_bytes()
            self.assertNotEqual(repaired, original)
            self.assertEqual(struct.unpack_from("<II", repaired, 8), (0, 0))
            section = 20
            self.assertEqual(struct.unpack_from("<I", repaired, section + 28)[0], 0)
            self.assertEqual(struct.unpack_from("<H", repaired, section + 34)[0], 0)
            self.assertEqual(row["normalization"]["source_sha256"], row["source_sha256"])
            self.assertEqual(row["normalization"]["normalized_sha256"], row["sha256"])

    def test_linked_i386_coff_gets_a_zword_only_pe32_analysis_wrapper(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            source = root / "ags206/orig/ac.coff"
            source.parent.mkdir(parents=True)
            original = make_linked_i386_coff()
            source.write_bytes(original)
            output = Path(tmp) / "staged"

            self.assertEqual(target.main([
                "--repo-root", str(root), "--output", str(output),
            ]), 0)
            manifest = json.loads((output / "inputs.json").read_text())
            self.assertEqual(len(manifest["inputs"]), 1)
            row = manifest["inputs"][0]
            self.assertEqual(row["format"], "coff")
            adapter = row["zword_adapter"]
            self.assertEqual(adapter["status"], "converted")
            self.assertEqual(adapter["format"], "pe")
            self.assertEqual(adapter["machine"], 0x014C)
            wrapper = output / adapter["path"]
            self.assertTrue(wrapper.is_file())
            from tools.corpus_inventory import detect_format
            self.assertEqual(detect_format(wrapper)["format"], "pe")
            self.assertEqual(detect_format(wrapper)["machine"], 0x014C)
            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(adapter["sha256"], target.digest(wrapper))

    def test_native_pe_is_not_sent_through_dos_unpacker(self):
        self.assertEqual(self.run_prepare(), 0)
        data = json.loads((self.output / "inputs.json").read_text())
        pe = [row for row in data["inputs"] if row["format"] == "pe"]
        self.assertEqual(len(pe), 1)
        self.assertEqual(pe[0]["source_path"], "ags206/orig/acwin.exe")
        self.assertTrue((self.output / pe[0]["path"]).is_file())

    def test_native_ne_is_preserved_without_dos_coff_unpacking(self):
        data = bytearray(128)
        data[:2] = b"MZ"
        struct.pack_into("<I", data, 0x3C, 64)
        data[64:68] = b"NE\0\0"
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            (root / "ags206/orig").mkdir(parents=True)
            (root / "ags206/orig/acwin.exe").write_bytes(data)
            out = Path(tmp) / "out"
            self.assertEqual(target.main(["--repo-root", str(root), "--output", str(out)]), 0)
            manifest = json.loads((out / "inputs.json").read_text())
            self.assertEqual(manifest["inputs"][0]["format"], "ne")
            self.assertEqual(manifest["inputs"][0]["analysis_lane"], "native-ne")

    def test_native_dos_com_enters_ghidra_lane(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            (root / "ags214/orig/builds/2.14.118/").mkdir(parents=True)
            (root / "ags214/orig/builds/2.14.118/game.com").write_bytes(b"\x90\x90\xc3")
            out = Path(tmp) / "out"
            self.assertEqual(target.main(["--repo-root", str(root), "--output", str(out)]), 0)
            manifest = json.loads((out / "inputs.json").read_text())
            self.assertEqual(manifest["inputs"][0]["format"], "dos-com")
            self.assertEqual(manifest["inputs"][0]["analysis_lane"], "native-dos-com")
            self.assertEqual(required_engines("dos-com"), ("ghidra",))

    def test_native_macho_is_preserved_and_enters_its_own_analysis_lane(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            (root / "ags214/orig/builds/2.14.118/").mkdir(parents=True)
            macho = bytes((0xFE, 0xED, 0xFA, 0xCE)) + bytes(64)
            (root / "ags214/orig/builds/2.14.118/game.bin").write_bytes(macho)
            out = Path(tmp) / "out"
            self.assertEqual(target.main(["--repo-root", str(root), "--output", str(out)]), 0)
            manifest = json.loads((out / "inputs.json").read_text())
            self.assertEqual(manifest["inputs"][0]["format"], "mach-o")
            self.assertEqual(manifest["inputs"][0]["analysis_lane"], "native-mach-o")
            self.assertEqual(required_engines("mach-o"), ("ghidra", "rizin", "angr"))
            self.assertEqual(manifest["quarantined_source_files"], 0)

    def test_unknown_executable_is_quarantined_and_fails_closed(self):
        (self.root / "ags214/orig/builds/2.14.118/broken.exe").write_bytes(b"not-an-image")
        self.assertEqual(self.run_prepare(), 2)
        data = json.loads((self.output / "inputs.json").read_text())
        self.assertEqual(data["quarantined_source_files"], 1)
        self.assertEqual(data["quarantined"][0]["source_path"],
                         "ags214/orig/builds/2.14.118/broken.exe")


    def test_incremental_selection_stages_only_requested_binary(self):
        selected = json.dumps(["ags206/orig/acwin.exe"])
        self.assertEqual(target.main([
            "--repo-root", str(self.root),
            "--output", str(self.output),
            "--only-paths-json", selected,
        ]), 0)
        data = json.loads((self.output / "inputs.json").read_text())
        self.assertEqual(data["staged_source_files"], 1)
        self.assertEqual(len(data["inputs"]), 1)
        self.assertEqual(data["inputs"][0]["source_path"], "ags206/orig/acwin.exe")

    def test_incremental_selection_rejects_traversal_and_unknown_paths(self):
        for selected in (["../outside.exe"], ["ags206/orig/missing.exe"]):
            with self.subTest(selected=selected):
                with self.assertRaises(SystemExit) as raised:
                    target.main([
                        "--repo-root", str(self.root),
                        "--output", str(self.output),
                        "--only-paths-json", json.dumps(selected),
                    ])
                self.assertEqual(raised.exception.code, 2)


    def test_native_real_mode_dos_mz_enters_ghidra_lane_without_quarantine(self):
        # Construct a minimal structurally valid 16-bit DOS MZ executable (1024 bytes, 512-byte header).
        data = bytearray(1024)
        data[:2] = b"MZ"
        struct.pack_into("<4H", data, 2, 0, 2, 0, 32)  # cblp=0, cp=2 (1024 B), crlc=0, cparhdr=32 (512 B)
        data[512:515] = bytes((0x90, 0x90, 0xCB))
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            (root / "ags110/orig/builds/1.1-1999").mkdir(parents=True)
            (root / "ags110/orig/builds/1.1-1999/MAKEDATA.EXE").write_bytes(data)
            out = Path(tmp) / "out"
            self.assertEqual(target.main(["--repo-root", str(root), "--output", str(out)]), 0)
            manifest = json.loads((out / "inputs.json").read_text())
            self.assertEqual(manifest["quarantined_source_files"], 0)
            self.assertEqual(manifest["inputs"][0]["format"], "dos-mz")
            self.assertEqual(manifest["inputs"][0]["architecture"], "x86-16")
            self.assertEqual(manifest["inputs"][0]["analysis_lane"], "native-dos-mz")
            self.assertEqual(required_engines("dos-mz"), ("ghidra",))

    def test_truncated_or_broken_upx_dos_mz_still_quarantines(self):
        # Truncated MZ header (cparhdr=0, cp=0) must still fail closed.
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            (root / "ags110/orig/builds/1.1-1999").mkdir(parents=True)
            (root / "ags110/orig/builds/1.1-1999/BROKEN.EXE").write_bytes(b"MZ" + bytes(64))
            out = Path(tmp) / "out"
            self.assertEqual(target.main(["--repo-root", str(root), "--output", str(out)]), 2)
            manifest = json.loads((out / "inputs.json").read_text())
            self.assertEqual(manifest["quarantined_source_files"], 1)

if __name__ == "__main__":
    unittest.main()
