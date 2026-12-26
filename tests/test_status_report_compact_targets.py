import unittest

from tools.status_report import render


class MeasuredStatusRenderTests(unittest.TestCase):
    def test_fixed_schema_status_row_keeps_strict_and_normalized_metrics_separate(self):
        output = render([{
            "version": "2.06",
            "root": "ags206",
            "builds": "2.06.053, 2.06.054",
            "original": "yes",
            "source": "yes",
            "units": "yes",
            "decomp": "16",
            "normalized": "299/299",
            "instructions": "27784/27784",
            "strict": "169/299",
            "no_object": "317",
        }])
        self.assertIn("ags-measured-status/v2", output)
        self.assertIn("299/299", output)
        self.assertIn("169/299", output)
        self.assertIn("Symbols without object", output)
        self.assertNotIn("work/", output)
        self.assertNotIn("recovered/", output)

    def test_dash_is_not_zero(self):
        output = render([{
            "version": "2.14", "root": "ags214", "builds": "—",
            "original": "no", "source": "no", "units": "—", "decomp": "6",
            "normalized": "—", "instructions": "—", "strict": "—", "no_object": "—",
        }])
        self.assertIn("A dash means not measured or not present; it never means zero.", output)


if __name__ == "__main__":
    unittest.main()
