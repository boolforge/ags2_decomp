import importlib.util
import pathlib
import tempfile
import unittest


ROOT = pathlib.Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("ci_tree", ROOT / "tools" / "ci_tree.py")
ci_tree = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(ci_tree)


class CiTreeLibampBuildTests(unittest.TestCase):
    def test_build_makefile_uses_historical_cpp_linker(self):
        makefile = ci_tree.build_makefile_text("ags205", ["AC.O", "ACSETUP.O"])
        self.assertIn("all: ac.exe", makefile)
        self.assertIn("ac.exe: $(OBJS)", makefile)
        self.assertIn("$(CXX) -o d:/ac.exe $(OBJS) $(LIBS)", makefile)
        self.assertNotIn("libstdcx.a", makefile)
        self.assertNotIn("$(MAKE) -C ../deps/libamp", makefile)
        self.assertIn("-L../deps/libamp/lib", makefile)
        self.assertIn("-lamp", makefile)

    def test_prepare_all_dependency_build_directories(self):
        with tempfile.TemporaryDirectory() as tmp:
            deps = pathlib.Path(tmp) / "deps"
            for name in ("allegro", "libamp", "jgmod", "seer"):
                (deps / name).mkdir(parents=True)
            self.assertTrue(ci_tree.prepare_dependency_build_dirs(str(deps)))
            for name in ("allegro", "libamp", "jgmod", "seer"):
                self.assertTrue((deps / name / "obj").is_dir())
                self.assertTrue((deps / name / "lib").is_dir())


if __name__ == "__main__":
    unittest.main()
