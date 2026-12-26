import unittest

from tools.status_report import render


class StatusReportTests(unittest.TestCase):
    def test_status_is_an_aggregate_not_a_duplicate_version_table(self):
        rows = [
            {'version': '2.06', 'original': 'yes', 'source': 'yes', 'units': 'yes', 'decomp': '16'},
            {'version': '3.21', 'original': 'yes', 'source': 'no', 'units': '—', 'decomp': '0'},
        ]
        rendered = render(rows)
        self.assertIn('**Version roots:** 2', rendered)
        self.assertIn('| Target roots (2.00–2.50) | 1 |', rendered)
        self.assertIn('| Donor/reference roots (after 2.50) | 1 |', rendered)
        self.assertIn('| Recorded decompiler runs | 16 |', rendered)
        self.assertIn('[VERSIONS.md](VERSIONS.md)', rendered)
        self.assertNotIn('| Version |', rendered)


if __name__ == '__main__':
    unittest.main()
