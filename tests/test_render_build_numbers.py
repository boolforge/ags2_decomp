import tempfile
import unittest
from pathlib import Path

from tools.render_build_numbers import load_markdown_source, render


class RenderBuildNumbersTests(unittest.TestCase):
    def test_markdown_is_complete_authoritative_source(self):
        path = Path("research/build_numbers.md")
        data = load_markdown_source(path)
        self.assertEqual(len(data["binaries"]), 160)
        self.assertEqual(len(data["corrections"]), 8)
        self.assertEqual(len(data["versions"]), 42)
        self.assertEqual(len(data["version_builds"]), 30)
        self.assertEqual(len(data["roots"]), 5)
        self.assertTrue(all("compiled" in row and "pe_timestamp" in row for row in data["binaries"]))
        self.assertTrue(all("canonical_paths" in row for row in data["binaries"]))
        self.assertEqual(path.read_text(encoding="utf-8"), render(data))

    def test_metadata_and_nulls_survive_markdown_round_trip(self):
        path = Path("research/build_numbers.md")
        first = load_markdown_source(path)
        second = load_markdown_source_from_text(render(first))
        self.assertEqual(first, second)
        self.assertTrue(any(row["pe_timestamp"] is None for row in first["binaries"]))
        self.assertTrue(any(row["note"] is None for row in first["binaries"]))

    def test_parser_rejects_missing_sections(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "broken.md"
            path.write_text("# incomplete\\n", encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "missing.*section"):
                load_markdown_source(path)


def load_markdown_source_from_text(text):
    import re
    from tools.render_build_numbers import load_markdown_source
    with tempfile.TemporaryDirectory() as temp:
        path = Path(temp) / "catalogue.md"
        path.write_text(text, encoding="utf-8")
        return load_markdown_source(path)


if __name__ == "__main__":
    unittest.main()
