import json
import re
import unittest
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


class Pre250MissingBinaryManifestTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        catalog = json.loads((ROOT / "research/build_numbers.json").read_text(encoding="utf-8"))
        rows = catalog["binaries"]
        present_hashes = {row["sha256"] for row in rows
                          if row.get("group") in {"orig", "recovered"}}
        cls.expected = defaultdict(list)
        for row in rows:
            if row.get("group") != "bin" or row.get("sha256") in present_hashes:
                continue
            match = re.match(r"^(\d+)\.(\d+)", row.get("build", ""))
            if match and int(match.group(1)) == 2 and int(match.group(2)) < 50:
                cls.expected[row["build"]].append(row)

    def test_every_missing_pre250_catalog_build_has_a_manifest_directory(self):
        actual = {
            path.parent.name
            for path in (ROOT / "recovered").glob("*/missing-binaries.json")
        }
        self.assertEqual(actual, set(self.expected))
        self.assertEqual(len(actual), 19)
        self.assertEqual(sum(map(len, self.expected.values())), 26)

    def test_manifest_records_exact_catalog_hashes_and_container_lanes(self):
        for build, expected_rows in self.expected.items():
            path = ROOT / "recovered" / build / "missing-binaries.json"
            manifest = json.loads(path.read_text(encoding="utf-8"))
            self.assertEqual(manifest["build_directory"], build)
            self.assertEqual(manifest["status"], "missing-from-repository")
            self.assertEqual(manifest["source_catalog"], "research/build_numbers.json")
            actual = {
                (row["filename"], row["expected_sha256"], row["container"])
                for row in manifest["expected_files"]
            }
            expected = {
                (row["file"], row["sha256"], row["container"])
                for row in expected_rows
            }
            self.assertEqual(actual, expected)
            self.assertTrue(all(row["status"] == "missing-from-repository"
                                for row in manifest["expected_files"]))

    def test_pre250_manifest_counts_include_native_windows_pe(self):
        rows = [row for group in self.expected.values() for row in group]
        self.assertEqual(sum(row["file"] == "ac.exe" for row in rows), 11)
        self.assertEqual(sum(row["file"] == "acdos.exe" for row in rows), 8)
        self.assertEqual(sum(row["file"] == "acwin.exe" for row in rows), 7)
        self.assertEqual(sum("pe" in row["container"].lower() for row in rows), 7)


if __name__ == "__main__":
    unittest.main()
