"""Extraction-oriented algorithm pack for FFNOVA Asset Studio.

These algorithms audit extraction output; they do not infer game behavior.
Each result is deterministic and keeps unresolved/unknown statuses visible.
"""
from __future__ import annotations

from collections import Counter, defaultdict
from typing import Any


SUCCESS_STATUSES = {
    "EXPORTED",
    "RAW_EXPORTED",
    "RAW_EXPORTED_AFTER_FAILURE",
}
FAILURE_STATUSES = {
    "NO_EXPORT_WRITTEN",
    "RAW_UNAVAILABLE",
    "EXPORT_FAILED",
    "INDEXED_NOT_EXPORTED",
}


def _asset_nodes(context: Any) -> list[Any]:
    return [
        node for node in context.graph.nodes.values()
        if node.kind == "asset" and (
            "export_status" in node.attributes or "object_type" in node.attributes
        )
    ]


def register_extraction_audit_algorithms(registry: Any) -> None:
    """Register a focused pack of extraction quality and coverage algorithms."""

    def type_coverage(context: Any) -> dict[str, Any]:
        by_type: dict[str, Counter[str]] = defaultdict(Counter)
        for node in _asset_nodes(context):
            object_type = str(node.attributes.get("object_type") or "Unknown")
            status = str(node.attributes.get("export_status") or "STATUS_UNKNOWN")
            by_type[object_type][status] += 1
        rows = []
        for object_type, counts in sorted(by_type.items()):
            total = sum(counts.values())
            exported = sum(counts[name] for name in SUCCESS_STATUSES)
            rows.append({
                "object_type": object_type,
                "objects": total,
                "exported_objects": exported,
                "not_fully_exported": total - exported,
                "coverage_ratio": round(exported / total, 6) if total else 0.0,
                "statuses": dict(sorted(counts.items())),
            })
        incomplete_objects = sum(row["not_fully_exported"] for row in rows)
        return {
            "status": "warning" if incomplete_objects else "ok",
            "object_types": len(rows),
            "incomplete_objects": incomplete_objects,
            "objects": sum(row["objects"] for row in rows),
            "items": rows,
        }

    def raw_payload_coverage(context: Any) -> dict[str, Any]:
        nodes = _asset_nodes(context)
        known = [node for node in nodes if "raw_payload_preserved" in node.attributes]
        preserved = [
            node for node in known
            if node.attributes.get("raw_payload_preserved") is True
        ]
        missing = [
            node for node in known
            if node.attributes.get("raw_payload_preserved") is False
        ]
        unknown = [node for node in nodes if "raw_payload_preserved" not in node.attributes]
        return {
            "status": "warning" if missing or unknown else "ok",
            "objects": len(nodes),
            "raw_status_known": len(known),
            "raw_preserved": len(preserved),
            "raw_missing": len(missing),
            "raw_status_unknown": len(unknown),
            "raw_preservation_ratio": round(len(preserved) / len(known), 6) if known else None,
            "items": [
                {
                    "id": node.id,
                    "name": node.label,
                    "container": node.attributes.get("container"),
                    "object_type": node.attributes.get("object_type"),
                    "export_status": node.attributes.get("export_status"),
                }
                for node in missing[:500]
            ],
        }

    def export_status_distribution(context: Any) -> dict[str, Any]:
        counts = Counter(
            str(node.attributes.get("export_status") or "STATUS_UNKNOWN")
            for node in _asset_nodes(context)
        )
        total = sum(counts.values())
        exported = sum(counts[name] for name in SUCCESS_STATUSES)
        failed = sum(counts[name] for name in FAILURE_STATUSES)
        return {
            "status": "warning" if exported < total else "ok",
            "objects": total,
            "successful_object_records": exported,
            "failed_or_incomplete_object_records": failed,
            "status_unknown": counts["STATUS_UNKNOWN"],
            "statuses": dict(sorted(counts.items())),
        }

    def container_hotspots(context: Any) -> dict[str, Any]:
        containers: dict[tuple[str, str], Counter[str]] = defaultdict(Counter)
        for node in _asset_nodes(context):
            key = (
                str(node.attributes.get("source") or "unknown"),
                str(node.attributes.get("container") or "unknown"),
            )
            containers[key][str(node.attributes.get("export_status") or "STATUS_UNKNOWN")] += 1
        rows = []
        for (source, container), counts in containers.items():
            total = sum(counts.values())
            exported = sum(counts[name] for name in SUCCESS_STATUSES)
            rows.append({
                "source": source,
                "container": container,
                "objects": total,
                "exported_objects": exported,
                "failed_or_incomplete": total - exported,
                "coverage_ratio": round(exported / total, 6) if total else 0.0,
            })
        rows.sort(key=lambda row: (
            row["failed_or_incomplete"],
            row["objects"],
            row["container"],
        ), reverse=True)
        return {
            "status": "warning" if any(row["failed_or_incomplete"] for row in rows) else "ok",
            "containers": len(rows),
            "items": rows[:200],
        }

    def export_path_collisions(context: Any) -> dict[str, Any]:
        owners: dict[str, set[str]] = defaultdict(set)
        for edge in context.graph.edges.values():
            if edge.relation != "exported-as":
                continue
            target = context.graph.nodes.get(edge.target)
            if target is not None:
                owners[target.label].add(edge.source)
        collisions = [
            {"exported_path": path, "object_ids": sorted(object_ids)}
            for path, object_ids in owners.items()
            if len(object_ids) > 1
        ]
        collisions.sort(key=lambda row: (-len(row["object_ids"]), row["exported_path"]))
        return {
            "status": "warning" if collisions else "ok",
            "collision_count": len(collisions),
            "items": collisions[:500],
        }

    registry.register("extract.type_coverage", type_coverage)
    registry.register("extract.raw_payload_coverage", raw_payload_coverage)
    registry.register("extract.status_distribution", export_status_distribution)
    registry.register("extract.container_hotspots", container_hotspots)
    registry.register("extract.export_path_collisions", export_path_collisions)
