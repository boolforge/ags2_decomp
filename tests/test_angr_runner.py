import json
import os
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch
from pathlib import Path

from tools import angr_runner


class CheckpointFileTests(unittest.TestCase):
    def test_only_matching_identity_reuses_rows(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            metadata = root / "identity.json"
            rows = root / "functions.jsonl"
            identity = {"schema": 1, "binary_sha256": "a" * 64, "angr_version": "test"}
            angr_runner.atomic_json(metadata, identity)
            angr_runner.append_checkpoint(rows, {
                "address": 4096, "pseudocode": "int f(void) { return 0; }",
                "decompiler_errors": [],
            })
            self.assertIn(4096, angr_runner.load_checkpoint(metadata, rows, identity))
            changed = {**identity, "binary_sha256": "b" * 64}
            self.assertEqual(angr_runner.load_checkpoint(metadata, rows, changed), {})

    def test_large_checkpoint_is_streamed_without_read_bytes(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            metadata, rows = root / "identity.json", root / "functions.jsonl"
            identity = {"schema": 1, "binary_sha256": "c" * 64}
            angr_runner.atomic_json(metadata, identity)
            for address in range(1, 2501):
                angr_runner.append_checkpoint(rows, {
                    "address": address, "pseudocode": f"int f{address}(void) {{ return 0; }}",
                    "decompiler_errors": [],
                })
            with patch.object(Path, "read_bytes", side_effect=AssertionError("whole-file read")):
                loaded = angr_runner.load_checkpoint(metadata, rows, identity)
            self.assertEqual(len(loaded), 2500)
            self.assertIn(2500, loaded)

    def test_unterminated_final_record_is_ignored_but_complete_corruption_fails(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            metadata, rows = root / "identity.json", root / "functions.jsonl"
            identity = {"schema": 1}
            angr_runner.atomic_json(metadata, identity)
            rows.write_bytes(b'{"address":1,"pseudocode":"ok","decompiler_errors":[]}\n{"address":')
            self.assertEqual(set(angr_runner.load_checkpoint(metadata, rows, identity)), {1})
            rows.write_bytes(b'not-json\n')
            with self.assertRaises(json.JSONDecodeError):
                angr_runner.load_checkpoint(metadata, rows, identity)


class AngrRunnerResumeTests(unittest.TestCase):
    def write_fake_angr(self, root):
        (root / "angr.py").write_text(
            """
import json
import os
from types import SimpleNamespace
__version__ = "9.2.test"
class Function:
    def __init__(self, addr):
        self.addr, self.name, self.size, self.blocks = addr, "f_" + str(addr), 4, [1]
class Project:
    def __init__(self, binary, auto_load_libs=False, main_opts=None):
        self.main_opts = main_opts or {}
        with open(os.environ["ANGR_MAIN_OPTS"], "w", encoding="utf-8") as stream:
            json.dump(self.main_opts, stream)
        self.arch = SimpleNamespace(name="X86", bits=32)
        self.entry = 1
        self.loader = SimpleNamespace(main_object=SimpleNamespace(
            contains_addr=lambda address: 0x1000 <= address < 0x3000
        ))
        self.kb = SimpleNamespace(functions={1: Function(1), 2: Function(2)})
        self.analyses = SimpleNamespace(CFGFast=self.cfg, Decompiler=self.decompile)
    def cfg(self, **kwargs):
        with open(os.environ["ANGR_CFG_OPTS"], "w", encoding="utf-8") as stream:
            json.dump(kwargs, stream)
        with open(os.environ["ANGR_CFG_CALLS"], "a", encoding="utf-8") as stream:
            stream.write("cfg\\n")
        return SimpleNamespace(model="cfg", graph=SimpleNamespace(edges=lambda: []))
    def decompile(self, function, **kwargs):
        with open(os.environ["ANGR_CALLS"], "a", encoding="utf-8") as stream:
            stream.write(str(function.addr) + "\\n")
            stream.flush()
        if function.addr == 2 and os.environ.get("ANGR_SLEEP") == "1":
            import time
            time.sleep(20)
        return SimpleNamespace(codegen=SimpleNamespace(text="int f(void) { return 0; }"), errors=[])
""",
            encoding="utf-8",
        )

    def invoke(self, root, binary, output, checkpoint, sleep=False, timeout=20, loader_options=None):
        env = dict(os.environ)
        env["PYTHONPATH"] = str(root) + os.pathsep + env.get("PYTHONPATH", "")
        env["ANGR_CALLS"] = str(root / "calls.txt")
        env["ANGR_MAIN_OPTS"] = str(root / "main-opts.json")
        env["ANGR_CFG_OPTS"] = str(root / "cfg-opts.json")
        env["ANGR_CFG_CALLS"] = str(root / "cfg-calls.txt")
        if sleep:
            env["ANGR_SLEEP"] = "1"
        else:
            env.pop("ANGR_SLEEP", None)
        command = [sys.executable, str(Path(angr_runner.__file__)), str(binary),
                   str(output), str(checkpoint)]
        if loader_options is not None:
            options_path = root / "loader-options.json"
            options_path.write_text(json.dumps(loader_options), encoding="utf-8")
            command.append(str(options_path))
        return subprocess.run(
            command, env=env, capture_output=True, text=True, timeout=timeout, check=False,
        )

    def test_interrupted_run_resumes_completed_functions(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_fake_angr(root)
            binary = root / "sample.exe"
            binary.write_bytes(b"MZ" + bytes(126))
            output, checkpoint = root / "analysis.json", root / "checkpoint"
            with self.assertRaises(subprocess.TimeoutExpired):
                self.invoke(root, binary, output, checkpoint, sleep=True, timeout=3)
            calls = (root / "calls.txt").read_text(encoding="utf-8").splitlines()
            self.assertIn("1", calls)
            self.assertTrue((checkpoint / "functions.jsonl").is_file())
            resumed = self.invoke(root, binary, output, checkpoint)
            self.assertEqual(resumed.returncode, 0, resumed.stderr)
            calls_after = (root / "calls.txt").read_text(encoding="utf-8").splitlines()
            self.assertEqual(calls_after.count("1"), 1)
            self.assertEqual(calls_after.count("2"), 2)
            data = json.loads(output.read_text(encoding="utf-8"))
            self.assertEqual(data["status"], "ok")
            self.assertEqual(data["function_count"], 2)


    def test_completed_checkpoint_reuses_cfg_snapshot_without_rebuilding_cfg(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_fake_angr(root)
            binary = root / "sample.exe"
            binary.write_bytes(b"MZ" + bytes(126))
            output, checkpoint = root / "analysis.json", root / "checkpoint"

            first = self.invoke(root, binary, output, checkpoint)
            self.assertEqual(first.returncode, 0, first.stderr)
            second = self.invoke(root, binary, output, checkpoint)
            self.assertEqual(second.returncode, 0, second.stderr)

            cfg_calls = (root / "cfg-calls.txt").read_text(encoding="utf-8").splitlines()
            function_calls = (root / "calls.txt").read_text(encoding="utf-8").splitlines()
            self.assertEqual(cfg_calls, ["cfg"])
            self.assertEqual(function_calls.count("1"), 1)
            self.assertEqual(function_calls.count("2"), 1)
            snapshot = json.loads((checkpoint / "cfg_snapshot.json").read_text(encoding="utf-8"))
            self.assertEqual(len(snapshot["functions"]), 2)
            self.assertEqual(json.loads(output.read_text(encoding="utf-8"))["status"], "ok")

    def test_blob_loader_options_are_passed_and_bound_to_checkpoint(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_fake_angr(root)
            binary = root / "sample.blob"
            binary.write_bytes(b"blob bytes")
            output, checkpoint = root / "analysis.json", root / "checkpoint"
            config = {
                "main_opts": {
                    "backend": "blob", "arch": "i386", "base_addr": 0,
                    "entry_point": 0x1000, "segments": [[0, 0x1000, 10]],
                },
                "cfg_options": {"regions": [[0x1000, 0x100A]]},
            }

            first = self.invoke(root, binary, output, checkpoint, loader_options=config)
            self.assertEqual(first.returncode, 0, first.stderr)
            data = json.loads(output.read_text(encoding="utf-8"))
            identity = json.loads((checkpoint / "identity.json").read_text(encoding="utf-8"))
            self.assertEqual(data["loader"]["options"], config)
            self.assertEqual(identity["loader_config"], config)
            self.assertEqual(identity["cfg_options"]["regions"], [[0x1000, 0x100A]])
            self.assertEqual(json.loads((root / "main-opts.json").read_text(encoding="utf-8")), config["main_opts"])
            self.assertEqual(json.loads((root / "cfg-opts.json").read_text(encoding="utf-8"))["regions"], config["cfg_options"]["regions"])

            changed = {
                "main_opts": {**config["main_opts"], "entry_point": 0x2000},
                "cfg_options": {"regions": [[0x2000, 0x200A]]},
            }
            second = self.invoke(root, binary, output, checkpoint, loader_options=changed)
            self.assertEqual(second.returncode, 0, second.stderr)
            identity_after = json.loads((checkpoint / "identity.json").read_text(encoding="utf-8"))
            self.assertEqual(identity_after["loader_config"], changed)
            self.assertEqual(identity_after["cfg_options"]["regions"], [[0x2000, 0x200A]])
            self.assertEqual(json.loads((root / "main-opts.json").read_text(encoding="utf-8")), changed["main_opts"])
            self.assertEqual(json.loads((root / "cfg-opts.json").read_text(encoding="utf-8"))["regions"], changed["cfg_options"]["regions"])
            calls = (root / "calls.txt").read_text(encoding="utf-8").splitlines()
            self.assertEqual(calls.count("1"), 2)
            self.assertEqual(calls.count("2"), 2)

    def test_blob_cfg_region_outside_mapped_memory_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_fake_angr(root)
            binary = root / "sample.blob"
            binary.write_bytes(b"blob bytes")
            output, checkpoint = root / "analysis.json", root / "checkpoint"
            config = {
                "main_opts": {
                    "backend": "blob", "arch": "i386", "base_addr": 0,
                    "entry_point": 0x1000, "segments": [[0, 0x1000, 10]],
                },
                "cfg_options": {"regions": [[0x3000, 0x3010]]},
            }
            result = self.invoke(root, binary, output, checkpoint, loader_options=config)
            self.assertEqual(result.returncode, 2)
            data = json.loads(output.read_text(encoding="utf-8"))
            self.assertEqual(data["failure_stage"], "validate_cfg_options")
            self.assertIn("outside the mapped main object", data["error_message"])
            self.assertFalse((root / "cfg-opts.json").exists())


    def test_import_failure_still_records_input_hash(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "angr.py").write_text("raise ImportError('engine unavailable')\n", encoding="utf-8")
            binary = root / "sample.exe"
            binary.write_bytes(b"MZ" + bytes(126))
            output, checkpoint = root / "analysis.json", root / "checkpoint"
            env = dict(os.environ)
            env["PYTHONPATH"] = str(root) + os.pathsep + env.get("PYTHONPATH", "")
            failed = subprocess.run(
                [sys.executable, str(Path(angr_runner.__file__)), str(binary),
                 str(output), str(checkpoint)],
                env=env, capture_output=True, text=True, timeout=20, check=False,
            )
            self.assertEqual(failed.returncode, 2)
            data = json.loads(output.read_text(encoding="utf-8"))
            self.assertEqual(data["failure_stage"], "import_angr")
            self.assertEqual(data["error_type"], "ImportError")
            self.assertEqual(data["input_sha256"], angr_runner.sha256(binary))


if __name__ == "__main__":
    unittest.main()
