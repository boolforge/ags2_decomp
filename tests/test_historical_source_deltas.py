import pathlib
import re
import unittest


ROOT = pathlib.Path(__file__).resolve().parents[1]


def wremap_palette_loop_start(version):
    source = (ROOT / f"ags{version:03d}" / "src" / "wgt2allg.h").read_text(
        encoding="utf-8", errors="replace"
    )
    marker = source.index("color_mapped_table[256]")
    match = re.search(
        r"for\\s*\\(\\s*jj\\s*=\\s*(\\d+)\\s*;\\s*jj\\s*<\\s*256",
        source[marker:],
    )
    if not match:
        raise AssertionError(f"wremap palette loop not found in AGS {version}")
    return int(match.group(1))


class HistoricalSourceDeltaTests(unittest.TestCase):
    def test_wremap_palette_loop_matches_original_version_family(self):
        for version in (200, 201):
            with self.subTest(version=version):
                self.assertEqual(wremap_palette_loop_start(version), 1)
        for version in (202, 203, 204, 205, 206, 207):
            with self.subTest(version=version):
                self.assertEqual(wremap_palette_loop_start(version), 0)


if __name__ == "__main__":
    unittest.main()
