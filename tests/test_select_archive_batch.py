import csv
import json
import tempfile
import unittest
from pathlib import Path

from tools.select_archive_batch import select_from_files, select_next_offset
from tools.markdown_data import dump_markdown_data


class SelectArchiveBatchTests(unittest.TestCase):
    def rows(self, count):
        return [{"drive_file_id": "id-%d" % index} for index in range(count)]

    def test_starts_at_zero_without_state(self):
        self.assertEqual(select_next_offset(self.rows(10)), 0)

    def test_resumes_at_committed_next_offset(self):
        self.assertEqual(select_next_offset(self.rows(10), {"id-0", "id-1"}, 2), 2)

    def test_wraps_to_failed_unprocessed_rows(self):
        processed = {"id-%d" % index for index in range(10) if index != 3}
        self.assertEqual(select_next_offset(self.rows(10), processed, 7), 3)

    def test_failed_archive_waits_for_retry_backoff(self):
        rows = self.rows(3)
        processed = {"id-0", "id-2"}
        retry_after = {"id-1": 200}
        self.assertIsNone(select_next_offset(rows, processed, 1, retry_after, now=100))
        self.assertEqual(select_next_offset(rows, processed, 1, retry_after, now=200), 1)

    def test_returns_complete_when_every_archive_is_processed(self):
        rows = self.rows(4)
        self.assertIsNone(select_next_offset(rows, {row["drive_file_id"] for row in rows}, 2))

    def test_discovers_new_rows_appended_after_a_complete_pass(self):
        rows = self.rows(5)
        rows.append({"drive_file_id": "new-id"})
        processed = {row["drive_file_id"] for row in rows[:-1]}
        self.assertEqual(select_next_offset(rows, processed, 0), 5)

    def test_file_loader_reads_tsv_and_state(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            inventory = root / "inventory.tsv"
            with inventory.open("w", encoding="utf-8", newline="") as stream:
                writer = csv.DictWriter(stream, fieldnames=["drive_file_id", "path"],
                                        delimiter="\t")
                writer.writeheader()
                writer.writerow({"drive_file_id": "a", "path": "a.zip"})
                writer.writerow({"drive_file_id": "b", "path": "b.zip"})
            state = root / "state.md"
            state.write_text(dump_markdown_data({"next_offset": 1,
                                                  "processed_archive_ids": ["a"]},
                                                 title="archive state"))
            self.assertEqual(select_from_files(inventory, state), 1)


if __name__ == "__main__":
    unittest.main()
