import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import judge, sweep, sweep206, sweep207


class SweepCompatibilityTests(unittest.TestCase):
    def test_206_symbol_path_follows_active_checkout(self):
        with tempfile.TemporaryDirectory() as directory:
            symbol_file = Path(directory) / 'ags206' / 'orig' / 'ac_symbols_resolved.txt'
            symbol_file.parent.mkdir(parents=True)
            symbol_file.write_text(
                'first;4096;4111\ninvalid;not-an-address;20\nsecond;8192;8223\n',
                encoding='utf-8',
            )
            previous_root = judge.REPO
            try:
                judge.REPO = directory
                self.assertEqual(
                    sweep206.load_resolved(),
                    [('first', 4096, 4111), ('second', 8192, 8223)],
                )
            finally:
                judge.REPO = previous_root

    def test_206_compatibility_entry_point_delegates_to_shared_sweep(self):
        with patch.object(sweep, 'main') as shared_main:
            sweep206.main(['--only', 'vga256'])
        shared_main.assert_called_once_with(['--version', 'ags206', '--only', 'vga256'])

    def test_207_compatibility_entry_point_delegates_to_shared_sweep(self):
        with patch.object(sweep, 'main') as shared_main:
            sweep207.main(['--only', 'vga256'])
        shared_main.assert_called_once_with(['--version', 'ags207', '--only', 'vga256'])

    def test_shared_sweep_accepts_explicit_argument_lists(self):
        self.assertIn('def main(argv=None):', Path(sweep.__file__).read_text(encoding='utf-8'))


if __name__ == '__main__':
    unittest.main()
