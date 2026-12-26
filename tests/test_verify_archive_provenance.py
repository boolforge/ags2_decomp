import io
import unittest
import zipfile
from unittest.mock import patch

from tools.verify_archive_provenance import DOC, expected_gap_counts, parse_manifest, transform, unique_member


class ArchiveProvenanceTests(unittest.TestCase):
    def test_markdown_manifest_has_fixed_schema_and_expected_scope(self):
        text = DOC.read_text(encoding="utf-8")
        rows = parse_manifest(text)
        self.assertEqual(len(rows), 13)
        self.assertEqual(len({row["build"] for row in rows}), 11)
        self.assertEqual(len(expected_gap_counts(text)), 31)
        self.assertEqual(sum(expected_gap_counts(text).values()), 51)
        self.assertTrue(all(row["output_path"].startswith("ags") for row in rows))

    def test_unique_member_resolves_nested_case_insensitive_basename(self):
        buffer = io.BytesIO()
        with zipfile.ZipFile(buffer, "w") as archive:
            archive.writestr("nested/path/AC.EXE", b"engine")
        with zipfile.ZipFile(io.BytesIO(buffer.getvalue())) as archive:
            self.assertEqual(unique_member(archive, "ac.exe"), "nested/path/AC.EXE")

    def test_duplicate_member_basenames_are_rejected(self):
        buffer = io.BytesIO()
        with zipfile.ZipFile(buffer, "w") as archive:
            archive.writestr("one/AC.EXE", b"one")
            archive.writestr("two/ac.exe", b"two")
        with zipfile.ZipFile(io.BytesIO(buffer.getvalue())) as archive:
            with self.assertRaises(ValueError):
                unique_member(archive, "AC.EXE")

    def test_identity_transform_preserves_bytes(self):
        payload = b"MZ\x00original sample"
        output, metadata = transform(payload, "identity")
        self.assertEqual(output, payload)
        self.assertEqual(metadata["kind"], "identity")

    def test_djp_lzo_accepts_repeated_length_padding(self):
        for padding in (b"\\x02" * 2, b"\\x04" * 4):
            with self.subTest(padding=padding.hex()):
                member = b"XXCOMP" + padding
                with patch(
                    "tools.verify_archive_provenance.blob_location",
                    return_value=(0, [], 2, len(member) - 2),
                ), patch(
                    "tools.verify_archive_provenance.lzo1x_decompress",
                    return_value=(b"MZengine", 4),
                ):
                    output, metadata = transform(member, "djp-lzo1x")
                self.assertEqual(output, b"MZengine")
                self.assertEqual(metadata["trailing_padding_hex"], padding.hex())

        member = b"XXCOMP" + b"\x04" * 4
        with patch("tools.verify_archive_provenance.blob_location", return_value=(0, [], 2, 8)), patch(
            "tools.verify_archive_provenance.lzo1x_decompress",
            return_value=(b"MZengine", 4),
        ):
            output, metadata = transform(member, "djp-lzo1x")
        self.assertEqual(output, b"MZengine")
        self.assertEqual(metadata["trailing_padding_hex"], "04040404")

    def test_djp_lzo_rejects_unknown_multi_byte_tail(self):
        member = b"XXCOMP" + b"\x04\x04\x04\x05"
        with patch("tools.verify_archive_provenance.blob_location", return_value=(0, [], 2, 8)), patch(
            "tools.verify_archive_provenance.lzo1x_decompress",
            return_value=(b"MZengine", 4),
        ):
            with self.assertRaisesRegex(ValueError, "04040405"):
                transform(member, "djp-lzo1x")


if __name__ == "__main__":
    unittest.main()
