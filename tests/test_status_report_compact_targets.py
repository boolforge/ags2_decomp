import unittest

from tools.status_report import render


class MeasuredStatusRenderTests(unittest.TestCase):
    def test_fixed_schema_status_row_uses_version_owned_inventory(self):
        output = render([{
            "version": "2.06",
            "root": "ags206",
            "builds": "2.06.053, 2.06.054",
            "original": "yes",
            "source": "yes",
            "units": "yes",
            "decomp": "16",
        }])
        self.assertIn("ags-measured-status/v3", output)
        self.assertIn("2.06.053, 2.06.054", output)
        self.assertIn("research/binutils-variant-matrix-20261226.md", output)
        self.assertNotIn("work/", output)
        self.assertNotIn("recovered/", output)
        self.assertNotIn("169/299", output)

    def test_dash_is_not_zero(self):
        output = render([{
            "version": "2.14", "root": "ags214", "builds": "—",
            "original": "no", "source": "no", "units": "—", "decomp": "6",
        }])
        self.assertIn("A dash means not measured or not present; it never means zero.", output)


if __name__ == "__main__":
    unittest.main()
