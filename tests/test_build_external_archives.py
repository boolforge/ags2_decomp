import tempfile
import unittest
from pathlib import Path

from tools.build_external_archives import (ARCHIVE_PATHS, build_commands, dependency_build_diagnostics, stage_dependency_sources, write_dependency_diagnostics)


class ExternalArchiveBuildPlanTests(unittest.TestCase):
    def test_build_plan_compiles_each_dependency_from_the_selected_version_tree(self):
        commands = build_commands('ags207')
        self.assertEqual(len(commands), 12)
        for dependency in ('allegro', 'libamp', 'jgmod', 'seer'):
            self.assertTrue(any(f'deps\\{dependency}' in command for command in commands))
            self.assertTrue(any(f'external-{dependency}.log' in command for command in commands))
        run_commands = [command for command in commands if command.startswith('run2 ')]
        self.assertEqual(len(run_commands), 4)
        self.assertTrue(all('CROSS=1 CC=gcc CXX=g++' in command for command in run_commands))
        for dependency in ('allegro', 'libamp', 'jgmod', 'seer'):
            failure_marker = f'if errorlevel 1 echo failed > d:\\external-{dependency}.failed'
            self.assertIn(failure_marker, commands)

    def test_dependency_diagnostics_include_failure_markers_and_log_tails(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            (root / "external-allegro.log").write_text("compile start\ncompile failed\n", encoding="ascii")
            (root / "external-allegro.failed").write_text("failed", encoding="ascii")
            diagnostics = dependency_build_diagnostics(root, tail_lines=1)
            self.assertTrue(diagnostics["allegro"]["failed_marker"])
            self.assertTrue(diagnostics["allegro"]["log_present"])
            self.assertEqual(diagnostics["allegro"]["log_tail"], ["compile failed"])
            self.assertFalse(diagnostics["seer"]["log_present"])
            (root / "external-dosbox.log").write_text(
                "DOSBox failed to initialize SDL\\n[host] DOSBox exit code: 1; timed_out=false\\n",
                encoding="utf-8",
            )
            report = root / "reports" / "external-build.md"
            write_dependency_diagnostics(report, "ags207", False, diagnostics, doswork=root)
            rendered = report.read_text()
            self.assertIn("# ags207 external dependency build diagnostics", rendered)
            self.assertIn("compile failed", rendered)
            self.assertIn("DOSBox host log tail", rendered)
            self.assertIn("failed to initialize SDL", rendered)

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
