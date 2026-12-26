import unittest

from tools.markdown_data import dump_markdown_data, load_markdown_data


class MarkdownDataRoundTripTests(unittest.TestCase):
    def test_nested_values_round_trip_without_json_serialization(self):
        value = {
            "pipe|key": "literal \\\\n, pipe |, and newline\nnext",
            "slash/~key": [None, True, 17, 2.5, {"empty": [], "text": "a\\\\b"}],
            "empty-object": {},
        }
        source = dump_markdown_data(value, title="round trip")
        self.assertIn("| Path | Type | Value |", source)
        self.assertEqual(load_markdown_data(source), value)

    def test_root_array_and_empty_array_round_trip(self):
        value = [[], {}, "value", False, None]
        self.assertEqual(load_markdown_data(dump_markdown_data(value, title="array")), value)


if __name__ == "__main__":
    unittest.main()
