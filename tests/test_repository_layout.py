import unittest
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]


class RepositoryLayoutTests(unittest.TestCase):
    def test_retired_parallel_roots_do_not_return(self):
        for name in ("recovered", "decompilations", "scripts", "archive_inputs"):
            with self.subTest(path=name):
                self.assertFalse((ROOT / name).exists(), f"retired root reintroduced: {name}")

    def test_original_and_analysis_indexes_are_rooted_and_human_readable(self):
        self.assertTrue((ROOT / "ORIGINALS.md").is_file())
        self.assertTrue((ROOT / "DECOMPILATIONS.md").is_file())
        self.assertTrue((ROOT / "DECOMPILATIONS.json").is_file())
        self.assertTrue((ROOT / "STRUCTURE.md").is_file())
        self.assertTrue((ROOT / "EXECUTION_PLAN.md").is_file())

    def test_shared_scripts_live_under_tools(self):
        self.assertTrue((ROOT / "tools" / "ci_watchdog.py").is_file())
        self.assertFalse((ROOT / "scripts" / "ci_watchdog.py").exists())

    def test_version_owned_archive_is_not_in_a_parallel_archive_root(self):
        self.assertTrue(
            (ROOT / "ags251" / "orig" / "archives" / "2.51.450" / "source.zip").is_file()
        )


if __name__ == "__main__":
    unittest.main()
