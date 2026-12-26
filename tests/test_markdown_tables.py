import unittest

from tools.markdown_tables import iter_tables, table_after_heading


class MarkdownTableReaderTests(unittest.TestCase):
    def test_escaped_pipe_and_code_span_pipe(self):
        source = "| A | B |\n|---|---|\n| left\\|right | `x|y` |\n"
        self.assertEqual(list(iter_tables(source)), [
            (["A", "B"], [["left|right", "`x|y`"]])
        ])

    def test_ignores_tables_inside_backtick_and_tilde_fences(self):
        source = """# Data

```markdown
| Fake | Table |
|---|---|
| no | parse |
```

~~~text
| Also fake | Table |
|---|---|
| no | parse |
~~~

| Real | Table |
|---|---|
| yes | parse |
"""
        self.assertEqual(list(iter_tables(source)), [
            (["Real", "Table"], [["yes", "parse"]])
        ])

    def test_heading_inside_fence_does_not_select_section(self):
        source = """```markdown
## Data
| Wrong | Value |
|---|---|
| x | y |
```
## Data
| Right | Value |
|---|---|
| a | b |
"""
        self.assertEqual(table_after_heading(source, "## Data"), [
            {"Right": "Value", "Value": "b"}
        ])

    def test_malformed_row_width_fails_closed(self):
        source = "| A | B |\n|---|---|\n| only-one |\n"
        with self.assertRaisesRegex(ValueError, "row width"):
            list(iter_tables(source))

    def test_large_table_keeps_all_rows(self):
        rows = [f"| {i} | value-{i} |" for i in range(25000)]
        source = "| Index | Value |\n|---:|---|\n" + "\\n".join(rows)
        tables = list(iter_tables(source))
        self.assertEqual(len(tables[0][1]), 25000)
        self.assertEqual(tables[0][1][-1], ["24999", "value-24999"])


if __name__ == "__main__":
    unittest.main()
