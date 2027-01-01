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
        rows = table_after_heading("# Example\n\n## Data\n\n| Name | Value |\n|---|---|\n| A\\\\|B | **bold** |\n", "## Data")
        self.assertEqual(rows, [{"Name": "A|B", "Value": "**bold**"}])

    def test_all_three_catalogues_parse_and_keep_full_records(self):
        builds = load_markdown_source(ROOT / "research" / "build_numbers.md")
        runs = load_markdown_index(ROOT / "DECOMPILATIONS.md")
        coff = parse_coff(ROOT / "docs" / "ORIGINAL_COFF_CORPUS.md")
        self.assertEqual(len(builds["binaries"]), 160)
        self.assertEqual(len(runs["results"]), 502)
        self.assertEqual(len(coff), 15)
        self.assertTrue(all(len(item["identity"]) == 64 for item in runs["results"]))
        self.assertTrue(all("Archive SHA-256" in row for row in coff))


if __name__ == "__main__":
    unittest.main()


def test_markdown_data_preserves_nested_types_and_escapes_cells():
    import sys
    from pathlib import Path
    sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
    from markdown_data import dump_markdown_data

    rendered = dump_markdown_data({
        "pipe|key": ["a|b", None, True, 7, 1.25, {"line": "one\ntwo"}],
        "empty": [],
    }, title="Fixture")
    assert "pipe\\\\|key" in rendered
    assert "a\\\\|b" in rendered
    assert "| ./pipe\\\\|key/1 | null |  |" in rendered
    assert "| ./pipe\\\\|key/2 | boolean | true |" in rendered
    assert "| ./pipe\\\\|key/3 | integer | 7 |" in rendered
    assert "| ./pipe\\\\|key/4 | number | 1.25 |" in rendered
    assert "| ./empty | array | 0 |" in rendered
    assert "one\\\\ntwo" in rendered

    
def test_markdown_data_round_trip_preserves_nested_values():
    from tools.markdown_data import dump_markdown_data, load_markdown_data

    value = {
        "pipe|key": ["a|b", None, True, 7, 1.25, {"line": "one\ntwo", "slash": "a\\\\b"}],
        "empty-list": [],
        "empty-object": {},
        "tilde~/key": "plain *markdown* text",
    }
    rendered = dump_markdown_data(value, title="Round-trip fixture")
    assert load_markdown_data(rendered) == value


def test_markdown_data_round_trips_nested_values_without_loss():
    import sys
    from pathlib import Path
    sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
    from markdown_data import dump_markdown_data, load_markdown_data

    original = {
        "pipe|key": ["a|b", None, True, 7, 1.25, {"line": "one\\\\ntwo", "literal": r"\\\\n"}],
        "slash/key~part": {"empty_list": [], "empty_object": {}},
        "unicode": "Málaga — café",
    }
    encoded = dump_markdown_data(original, title="Round-trip fixture")
    assert load_markdown_data(encoded) == original


def test_build_catalogue_preserves_non_numeric_pe_timestamp_evidence():
    builds = load_markdown_source(ROOT / "research" / "build_numbers.md")
    values = [item["pe_timestamp"] for item in builds["binaries"]]
    assert any(isinstance(value, str) and "T" in value for value in values)
