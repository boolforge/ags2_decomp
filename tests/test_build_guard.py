import unittest

from tools.build_guard import require_built_objects


class BuildGuardTests(unittest.TestCase):
    def test_accepts_nonempty_object_set(self):
        self.assertEqual(require_built_objects(["AC.O", "ACDIALOG.O"]), ["AC.O", "ACDIALOG.O"])

    def test_rejects_zero_objects_and_includes_diagnostics(self):
        with self.assertRaisesRegex(RuntimeError, "zero object files"):
            require_built_objects([], "as.exe: invalid opcode")


if __name__ == "__main__":
    unittest.main()
