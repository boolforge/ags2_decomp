import importlib.util
import pathlib
import tempfile
import unittest


ROOT = pathlib.Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("ci_tree", ROOT / "tools" / "ci_tree.py")
ci_tree = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(ci_tree)


class CiTreeLibampBuildTests(unittest.TestCase):
    def test_build_makefile_builds_libamp_before_executable(self):
        makefile = ci_tree.build_makefile_text("ags205", ["AC.O", "ACSETUP.O"])
        self.assertIn("all: $(LIBAMP_LIB) ac.exe", makefile)
        self.assertIn("$(LIBAMP_LIB):", makefile)
        self.assertIn("$(MAKE) -C ../deps/libamp -f Makefile.dj CC=gcc AR=ar", makefile)
        self.assertIn("ac.exe: $(OBJS) $(LIBAMP_LIB)", makefile)
        self.assertIn("-L../deps/libamp/lib -lamp", makefile)

    def test_prepare_libamp_build_directories(self):
        with tempfile.TemporaryDirectory() as tmp:
            deps = pathlib.Path(tmp) / "deps"
            libamp = deps / "libamp"
            libamp.mkdir(parents=True)
            self.assertTrue(ci_tree.prepare_libamp_build_dirs(str(deps)))
            self.assertTrue((libamp / "obj").is_dir())
            self.assertTrue((libamp / "lib").is_dir())


if __name__ == "__main__":
    unittest.main()
