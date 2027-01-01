import tempfile
import unittest
from pathlib import Path

from tools.parasite_bulk import load_targets


class ParasiteMarkdownManifestTests(unittest.TestCase):
    def write_manifest(self, root, rows):
        path = root / "parasite_manifest.md"
        path.write_text(
            "# Parasite targets\n\n"
            "| Path | Type | Value |\n"
            "|---|---|---|\n"
            + "\n".join(rows) + "\n",
            encoding="utf-8",
        )
        return path

    def test_loads_ordered_hex_ranges_from_markdown(self):
        with tempfile.TemporaryDirectory() as temporary:
            path = self.write_manifest(Path(temporary), [
                "| . | array | 2 |",
                "| ./0 | array | 3 |",
                "| ./0/0 | string | first |",
                "| ./0/1 | string | 0x10 |",
                "| ./0/2 | string | 0x20 |",
                "| ./1 | array | 3 |",
                "| ./1/0 | string | second |",
                "| ./1/1 | string | 0x30 |",
                "| ./1/2 | string | 0x48 |",
            ])
            self.assertEqual(load_targets(str(path)), [
                {"name": "first", "start": 0x10, "end": 0x20},
                {"name": "second", "start": 0x30, "end": 0x48},
            ])

    def test_rejects_malformed_manifest_rows(self):
        with tempfile.TemporaryDirectory() as temporary:
            path = self.write_manifest(Path(temporary), [
                "| . | array | 1 |",
                "| ./0 | array | 2 |",
                "| ./0/0 | string | incomplete |",
                "| ./0/1 | string | 0x10 |",
            ])
            with self.assertRaisesRegex(ValueError, "array index/count mismatch"):
                load_targets(str(path))


if __name__ == "__main__":
    unittest.main()
