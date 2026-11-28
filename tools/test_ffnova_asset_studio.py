import json
import tempfile
import unittest
from pathlib import Path

from tools.ffnova_asset_studio.engine import (
    AlgorithmContext, AlgorithmRegistry, EvidenceGraph,
    analyze_workspace, generate_systems, verify_workspace,
)


class EvidenceGraphTests(unittest.TestCase):
    def test_graph_rejects_dangling_edges(self):
        graph = EvidenceGraph()
        graph.add_node("a", "asset", "A")
        with self.assertRaises(ValueError):
            graph.add_edge("a", "missing", "depends-on")

    def test_duplicate_edge_merges_provenance_and_keeps_max_confidence(self):
        graph = EvidenceGraph()
        graph.add_node("a", "asset", "A")
        graph.add_node("b", "asset", "B")
        graph.add_edge("a", "b", "ref", 0.4, "one")
        graph.add_edge("a", "b", "ref", 0.8, "two")
        edge = next(iter(graph.edges.values()))
        self.assertEqual(edge.confidence, 0.8)
        self.assertEqual(edge.evidence, ["one", "two"])
        self.assertEqual(graph.validate(), [])

    def test_custom_algorithm_registration(self):
        graph = EvidenceGraph()
        context = AlgorithmContext(graph, [], Path("."))
        registry = AlgorithmRegistry()
        registry.register("custom.counter", lambda ctx: {"nodes": len(ctx.graph.nodes)})
        self.assertEqual(registry.run(context)["custom.counter"]["nodes"], 0)
        with self.assertRaises(ValueError):
            registry.register("custom.counter", lambda ctx: {})


class StudioPipelineTests(unittest.TestCase):
    def test_analyze_generate_and_verify_preserve_evidence_links(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            export = root / "export"
            reports = export / "reports"
            reports.mkdir(parents=True)
            inventory_row = {
                "source": "OBB", "container": "game.bundle", "object_index": 0,
                "path_id": "101", "type": "MonoBehaviour",
                "name": "PlayerAttributes GetSpeedByType",
                "status": "EXPORTED", "exported_paths": ["assets/PlayerAttributes.json"],
                "raw_payload_preserved": False,
            }
            (reports / "object_inventory.jsonl").write_text(
                json.dumps(inventory_row) + "\n", encoding="utf-8"
            )
            (root / "PLAYER_MOVEMENT_MODEL_RECOVERY.md").write_text(
                "# Movement\nPlayerAttributes.GetSpeedByType uses SkyboardData and TssSdtSmallFloat.\n",
                encoding="utf-8"
            )
            unity = root / "Unity"
            assets = unity / "Assets"
            assets.mkdir(parents=True)
            (assets / "Player.prefab").write_text(
                "--- !u!114 &1\nMonoBehaviour:\n"
                "  m_Script: {fileID: 11500000, guid: aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa, type: 3}\n",
                encoding="utf-8"
            )
            (assets / "Player.prefab.meta").write_text(
                "fileFormatVersion: 2\nguid: aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa\n",
                encoding="utf-8"
            )
            analysis = root / "out" / "analysis"
            summary = analyze_workspace(root, analysis, export_root=export, unity_project=unity)
            self.assertGreater(summary["graph"]["nodes"], 0)
            algorithms = json.loads((analysis / "algorithms.json").read_text(encoding="utf-8"))
            self.assertEqual(algorithms["extract.raw_payload_coverage"]["raw_missing"], 1)
            self.assertEqual(algorithms["extract.type_coverage"]["objects"], 1)
            candidates = json.loads((analysis / "system_candidates.json").read_text(encoding="utf-8"))
            movement = next(item for item in candidates if item["id"] == "movement")
            self.assertGreater(movement["support_score"], 0)
            generated = root / "out" / "generated"
            generation = generate_systems(analysis, generated, min_score=0.05)
            self.assertGreater(generation["generated_count"], 0)
            self.assertTrue((generated / "IGeneratedSystemEvidence.cs").is_file())
            generated_classes = list(generated.glob("*/*SystemCandidate.cs"))
            self.assertTrue(generated_classes)
            self.assertTrue(all("interface IGeneratedSystemEvidence" not in p.read_text(encoding="utf-8") for p in generated_classes))
            verification = verify_workspace(analysis, generated)
            self.assertEqual(verification["status"], "passed")
            self.assertTrue(verification["checks"]["all_candidate_evidence_resolves"])
            self.assertTrue(all(not spec.get("behavior_verified", False) for spec in generation["generated_systems"]))

    def test_jsonl_unity_snapshot_streams_assets_and_builds_dependency_edges(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            snapshot_dir = root / "Library" / "FFNOVAAssetStudio"
            snapshot_dir.mkdir(parents=True)
            rows = [
                {"path": "Assets/A.asset", "guid": "a" * 32, "type": "GameObject",
                 "dependencies": ["Assets/B.asset"], "subAssetTypes": ["GameObject", "Transform"]},
                {"path": "Assets/B.asset", "guid": "b" * 32, "type": "Texture2D",
                 "dependencies": []},
            ]
            (snapshot_dir / "unity_asset_snapshot.jsonl").write_text(
                "".join(json.dumps(row) + "\\n" for row in rows), encoding="utf-8"
            )
            output = root / "analysis"
            summary = analyze_workspace(root, output)
            self.assertEqual(summary["metrics"]["unity_snapshot_assets"], 2)
            graph = json.loads((output / "graph.json").read_text(encoding="utf-8"))
            self.assertEqual(
                sum(1 for edge in graph["edges"] if edge["relation"] == "unity-dependency"),
                1,
            )

    def test_empty_workspace_emits_valid_graph_reports(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            output = root / "analysis"
            summary = analyze_workspace(root, output)
            self.assertEqual(summary["graph"]["nodes"], 0)
            self.assertTrue((output / "graph.json").is_file())
            self.assertEqual(verify_workspace(output)["status"], "passed")


if __name__ == "__main__":
    unittest.main()
