import json
import os
import tempfile
import unittest
from pathlib import Path

from tools.ci_decompiler_paths import select_decompiler_plan


class DecompilerRequestTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.previous_cwd = os.getcwd()
        os.chdir(self.temp.name)
        Path("research").mkdir()

    def tearDown(self):
        os.chdir(self.previous_cwd)
        self.temp.cleanup()

    def write_request(self, **overrides):
        request = {
            "schema": 1,
            "status": "pending",
            "input_paths": ["ags207/orig/builds/2.07.073/ac.exe"],
            "run_angr": True,
        }
        request.update(overrides)
        path = Path("research/decompiler-request-2.07.073.json")
        path.write_text(json.dumps(request), encoding="utf-8")
        return str(path)

    def test_pending_request_overrides_broad_workflow_change(self):
        request_path = self.write_request()
        result = select_decompiler_plan([
            ".github/workflows/agentic-decompiler.yml",
            request_path,
        ])
        self.assertEqual(
            result,
            (True, False, ["ags207/orig/builds/2.07.073/ac.exe"], True),
        )

    def test_completed_request_does_not_trigger_a_decompiler_run(self):
        request_path = self.write_request(status="complete")
        self.assertEqual(
            select_decompiler_plan([request_path]),
            (False, False, [], False),
        )

    def test_request_rejects_post_250_input(self):
        request_path = self.write_request(
            input_paths=["ags251/orig/builds/2.51.450/ac.exe"]
        )
        with self.assertRaisesRegex(ValueError, "outside the active pre-2.50 scope"):
            select_decompiler_plan([request_path])

    def test_post250_and_major_three_inputs_are_not_selected(self):
        self.assertEqual(
            select_decompiler_plan([
                "ags251/orig/builds/2.51.450/ac.exe",
                "ags300/orig/builds/3.00.001/ac.exe",
            ]),
            (False, False, [], False),
        )

    def test_version_rooted_original_build_is_selected(self):
        self.assertEqual(
            select_decompiler_plan(["ags206/orig/builds/2.06.054/ac.coff"]),
            (True, False, ["ags206/orig/builds/2.06.054/ac.coff"], False),
        )

    def test_pre200_version_rooted_original_is_allowed(self):
        self.assertEqual(
            select_decompiler_plan(["ags100/orig/builds/1.00.001/ac.exe"]),
            (True, False, ["ags100/orig/builds/1.00.001/ac.exe"], False),
        )

    def test_new_version_owned_binary_without_legacy_source_is_selected(self):
        path = "ags206/orig/builds/2.06.054/new-game.exe"
        self.assertEqual(select_decompiler_plan([path]),
                         (True, False, [path], False))

    def test_coff_converter_change_runs_full_matrix(self):
        self.assertEqual(
            select_decompiler_plan(["tools/coff_i386_to_pe32.py"]),
            (True, True, [], False),
        )

    def test_decompiler_tool_change_without_request_runs_full_matrix(self):
        self.assertEqual(
            select_decompiler_plan(["tools/prepare_decompiler_inputs.py"]),
            (True, True, [], False),
        )


if __name__ == "__main__":
    unittest.main()
