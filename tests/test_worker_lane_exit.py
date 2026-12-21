import os
import subprocess
import tempfile
import unittest
from pathlib import Path


SCRIPT = Path(__file__).resolve().parents[1] / "tools" / "lanes" / "worker_run.sh"


class WorkerLaneExitContractTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name)
        self.repo = self.root / "repo"
        self.repo.mkdir()
        (self.repo / "tools/lanes").mkdir(parents=True)
        (self.repo / "work/parasite").mkdir(parents=True)
        self.objects = self.root / "objects"
        self.objects.mkdir()
        (self.objects / "fixture.O").write_bytes(b"object")
        self.bin = self.root / "bin"
        self.bin.mkdir()
        fake_python = self.bin / "python3"
        fake_python.write_text(
            "#!/usr/bin/env bash\n"
            "for arg in \"$@\"; do\n"
            "  case \"$arg\" in */sweep_worker.py) exit \"\${FAKE_SWEEP_EXIT:-0}\";; esac\n"
            "done\nexit 0\n",
            encoding="utf-8",
        )
        fake_git = self.bin / "git"
        fake_git.write_text(
            "#!/usr/bin/env bash\n"
            "case \"$*\" in *\"diff --cached --quiet\"*) exit 1;; esac\n"
            "exit 0\n",
            encoding="utf-8",
        )
        fake_python.chmod(0o755)
        fake_git.chmod(0o755)

    def tearDown(self):
        self.temp.cleanup()

    def run_worker(self, sweep_exit, with_objects=True):
        if not with_objects:
            for path in self.objects.glob("*.O"):
                path.unlink()
        env = os.environ.copy()
        env.update({
            "PATH": str(self.bin) + os.pathsep + env["PATH"],
            "WORKER_REPO": str(self.repo),
            "WORKER_OBJ_DIR": str(self.objects),
            "WORKER_LANE": "test",
            "WORKER_VERSION": "2.06",
            "WORKER_MAX_DRAFTS": "1",
            "GITHUB_TOKEN": "",
            "FAKE_SWEEP_EXIT": str(sweep_exit),
        })
        for key in ("MEGADAEMON_LLM_GROQ", "MEGADAEMON_LLM_COHERE", "MEGADAEMON_LLM_GEMINI"):
            env.pop(key, None)
        return subprocess.run(
            ["bash", str(SCRIPT)], env=env, text=True,
            stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=30,
        )

    def test_sweep_failure_propagates_nonzero_exit(self):
        result = self.run_worker(17)
        self.assertEqual(result.returncode, 1, result.stdout)
        summary = (self.repo / "work/lanes/test/SUMMARY.md").read_text(encoding="utf-8")
        self.assertIn("sweep_worker exited 17", summary)
        self.assertIn("- failed: 1", summary)

    def test_successful_sweep_returns_zero(self):
        result = self.run_worker(0)
        self.assertEqual(result.returncode, 0, result.stdout)
        summary = (self.repo / "work/lanes/test/SUMMARY.md").read_text(encoding="utf-8")
        self.assertIn("- failed: 0", summary)

    def test_empty_lane_is_not_reported_as_success(self):
        result = self.run_worker(0, with_objects=False)
        self.assertEqual(result.returncode, 1, result.stdout)
        self.assertIn("no worker task was executed", result.stdout)


if __name__ == "__main__":
    unittest.main()
