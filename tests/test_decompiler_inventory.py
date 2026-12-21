import json
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import prepare_decompiler_inputs as prepare
from tools import decompiler_matrix as matrix


class PrepareInputTests(unittest.TestCase):
    def make_coff(self, path, payload=b"fixture"):
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(b"\x4c\x01" + b"\0" * 62 + payload)

    def test_stages_every_recovered_exe_repository_exe_and_original_coff(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            output = Path(tmp) / "out"
            self.make_coff(root / "recovered/2.05.046/ac.exe")
            self.make_coff(root / "recovered/2.14.118/acwin.exe")
            self.make_coff(root / "ags206/orig/acwin.exe")
            self.make_coff(root / "ags206/orig/ac.coff")
            staged, binaries, coff = prepare.stage_inputs(root, output)
            self.assertEqual(len(staged), 4)
            self.assertEqual(len([x for x in staged if x["kind"].endswith("executable")]), 3)
            self.assertEqual(len([x for x in staged if x["kind"] == "repository-coff"]), 1)
            self.assertEqual({x["version"] for x in staged if x["kind"].startswith("repository-")}, {"ags206"})
            self.assertEqual({x["source"] for x in staged}, {
                "recovered/2.05.046/ac.exe", "recovered/2.14.118/acwin.exe",
                "ags206/orig/acwin.exe", "ags206/orig/ac.coff"})
            for row in staged:
                self.assertEqual(prepare.digest(root / row["source"]), row["sha256"])
                self.assertTrue((output / row["staged"]).is_file())


    def test_pre250_filter_excludes_251_and_all_3x_binaries(self):
        self.assertTrue(prepare.is_pre250_directory("ags200"))
        self.assertTrue(prepare.is_pre250_directory("ags250"))
        self.assertTrue(prepare.is_pre250_directory("2.50.395"))
        self.assertTrue(prepare.is_pre250_directory("2.14.118"))
        self.assertFalse(prepare.is_pre250_directory("ags251"))
        self.assertFalse(prepare.is_pre250_directory("2.51.440"))
        self.assertFalse(prepare.is_pre250_directory("3.00.1000"))

    def test_staging_does_not_accidentally_include_post250_or_3x(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            output = Path(tmp) / "out"
            self.make_coff(root / "recovered/2.50.395/ac.exe")
            self.make_coff(root / "recovered/2.50.395/acwin.dll")
            self.make_coff(root / "recovered/2.50.395/game-a/game.exe")
            self.make_coff(root / "recovered/2.50.395/game-b/game.exe")
            self.make_coff(root / "recovered/2.51.440/ac.exe")
            self.make_coff(root / "recovered/3.00.1000/game.exe")
            self.make_coff(root / "ags250/orig/acwin.exe")
            self.make_coff(root / "ags251/orig/acwin.exe")
            staged, _, _ = prepare.stage_inputs(root, output)
            self.assertEqual({row["source"] for row in staged}, {
                "recovered/2.50.395/ac.exe", "recovered/2.50.395/acwin.dll", "recovered/2.50.395/game-a/game.exe", "recovered/2.50.395/game-b/game.exe", "ags250/orig/acwin.exe"})


    def test_promotes_recognized_ne_binary_to_native_input(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            binaries = root / "binaries"
            binary = binaries / "ags206" / "ACWIN.EXE"
            binary.parent.mkdir(parents=True)
            data = bytearray(128)
            data[:2] = b"MZ"
            data[0x3C:0x40] = (64).to_bytes(4, "little")
            data[64:68] = b"NE\0\0"
            binary.write_bytes(data)
            report = {"files": 1, "validated": 0, "quarantined": 1,
                      "records": [{"source_path": str(binary), "status": "quarantined",
                                   "error": "no structurally plausible i386 COFF header"}]}
            self.assertEqual(prepare.promote_native_records(report, root, binaries), 1)
            self.assertEqual(report["records"][0]["status"], "native_analyzable")
            self.assertEqual(report["records"][0]["format"], "ne")
            self.assertEqual(prepare.audit_unpack_report(report, [binary], root / "coff",
                                                         root, binaries), 0)

    def test_unpack_audit_rejects_missing_or_duplicate_source_records(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "binary.exe"
            source.write_bytes(b"MZfixture")
            coff_root = root / "coff"
            coff_root.mkdir()
            report = {"files": 0, "validated": 0, "quarantined": 0, "records": []}
            with self.assertRaisesRegex(ValueError, "coverage mismatch"):
                prepare.audit_unpack_report(report, [source], coff_root)
            report["records"] = [{"source_path": str(source), "status": "quarantined"}] * 2
            report.update(files=2, quarantined=2)
            with self.assertRaisesRegex(ValueError, "duplicate source"):
                prepare.audit_unpack_report(report, [source], coff_root)

    def test_unpack_audit_fails_closed_on_quarantined_executable(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "binary.exe"
            source.write_bytes(b"MZfixture")
            report = {"files": 1, "validated": 0, "quarantined": 1,
                      "records": [{"source_path": str(source), "status": "quarantined",
                                   "error": "unsupported format"}]}
            with self.assertRaisesRegex(ValueError, "blocks complete decompiler coverage"):
                prepare.audit_unpack_report(report, [source], root / "coff")

    def test_unpack_audit_checks_validated_artifact_hash_and_location(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "binary.exe"
            source.write_bytes(b"MZfixture")
            coff_root = root / "coff"
            artifact = coff_root / "2.06/ac.coff"
            self.make_coff(artifact)
            row = {"source_path": str(source), "status": "coff_validated",
                   "coff_path": "2.06/ac.coff", "coff_sha256": prepare.digest(artifact)}
            report = {"files": 1, "validated": 1, "quarantined": 0, "records": [row]}
            self.assertEqual(prepare.audit_unpack_report(report, [source], coff_root), 1)
            row["coff_sha256"] = "0" * 64
            with self.assertRaisesRegex(ValueError, "hash mismatch"):
                prepare.audit_unpack_report(report, [source], coff_root)

    def make_coff(self, path):
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(b"\x4c\x01" + b"\0" * 62)


class MatrixSelectionTests(unittest.TestCase):
    def row(self, key, version):
        return {"key": key, "version": version, "path": "coff/" + key + ".coff",
                "sha256": "a" * 64, "size": 100, "kind": "coff"}

    def test_pull_request_selects_all_inputs_not_only_206(self):
        rows = [self.row("ags200-a", "ags200"), self.row("ags206-b", "ags206"),
                self.row("2.14.118-c", "2.14.118"), self.row("2.50.395-d", "2.50.395")]
        selected = matrix.select_inputs(rows, event_name="pull_request")
        self.assertEqual({row["key"] for row in selected}, {row["key"] for row in rows})
        self.assertEqual(len(selected), 4)

    def test_manual_single_build_filter_is_exact(self):
        rows = [self.row("ags200-a", "ags200"), self.row("2.14.118-c", "2.14.118")]
        self.assertEqual([x["key"] for x in matrix.select_inputs(rows, requested="2.14.118")],
                         ["2.14.118-c"])
        self.assertEqual([x["key"] for x in matrix.select_inputs(rows, requested="ags200-a")],
                         ["ags200-a"])

    def test_missing_requested_build_fails_instead_of_empty_green_matrix(self):
        with self.assertRaisesRegex(ValueError, "no audited input"):
            matrix.select_inputs([self.row("ags206-b", "ags206")], requested="ags205")

    def test_empty_manifest_and_duplicate_keys_fail_closed(self):
        with self.assertRaisesRegex(ValueError, "no decompiler inputs"):
            matrix.select_inputs([])
        row = self.row("same", "ags206")
        with self.assertRaisesRegex(ValueError, "duplicate matrix key"):
            matrix.select_inputs([row, dict(row)])


    def test_matrix_file_verification_rejects_missing_hash_and_path_escape(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            payload = b"immutable input"
            path = root / "coff/input.coff"
            path.parent.mkdir()
            path.write_bytes(payload)
            row = {"path": "coff/input.coff", "size": len(payload),
                   "sha256": __import__("hashlib").sha256(payload).hexdigest()}
            self.assertTrue(matrix.verify_input_files([row], root))
            row["sha256"] = "0" * 64
            with self.assertRaisesRegex(ValueError, "SHA-256 mismatch"):
                matrix.verify_input_files([row], root)
            row["path"] = "../outside.coff"
            with self.assertRaisesRegex(ValueError, "escapes"):
                matrix.verify_input_files([row], root)
            row["path"] = "coff/missing.coff"
            with self.assertRaisesRegex(ValueError, "missing"):
                matrix.verify_input_files([row], root)

    def test_matrix_file_verification_rejects_size_mismatch(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            path = root / "input.coff"
            path.write_bytes(b"fixture")
            row = {"path": "input.coff", "size": 999,
                   "sha256": __import__("hashlib").sha256(b"fixture").hexdigest()}
            with self.assertRaisesRegex(ValueError, "size mismatch"):
                matrix.verify_input_files([row], root)

    def test_native_pe_and_ne_inputs_are_accepted_but_unknown_is_rejected(self):
        rows = [self.row("pe", "2.14.118"), self.row("ne", "2.06.053")]
        rows[0]["kind"] = "pe"
        rows[1]["kind"] = "ne"
        self.assertEqual({row["kind"] for row in matrix.select_inputs(rows)}, {"pe", "ne"})
        unknown = self.row("unknown", "2.06.053")
        unknown["kind"] = "unknown"
        with self.assertRaisesRegex(ValueError, "unsupported matrix input kind"):
            matrix.select_inputs([unknown])


if __name__ == "__main__":
    unittest.main()
