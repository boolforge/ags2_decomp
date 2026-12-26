import os
import tempfile
import unittest

from tools.ci_tree import build_makefile_text, stage_makefile_headers


class HistoricalHeaderStagingTests(unittest.TestCase):
    def test_build_makefile_compiles_objects_without_linking_or_dependency_libraries(self):
        makefile = build_makefile_text("ags205", ["ac.o", "acdialog.o"])
        self.assertIn("objects: $(OBJS)", makefile)
        self.assertIn("all: objects", makefile)
        self.assertIn("$(CXX) -c $(INC) -o $@ $<", makefile)
        self.assertNotIn("ac.exe", makefile)
        self.assertNotIn("-lalleg", makefile)
        self.assertNotIn("-lamp", makefile)
        self.assertNotIn("LIBS =", makefile)

    def test_copies_makefile_headers_into_inc(self):
        with tempfile.TemporaryDirectory() as root:
            version_tree = os.path.join(root, "ags205")
            build_tree = os.path.join(root, "doswork", "ags205")
            sources = {
                "deps/allegro/allegro.h": "allegro",
                "deps/libamp/src/libamp.h": "libamp",
                "deps/jgmod/src/jgmod.h": "jgmod",
                "deps/seer/seer.h": "seer",
            }
            for relative, contents in sources.items():
                path = os.path.join(version_tree, relative)
                os.makedirs(os.path.dirname(path), exist_ok=True)
                with open(path, "w", encoding="utf-8") as stream:
                    stream.write(contents)

            copied = stage_makefile_headers(version_tree, build_tree)

            self.assertEqual(
                copied, ["allegro.h", "libamp.h", "jgmod.h", "seer.h"]
            )
            for name, contents in (
                ("allegro.h", "allegro"),
                ("libamp.h", "libamp"),
                ("jgmod.h", "jgmod"),
                ("seer.h", "seer"),
            ):
                with open(os.path.join(build_tree, "inc", name), encoding="utf-8") as stream:
                    self.assertEqual(stream.read(), contents)

    def test_missing_historical_header_fails_closed(self):
        with tempfile.TemporaryDirectory() as root:
            version_tree = os.path.join(root, "ags205")
            build_tree = os.path.join(root, "doswork", "ags205")
            os.makedirs(version_tree)
            with self.assertRaisesRegex(FileNotFoundError, "allegro.h"):
                stage_makefile_headers(version_tree, build_tree)


if __name__ == "__main__":
    unittest.main()
