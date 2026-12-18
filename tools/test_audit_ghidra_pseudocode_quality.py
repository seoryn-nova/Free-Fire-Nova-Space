import unittest

from audit_ghidra_pseudocode_quality import build_audit, classify_event


class AuditGhidraQualityTests(unittest.TestCase):
    def test_tiny_range_large_output_is_p0(self):
        row = classify_event({
            "address": "0x1000", "function": "FF1622_VehicleJumpController_get_Input",
            "method": "public float get_Input() { }", "status": "decompiled",
            "function_body_source": "ARM_EHABI_EXIDX_next_entry",
            "function_body_exact": True, "function_body_range_complete": True,
            "function_body_byte_count": 4, "native_instruction_count": 1,
            "output_bytes": 51000, "pseudocode_suspect": True,
        })
        self.assertEqual(row["priority"], "P0")
        self.assertIn("tiny_native_range_large_output", row["flags"])
        self.assertIn("vehicle", row["systems"])

    def test_player_network_size_warning_is_p1(self):
        row = classify_event({
            "address": "0x2000", "function": "FF1622_PlayerNetwork_UpdateKinematics",
            "method": "public void UpdateKinematics() { }", "status": "decompiled",
            "function_body_source": "ARM_EHABI_EXIDX_next_entry",
            "function_body_exact": True, "function_body_range_complete": True,
            "function_body_byte_count": 360, "native_instruction_count": 90,
            "output_bytes": 50000, "pseudocode_suspect": True,
        })
        self.assertEqual(row["priority"], "P1")
        self.assertIn("player_replication", row["systems"])
        self.assertIn("decompiler_size_heuristic", row["flags"])

    def test_failed_event_is_p0(self):
        row = classify_event({"address": "0x3000", "method": "public void TakeDamage() { }",
                              "status": "decompile_failed"})
        self.assertEqual(row["priority"], "P0")
        self.assertIn("decompilation_not_successful", row["flags"])
        self.assertIn("range_source_missing", row["flags"])

    def test_size_warning_is_not_a_decompile_failure(self):
        row = classify_event({
            "address": "0x4000", "function": "FF1622_PlayerAttributes_GetSpeedByType",
            "method": "public float GetSpeedByType() { }", "status": "decompiled",
            "function_body_source": "ARM_EHABI_EXIDX_next_entry",
            "function_body_exact": True, "function_body_range_complete": True,
            "function_body_byte_count": 256, "native_instruction_count": 64,
            "output_bytes": 20000, "pseudocode_suspect": True,
        })
        self.assertEqual(row["status"], "decompiled")
        self.assertEqual(row["priority"], "P1")
        self.assertNotIn("decompilation_not_successful", row["flags"])

    def test_later_complete_run_supersedes_historical_failure(self):
        report = {
            "counts": {"eligible_methods": 2},
            "events": [
                {"address": "0x10", "status": "decompile_failed"},
                {"address": "0x20", "status": "decompiled",
                 "function_body_source": "ARM_EHABI_EXIDX_next_entry",
                 "function_body_exact": True, "function_body_range_complete": True,
                 "function_body_byte_count": 100, "native_instruction_count": 25,
                 "output_bytes": 1000},
            ],
        }
        rows, summary = build_audit(
            report, superseding_complete_run_id="47563988793",
            superseding_complete_method_count=2, superseding_complete_failure_count=0,
        )
        old = next(r for r in rows if r["address"] == "0x10")
        self.assertEqual(old["status"], "historical_decompile_failed_superseded")
        self.assertEqual(old["priority"], "P3")
        self.assertEqual(summary["superseding_complete_run"]["superseded_historical_failures"], 1)
        with self.assertRaises(ValueError):
            build_audit(report, "47563988793", 1, 0)

    def test_summary_counts_and_invalid_report(self):
        rows, summary = build_audit({
            "target": "Free Fire 1.62.2", "architecture": "ARMv7",
            "counts": {"eligible_methods": 2, "decompiled": 1, "decompile_failed": 1},
            "events": [
                {"address": "0x10", "status": "decompile_failed"},
                {"address": "0x20", "status": "decompiled",
                 "function_body_source": "ARM_EHABI_EXIDX_next_entry",
                 "function_body_exact": True, "function_body_range_complete": True,
                 "function_body_byte_count": 100, "native_instruction_count": 25,
                 "output_bytes": 1000},
            ],
        })
        self.assertEqual(summary["total_events"], 2)
        self.assertEqual(summary["priority_counts"]["P0"], 1)
        self.assertEqual(summary["priority_counts"]["P3"], 1)
        self.assertEqual(len(rows), 2)
        with self.assertRaises(ValueError):
            build_audit({"events": "not-an-array"})


if __name__ == "__main__":
    unittest.main()
