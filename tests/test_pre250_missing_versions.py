import json
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

EXPECTED = {
    "2.05/base": "not-found-in-current-collection",
    "2.05/SR-1": "not-found-in-current-collection",
    "2.07/SR-1": "not-found-in-current-collection",
    "2.11/SR-1": "not-found-in-current-collection",
    "2.13/base": "confirmed-absent-after-archive-sweep",
    "2.13/SR-1": "confirmed-absent-after-archive-sweep",
    "2.13/SR-2": "confirmed-absent-after-archive-sweep",
    "2.13/SR-3": "confirmed-absent-after-archive-sweep",
    "2.14/SR-1": "not-found-in-current-collection",
    "2.14/SR-2": "not-found-in-current-collection",
    "2.15/SR-1": "not-found-in-current-collection",
    "2.5a/release": "not-found-in-current-collection",
    "2.6-SP1/release": "not-found-in-current-collection",
}


class Pre250ReleaseGapManifestTests(unittest.TestCase):
    def test_exact_release_gap_set_is_materialized(self):
        actual = {
            str(path.parent.relative_to(ROOT / "research/missing_versions"))
            for path in (ROOT / "research/missing_versions").glob("**/manifest.json")
        }
        self.assertEqual(actual, set(EXPECTED))
        self.assertEqual(len(actual), 13)

    def test_release_statuses_and_no_invented_build_numbers(self):
        for relative, expected_status in EXPECTED.items():
            path = ROOT / "research/missing_versions" / relative / "manifest.json"
            manifest = json.loads(path.read_text(encoding="utf-8"))
            self.assertEqual(manifest["status"], expected_status)
            self.assertIsNone(manifest["expected_build_number"])
            self.assertIn("Never substitute", manifest["substitution_policy"])
            if relative.startswith("2.13/"):
                self.assertTrue(manifest["confirmed_absent"])
                self.assertEqual(len(manifest["additional_search_coverage"]), 1)
            else:
                self.assertFalse(manifest["confirmed_absent"])


if __name__ == "__main__":
    unittest.main()
