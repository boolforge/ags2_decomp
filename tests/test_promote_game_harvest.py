import hashlib
import json
import tempfile
import unittest
from pathlib import Path

from tools.promote_game_harvest import promote


class PromoteGameHarvestTests(unittest.TestCase):
    def test_promotes_only_hash_verified_pre250_raw_inputs_with_provenance(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.14.118"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            (batch / "manifest.json").write_text(json.dumps({
                "inputs": [{
                    "sha256": sha, "path": "raw/" + sha + ".exe",
                    "version": "2.14.118",
                }],
                "archives": [{
                    "drive_file_id": "drive-id",
                    "path": "games/old-game.zip",
                    "executables": [{
                        "build": "2.14.118",
                        "raw_path": "raw/" + sha + ".exe",
                        "raw_sha256": sha,
                        "sha256": sha,
                        "raw_format": "dos-mz",
                        "member": "game/ac.exe",
                    }],
                }],
            }), encoding="utf-8")
            result = promote(batch, repo, "123")
            target = repo / "recovered" / "2.14.118" / (sha + ".exe")
            evidence = repo / "research" / "harvest_batches" / "123.json"
            self.assertTrue(target.is_file())
            self.assertEqual(hashlib.sha256(target.read_bytes()).hexdigest(), sha)
            self.assertTrue(evidence.is_file())
            self.assertEqual(result["unique_verified_binaries"], 1)
            saved = json.loads(evidence.read_text(encoding="utf-8"))
            self.assertEqual(saved["records"][0]["sources"][0]["archive_id"], "drive-id")

    def test_rejects_250_and_newer_builds(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.50.395"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            (batch / "manifest.json").write_text(json.dumps({
                "archives": [{"executables": [{
                    "build": "2.50.395",
                    "raw_path": "raw/" + sha + ".exe",
                    "raw_sha256": sha,
                    "sha256": sha,
                    "raw_format": "dos-mz",
                    "member": "ac.exe",
                }]}],
            }), encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "non-pre-2.50"):
                promote(batch, repo, "124")

    def test_rejects_raw_hash_mismatch(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.14.118"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            (batch / "manifest.json").write_text(json.dumps({
                "archives": [{"executables": [{
                    "build": "2.14.118",
                    "raw_path": "raw/" + sha + ".exe",
                    "raw_sha256": "0" * 64,
                    "sha256": sha,
                    "raw_format": "dos-mz",
                    "member": "ac.exe",
                }]}],
            }), encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "SHA-256 mismatch"):
                promote(batch, repo, "125")


if __name__ == "__main__":
    unittest.main()
