import tempfile
import unittest
from pathlib import Path

from tools.run_retdec import run_retdec


class RetDecRunnerTests(unittest.TestCase):
    def test_records_nonempty_output_and_input_hash(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "input.coff"
            binary.write_bytes(b"immutable input")
            fake = root / "retdec"
            fake.write_text(
                "#!/usr/bin/env python3\nimport pathlib,sys\na=sys.argv\n"
                "out=pathlib.Path(a[a.index('--output')+1]); out.write_text('int f(void) { return 1; }\\n')\n"
            )
            fake.chmod(0o755)
            result = run_retdec(binary, root / "out", str(fake), 10)
            self.assertEqual(result["status"], "complete")
            self.assertGreater(result["output_bytes"], 0)
            self.assertEqual(result["input_sha256"], __import__("hashlib").sha256(binary.read_bytes()).hexdigest())

    def test_non_c_output_is_not_success(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "input.coff"
            binary.write_bytes(b"immutable input")
            fake = root / "retdec"
            fake.write_text(
                "#!/usr/bin/env python3\\nimport pathlib,sys\\n"
                "out=pathlib.Path(sys.argv[sys.argv.index('--output')+1]); out.write_text('garbage output only')\\n"
            )
            fake.chmod(0o755)
            result = run_retdec(binary, root / "out", str(fake), 10)
            self.assertEqual(result["status"], "failed")
            self.assertFalse(result["output_validated_as_c"])

    def test_empty_output_is_not_success(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "input.coff"
            binary.write_bytes(b"immutable input")
            fake = root / "retdec"
            fake.write_text("#!/usr/bin/env python3\nimport sys\nsys.exit(0)\n")
            fake.chmod(0o755)
            result = run_retdec(binary, root / "out", str(fake), 10)
            self.assertEqual(result["status"], "failed")


if __name__ == "__main__":
    unittest.main()
