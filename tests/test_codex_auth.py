import json
import os
import stat
import tempfile
import unittest
from pathlib import Path

from tools.codex_auth import AuthImportError, install_auth, validate_auth


class CodexAuthImportTests(unittest.TestCase):
    def setUp(self):
        self._ci = os.environ.pop("CI", None)
        self._gha = os.environ.pop("GITHUB_ACTIONS", None)

    def tearDown(self):
        if self._ci is not None:
            os.environ["CI"] = self._ci
        if self._gha is not None:
            os.environ["GITHUB_ACTIONS"] = self._gha

    def _source(self, root):
        source = root / "oauth.json"
        source.write_text(json.dumps({
            "auth_mode": "chatgpt",
            "OPENAI_API_KEY": None,
            "tokens": {key: "placeholder" for key in (
                "access_token", "refresh_token", "id_token", "account_id"
            )},
        }), encoding="utf-8")
        return source

    def test_validates_chatgpt_oauth_export_shape(self):
        with tempfile.TemporaryDirectory() as directory:
            data = validate_auth(self._source(Path(directory)))
            self.assertEqual(data["auth_mode"], "chatgpt")
            self.assertFalse(data["OPENAI_API_KEY"])

    def test_installs_atomically_with_private_permissions(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            target = install_auth(self._source(root), root / "codex-home")
            self.assertTrue(target.is_file())
            self.assertEqual(stat.S_IMODE(target.stat().st_mode), 0o600)
            self.assertEqual(stat.S_IMODE(target.parent.stat().st_mode), 0o700)

    def test_refuses_overwrite_without_force(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source, home = self._source(root), root / "codex-home"
            install_auth(source, home)
            with self.assertRaises(AuthImportError):
                install_auth(source, home)

    def test_refuses_ci(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            os.environ["CI"] = "true"
            with self.assertRaises(AuthImportError):
                install_auth(self._source(root), root / "codex-home")

    def test_refuses_git_worktree(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            (root / ".git").mkdir()
            with self.assertRaises(AuthImportError):
                install_auth(self._source(root), root / "codex-home")

    def test_rejects_non_chatgpt_auth(self):
        with tempfile.TemporaryDirectory() as directory:
            source = Path(directory) / "bad.json"
            source.write_text('{"auth_mode":"api"}', encoding="utf-8")
            with self.assertRaises(AuthImportError):
                validate_auth(source)


if __name__ == "__main__":
    unittest.main()
