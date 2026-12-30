import os
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import symtransfer


class ObjdumpSelectionTests(unittest.TestCase):
    def test_explicit_ags_objdump_takes_precedence(self):
        with patch.dict(os.environ, {"AGS_OBJDUMP": "/custom/djgpp-objdump"}, clear=False):
            self.assertEqual(symtransfer.objdump_executable(), "/custom/djgpp-objdump")

    def test_explicit_objdump_is_supported(self):
        with patch.dict(os.environ, {"OBJDUMP": "/opt/bin/objdump"}, clear=False):
            with patch.dict(os.environ, {"AGS_OBJDUMP": ""}, clear=False):
                self.assertEqual(symtransfer.objdump_executable(), "/opt/bin/objdump")

    def test_prefers_djgpp_cross_objdump_from_toolchain(self):
        with tempfile.TemporaryDirectory() as temp:
            bindir = Path(temp) / "bin"
            bindir.mkdir()
            candidate = bindir / "i586-pc-msdosdjgpp-objdump"
            candidate.write_text("#!/bin/sh\nexit 0\n", encoding="utf-8")
            candidate.chmod(0o755)
            env = {"AGS_TOOLCHAIN": temp, "AGS_OBJDUMP": "", "OBJDUMP": ""}
            with patch.dict(os.environ, env, clear=False):
                with patch("tools.symtransfer.shutil.which", return_value="/usr/bin/objdump"):
                    self.assertEqual(symtransfer.objdump_executable(), str(candidate))

    def test_prefers_toolchain_local_objdump_alias_before_host(self):
        with tempfile.TemporaryDirectory() as temp:
            bindir = Path(temp) / "bin"
            bindir.mkdir()
            candidate = bindir / "objdump"
            candidate.write_text("#!/bin/sh\\nexit 0\\n", encoding="utf-8")
            candidate.chmod(0o755)
            env = {"AGS_TOOLCHAIN": temp, "AGS_OBJDUMP": "", "OBJDUMP": ""}
            with patch.dict(os.environ, env, clear=False):
                with patch("tools.symtransfer.shutil.which", side_effect=lambda name: "/usr/bin/objdump" if name == "objdump" else None):
                    self.assertEqual(symtransfer.objdump_executable(), str(candidate))

    def test_falls_back_to_host_objdump_when_cross_toolchain_is_absent(self):
        with patch.dict(os.environ, {"AGS_TOOLCHAIN": "/missing", "AGS_OBJDUMP": "", "OBJDUMP": ""}, clear=False):
            with patch("tools.symtransfer.shutil.which", side_effect=lambda name: "/usr/bin/objdump" if name == "objdump" else None):
                self.assertEqual(symtransfer.objdump_executable(), "/usr/bin/objdump")


if __name__ == "__main__":
    unittest.main()
