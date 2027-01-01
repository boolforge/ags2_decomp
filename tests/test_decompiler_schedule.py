import random, unittest
from pathlib import Path
from tools.decompiler_schedule import SCHEDULE_CRONS, schedule_slot_for_cron, select_schedule_batch
class DecompilerScheduleTests(unittest.TestCase):
    def test_promotion_stages_existing_decomp_files_without_a_wildcard_directory_pathspec(self):
        workflow = (
            Path(__file__).resolve().parents[1]
            / '.github' / 'workflows' / 'agentic-decompiler.yml'
        ).read_text(encoding='utf-8')
        self.assertIn("find . -path './ags[0-9][0-9][0-9]/decomp/*'", workflow)
        self.assertIn('git add -- DECOMPILATIONS.md', workflow)
        self.assertNotIn("git add -- 'ags*/decomp/'", workflow)

    def test_scheduled_batches_have_distinct_concurrency_groups(self):
        workflow = (
            Path(__file__).resolve().parents[1]
            / '.github' / 'workflows' / 'agentic-decompiler.yml'
        ).read_text(encoding='utf-8')
        self.assertIn('github.event.schedule || github.run_id', workflow)
        self.assertEqual(workflow.count('github.event.schedule || github.run_id'), 1)
    def test_fifteen_slots_partition_all_inputs_once_with_balanced_batches(self):
        rows=[{"version":f"2.{i//10:02d}","key":f"key-{i:03d}"} for i in range(52)]
        batches=[select_schedule_batch(rows,slot) for slot in range(15)]
        flat=[x["key"] for batch in batches for x in batch]
        self.assertEqual(len(SCHEDULE_CRONS),15); self.assertEqual(sorted(flat),sorted(x["key"] for x in rows))
        self.assertEqual(len(flat),len(set(flat))); sizes=[len(x) for x in batches]
        self.assertLessEqual(max(sizes)-min(sizes),1); self.assertEqual(sum(sizes),52)
    def test_batch_assignment_is_independent_of_input_order(self):
        rows=[{"version":"2.06","key":f"key-{i:03d}"} for i in range(52)]
        shuffled=rows[:]; random.Random(17).shuffle(shuffled)
        for slot in range(15):
            self.assertEqual([x["key"] for x in select_schedule_batch(rows,slot)],
                             [x["key"] for x in select_schedule_batch(shuffled,slot)])
    def test_cron_maps_to_fixed_slot(self):
        self.assertEqual(schedule_slot_for_cron(SCHEDULE_CRONS[0]),0)
        self.assertEqual(schedule_slot_for_cron(SCHEDULE_CRONS[-1]),14)
        with self.assertRaises(ValueError): schedule_slot_for_cron("0 0 * * *")
    def test_rejects_invalid_slot_bounds(self):
        rows=[{"version":"2.06","key":"only"}]
        for slot,slots in ((-1,15),(15,15),(0,0),(True,15)):
            with self.assertRaises(ValueError): select_schedule_batch(rows,slot,slots)
if __name__=="__main__": unittest.main()
