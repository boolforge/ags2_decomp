import hashlib
import json
import re
import unittest
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
ORIGINAL_VERIFIED = "original-located-and-hash-verified"
EXACT_BITMATCH = "reconstructed-compiled-exact-bitmatch"


class Pre250BinaryRecoveryManifestTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        catalog = json.loads((ROOT / "research/build_numbers.json").read_text(encoding="utf-8"))
        manifest_builds = {
            path.parent.name
            for path in (ROOT / "recovered").glob("*/missing-binaries.json")
        }
        present_hashes = {
            row["sha256"] for row in catalog["binaries"]
            if row.get("group") in {"orig", "recovered"}
        }
        cls.expected = defaultdict(list)
        for row in catalog["binaries"]:
            if (row.get("group") not in {"bin", "recovered"}
                    or (row.get("group") == "bin" and row.get("sha256") in present_hashes)
                    or row.get("build") not in manifest_builds):
                continue
            match = re.match(r"^(\d+)\.(\d+)", row.get("build", ""))
            if match and int(match.group(1)) == 2 and int(match.group(2)) < 50:
                cls.expected[row["build"]].append(row)

    def test_every_recovered_pre250_catalog_build_has_a_manifest_directory(self):
        actual = {
            path.parent.name
            for path in (ROOT / "recovered").glob("*/missing-binaries.json")
            if (match := re.match(r"^(\d+)\.(\d+)", path.parent.name))
            and int(match.group(1)) == 2 and int(match.group(2)) < 50
        }
        self.assertEqual(actual, set(self.expected))
        self.assertEqual(len(actual), 19)
        self.assertEqual(sum(map(len, self.expected.values())), 26)

    def test_manifests_and_committed_files_match_exact_catalog_hashes(self):
        for build, expected_rows in self.expected.items():
            build_dir = ROOT / "recovered" / build
            manifest = json.loads((build_dir / "missing-binaries.json").read_text(encoding="utf-8"))
            self.assertEqual(manifest["build_directory"], build)
            self.assertEqual(manifest["status"], ORIGINAL_VERIFIED)
            self.assertNotEqual(manifest["status"], EXACT_BITMATCH)
            self.assertEqual(manifest["source_catalog"], "research/build_numbers.json")

            actual = {
                (row["filename"], row["expected_sha256"])
                for row in manifest["expected_files"]
            }
            expected = {(row["file"], row["sha256"]) for row in expected_rows}
            self.assertEqual(actual, expected)
            expected_by_file = {row["file"]: row for row in expected_rows}
            for row in manifest["expected_files"]:
                catalog_row = expected_by_file[row["filename"]]
                if catalog_row["group"] == "bin":
                    self.assertEqual(row["container"], catalog_row["container"])
                else:
                    # Recovered-group manifests may describe the extracted
                    # representation (for example DJP-unpacked COFF), not the
                    # catalogue's pre-extraction container label.
                    self.assertTrue(row["container"])

            for row in manifest["expected_files"]:
                self.assertEqual(row["status"], ORIGINAL_VERIFIED)
                self.assertEqual(row["actual_sha256"], row["expected_sha256"])
                binary = build_dir / row["filename"]
                self.assertTrue(binary.is_file(), f"missing committed original: {binary}")
                actual_hash = hashlib.sha256(binary.read_bytes()).hexdigest()
                self.assertEqual(actual_hash, row["expected_sha256"], str(binary))

            provenance = json.loads((build_dir / "recovery-provenance.json").read_text(encoding="utf-8"))
            self.assertEqual(provenance["build_directory"], build)
            self.assertEqual(len(provenance["source"]["archive_sha256"]), 64)
            if "files" in provenance:
                provenance_files = provenance["files"]
            else:
                provenance_files = [{
                    "filename": provenance["filename"],
                    **provenance["extraction"],
                }]
            recorded = {(item["filename"], item["sha256"]) for item in provenance_files}
            verified = {(row["filename"], row["expected_sha256"]) for row in manifest["expected_files"]}
            self.assertEqual(recorded, verified)

    def test_pre250_recovery_counts_include_native_windows_pe(self):
        rows = [row for group in self.expected.values() for row in group]
        self.assertEqual(sum(row["file"] == "ac.exe" for row in rows), 12)
        self.assertEqual(sum(row["file"] == "acdos.exe" for row in rows), 8)
        self.assertEqual(sum(row["file"] == "acwin.exe" for row in rows), 7)
        self.assertEqual(sum("pe" in row["container"].lower() for row in rows), 8)


if __name__ == "__main__":
    unittest.main()
