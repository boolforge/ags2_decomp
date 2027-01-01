import hashlib
import json
import re
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
VERIFIED = "original-located-and-hash-verified"
ARCHIVES = {
    "2.50.390": "ags_25.zip",
    "2.51.440": "ags_251a.zip",
    "2.52.455": "ags_252.zip",
    "2.54.522": "ags_254.zip",
    "2.55.560": "ags_255.zip",
    "2.56.627": "ags_256d.zip",
    "2.61.747": "ags_261.zip",
    "2.62.772": "ags_262.zip",
    "2.70.864": "ags_27.zip",
    "2.71.894": "ags_271.zip",
    "2.72.920": "ags_272.zip",
}


class AdditionalDriveArchiveRecoveryTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        from tools.render_build_numbers import load_markdown_source
        cls.catalog = load_markdown_source(ROOT / "research/build_numbers.md")["binaries"]

    def test_all_additional_archive_builds_have_exact_committed_originals(self):
        total = 0
        for build, archive_name in ARCHIVES.items():
            manifest_paths = list(ROOT.glob(f"ags*/orig/builds/{build}/missing-binaries.json"))
            self.assertEqual(len(manifest_paths), 1, f"{build}: expected one canonical manifest")
            build_dir = manifest_paths[0].parent
            manifest = json.loads(manifest_paths[0].read_text(encoding="utf-8"))
            self.assertEqual(manifest["build_directory"], build)
            self.assertEqual(manifest["status"], VERIFIED)
            self.assertEqual(manifest["source_catalog"], "research/build_numbers.json")

            expected_rows = [
                row for row in self.catalog
                if row.get("build") == build and row.get("group") == "bin"
            ]
            self.assertTrue(expected_rows, build)
            manifest_rows = manifest["expected_files"]
            self.assertEqual(
                {
                    (row["filename"], row["expected_sha256"], row["container"])
                    for row in manifest_rows
                },
                {(row["file"], row["sha256"], row["container"]) for row in expected_rows},
            )

            for row in manifest_rows:
                self.assertEqual(row["status"], VERIFIED)
                self.assertEqual(row["actual_sha256"], row["expected_sha256"])
                binary = build_dir / row["filename"]
                self.assertTrue(binary.is_file(), str(binary))
                self.assertEqual(
                    hashlib.sha256(binary.read_bytes()).hexdigest(),
                    row["expected_sha256"],
                    str(binary),
                )
            total += len(manifest_rows)

            provenance = json.loads(
                (build_dir / "recovery-provenance.json").read_text(encoding="utf-8")
            )
            self.assertEqual(provenance["build_directory"], build)
            self.assertEqual(provenance["source"]["archive"], archive_name)
            self.assertRegex(provenance["source"]["archive_sha256"], r"^[0-9a-f]{64}$")
            self.assertTrue(provenance["source"]["drive_file_id"])
            recorded = {
                (row["filename"], row["sha256"])
                for row in provenance["files"]
            }
            verified = {
                (row["filename"], row["expected_sha256"])
                for row in manifest_rows
            }
            self.assertEqual(recorded, verified)

        self.assertEqual(total, 18)


if __name__ == "__main__":
    unittest.main()
