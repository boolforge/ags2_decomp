import unittest
from pathlib import Path

from tools.render_build_numbers import load_markdown_source
from tools.render_decompilation_index import load_markdown_index
from tools.render_original_coff_docs import parse as parse_coff


ROOT = Path(__file__).resolve().parents[1]


class MarkdownOnlyCatalogueTests(unittest.TestCase):
    def test_legacy_top_level_json_sources_are_gone(self):
        for relative in (
            "research/build_numbers.json",
            "DECOMPILATIONS.json",
            "reports/original-coff-recovery.json",
        ):
            self.assertFalse((ROOT / relative).exists(), relative)

    def test_authoritative_reports_are_plain_markdown_not_embedded_json(self):
        paths = (
            ROOT / "research" / "build_numbers.md",
            ROOT / "DECOMPILATIONS.md",
            ROOT / "docs" / "ORIGINAL_COFF_CORPUS.md",
        )
        for path in paths:
            text = path.read_text(encoding="utf-8")
            self.assertNotIn("```json", text.lower(), path.name)
            self.assertNotIn("generated from " + path.stem + ".json", text.lower(), path.name)

    def test_markdown_parser_handles_escaped_pipes(self):
        from tools.markdown_tables import table_after_heading
        rows = table_after_heading("# Example\\n\\n## Data\\n\\n| Name | Value |\\n|---|---|\\n| A\\\\|B | **bold** |\\n", "## Data")
        self.assertEqual(rows, [{"Name": "A|B", "Value": "**bold**"}])

    def test_all_three_catalogues_parse_and_keep_full_records(self):
        builds = load_markdown_source(ROOT / "research" / "build_numbers.md")
        runs = load_markdown_index(ROOT / "DECOMPILATIONS.md")
        coff = parse_coff(ROOT / "docs" / "ORIGINAL_COFF_CORPUS.md")
        self.assertEqual(len(builds["binaries"]), 160)
        self.assertEqual(len(runs["results"]), 429)
        self.assertEqual(len(coff), 15)
        self.assertTrue(all(len(item["identity"]) == 64 for item in runs["results"]))
        self.assertTrue(all("Archive SHA-256" in row for row in coff))


if __name__ == "__main__":
    unittest.main()
