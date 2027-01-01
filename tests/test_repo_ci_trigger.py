import pathlib
import unittest


REPO_ROOT = pathlib.Path(__file__).resolve().parents[1]


class RepoCITriggerTests(unittest.TestCase):
    def test_push_trigger_does_not_ignore_documentation_or_test_changes(self):
        workflow = (REPO_ROOT / ".github" / "workflows" / "repo-ci.yml").read_text(
            encoding="utf-8"
        )
        self.assertNotIn("paths-ignore:", workflow)


if __name__ == "__main__":
    unittest.main()
