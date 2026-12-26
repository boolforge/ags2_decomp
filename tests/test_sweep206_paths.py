import tempfile
import unittest
from pathlib import Path

from tools import judge
from tools import sweep206


class Sweep206PathTests(unittest.TestCase):
    def test_symbol_list_follows_configured_checkout(self):
        with tempfile.TemporaryDirectory() as directory:
            symbol_file = Path(directory) / "ags206" / "orig" / "ac_symbols_resolved.txt"
            symbol_file.parent.mkdir(parents=True)
            symbol_file.write_text(
                "first;4096;4111\ninvalid;not-an-address;20\nsecond;8192;8223\n",
                encoding="utf-8",
            )
            previous_root = judge.REPO
            try:
                judge.REPO = directory
                self.assertEqual(
                    sweep206.load_resolved(),
                    [("first", 4096, 4111), ("second", 8192, 8223)],
                )
            finally:
                judge.REPO = previous_root

    def test_symbol_path_is_under_the_active_repo_root(self):
        previous_root = judge.REPO
        try:
            judge.REPO = "/tmp/ags-checkout"
            self.assertEqual(
                sweep206.resolved_symbols_path(),
                "/tmp/ags-checkout/ags206/orig/ac_symbols_resolved.txt",
            )
        finally:
            judge.REPO = previous_root


if __name__ == "__main__":
    unittest.main()
