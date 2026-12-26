import hashlib
import json
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BUILDS = {
    "2.51.409": ("platformerius.exe", "456ee3009e0c92c580150bfa80c286b0ffa660c45b07f708d4eeb9b9a6e5013e"),
    "2.51.450": ("sfs.exe", "b8165539f307b5e3b07f6b112390ff7ffbada9933a6cf1d4f67aa472c4e24796"),
    "2.53.491": ("jukebox2.exe", "2975157012e073d0dcf2465a99965fc4dd124786c9f0951fd40e52dedca50300"),
    "2.55.547": ("a.r.e.exe", "de296d38985879f4ffa7681ee3ead0f26ef0b82d5b49a84697288a66e746c995"),
    "2.55.555": ("songo.exe", "b16532cdf71708aa782ce787ec6d07c90a4d0c3d5d590e08c748f5d08af058db"),
    "2.55.561": ("efl.exe", "a98beed1bbd3f0d98a9993314cec451603870e7da1eb58ebff492a2b6675cf21"),
    "2.56.598": ("app.exe", "a51407462bf2098945e4244199e00b153785c7313e28d1ce81b3fa97ee212bfb"),
    "2.57.645": ("bts.exe", "e4c1eb76bfa4e7197685f386519c2055021181664db3ac8743e23f64513186f2"),
    "2.57.650": ("issein.exe", "9436296ab502e439f11cfcca269b6ef04835380388b569ae5e2492564067a9e7"),
    "2.60.684": ("spellbound.exe", "e7b56cadfc503a95bcc3bc3771999897f01829d030188e5492fae23d1ddc4ce8"),
}


class GameEmbeddedEngineRecoveryTests(unittest.TestCase):
    def test_all_game_embedded_builds_are_committed_and_hash_verified(self):
        for build, (filename, expected_hash) in BUILDS.items():
            candidates = list(ROOT.glob(f"ags*/orig/builds/{build}"))
            self.assertEqual(len(candidates), 1, f"{build}: expected one canonical build directory")
            directory = candidates[0]
            binary = directory / filename
            self.assertTrue(binary.is_file(), str(binary))
            data = binary.read_bytes()
            self.assertEqual(hashlib.sha256(data).hexdigest(), expected_hash, build)
            self.assertTrue(data.startswith(b"MZ"), build)
            self.assertIn(f"ACI version {build}".encode("ascii"), data, build)

            meta = json.loads((directory / "meta.json").read_text(encoding="utf-8"))
            self.assertEqual(meta["build"], build)
            self.assertEqual(meta["artifact_kind"], "game-bundled-engine-executable")
            self.assertFalse(meta["standalone_distribution"])
            self.assertEqual(meta["sha256"], expected_hash)
            self.assertEqual(meta["size"], len(data))

            provenance = json.loads(
                (directory / "recovery-provenance.json").read_text(encoding="utf-8")
            )
            self.assertEqual(provenance["build_directory"], build)
            self.assertEqual(provenance["files"][0]["filename"], filename)
            self.assertEqual(provenance["files"][0]["sha256"], expected_hash)
            self.assertRegex(provenance["source"]["archive_sha256"], r"^[0-9a-f]{64}$")
            self.assertTrue(provenance["source"]["drive_file_id"])


if __name__ == "__main__":
    unittest.main()
