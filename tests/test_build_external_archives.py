import tempfile
import unittest
from pathlib import Path

from tools.build_external_archives import ARCHIVE_PATHS, build_commands, stage_dependency_sources


class ExternalArchiveBuildPlanTests(unittest.TestCase):
    def test_build_plan_compiles_each_dependency_from_the_selected_version_tree(self):
        commands = build_commands('ags207')
        self.assertEqual(len(commands), 8)
        for dependency in ('allegro', 'libamp', 'jgmod', 'seer'):
            self.assertTrue(any(f'deps\\{dependency}' in command for command in commands))
            self.assertTrue(any(f'external-{dependency}.log' in command for command in commands))
        self.assertTrue(all('CROSS=1 CC=gcc CXX=g++' in command for command in commands if command.startswith('run2 ')))

    def test_archive_layout_covers_all_four_version_local_dependencies(self):
        self.assertEqual(set(ARCHIVE_PATHS), {'allegro', 'libamp', 'jgmod', 'seer'})

    def test_staging_copies_only_the_selected_version_dependency_tree(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            repo = root / 'repo'
            doswork = root / 'doswork'
            for version in ('ags206', 'ags207'):
                for dependency in ('allegro', 'libamp', 'jgmod', 'seer'):
                    source = repo / version / 'deps' / dependency
                    source.mkdir(parents=True)
                    (source / 'marker.txt').write_text(version, encoding='ascii')
            staged = stage_dependency_sources(repo, '2.07', doswork)
            self.assertEqual((staged / 'seer' / 'marker.txt').read_text(), 'ags207')
            self.assertFalse((staged / 'seer' / 'marker.txt').read_text() == 'ags206')
            self.assertTrue((staged / 'allegro' / 'obj').is_dir())


if __name__ == '__main__':
    unittest.main()
