import importlib.util
import os
import pathlib
import tempfile
import unittest


ROOT = pathlib.Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("judge", ROOT / "tools" / "judge.py")
judge = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(judge)


class JudgeDependencyTests(unittest.TestCase):
    def test_historical_dependency_set_is_complete(self):
        self.assertEqual(
            set(judge.DEPENDENCY_BUILDS),
            {"allegro", "libamp", "jgmod", "seer"},
        )
        self.assertEqual(
            judge.LINK_REQUIRED_VERSIONS,
            {"ags200", "ags201", "ags202", "ags203", "ags204", "ags205", "ags206", "ags207"},
        )

    def test_dependency_make_args_select_version_specific_seer_and_jgmod_wrappers(self):
        self.assertIn("DJDIR=c:/djgpp", judge._dependency_make_args("allegro", "ags205"))
        self.assertNotIn("TOOLCHAIN", judge._dependency_make_args("seer", "ags202"))
        self.assertIn("TOOLCHAIN=djgpp", judge._dependency_make_args("seer", "ags205"))
        self.assertNotIn("TOOLCHAIN", judge._dependency_make_args("jgmod", "ags202"))
        self.assertIn("TOOLCHAIN=djgpp", judge._dependency_make_args("jgmod", "ags203"))
        self.assertIn("TOOLCHAIN=djgpp", judge._dependency_make_args("seer", "ags206"))
        self.assertIn("TOOLCHAIN=djgpp", judge._dependency_make_args("jgmod", "ags207"))

    def test_archive_lookup_is_case_insensitive(self):
        with tempfile.TemporaryDirectory() as tmp:
            lib_dir = pathlib.Path(tmp) / "lib"
            lib_dir.mkdir()
            archive = lib_dir / "LIBAMP.A"
            archive.write_bytes(b"archive")
            found = judge._find_dependency_archive(tmp, "libamp.a")
            self.assertEqual(found, str(archive))

    def test_dependency_rebuild_detects_newer_sources(self):
        with tempfile.TemporaryDirectory() as tmp:
            dep = pathlib.Path(tmp) / "libamp"
            (dep / "src").mkdir(parents=True)
            (dep / "obj").mkdir()
            (dep / "lib").mkdir()
            source = dep / "src" / "player.c"
            source.write_text("int player;")
            archive = dep / "lib" / "libamp.a"
            archive.write_bytes(b"archive")
            os.utime(archive, (100, 100))
            os.utime(source, (200, 200))
            self.assertTrue(judge._dependency_sources_newer(str(dep), str(archive)))


if __name__ == "__main__":
    unittest.main()
