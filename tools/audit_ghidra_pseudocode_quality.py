#!/usr/bin/env python3
"""Prioritize Ghidra IL2CPP pseudocode for native-instruction review.

This tool creates a review queue; it does not determine whether pseudocode is
correct. Size-ratio warnings must be checked against ARM instructions and
function boundaries. Native C-like pseudocode is not original C# source.
Python 3.10+, standard library only.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
import sys
from collections import Counter
from pathlib import Path
from typing import Any

SYSTEM_PATTERNS = (
    ("network_transport", re.compile(
        r"udp|tcp|session|packet|dispatch|networkclient|networkmessage|"
        r"matchgameclient|cryptology|socket|transport|ack|ping|handshake", re.I)),
    ("player_replication", re.compile(
        r"playernetwork|playerreaper|replic|kinematic|teleport|visibility|attributes", re.I)),
    ("player_combat", re.compile(
        r"player|damage|health|revive|death|armor|hit|bullet|weapon|projectile", re.I)),
    ("vehicle", re.compile(
        r"vehicle|carcontroller|motorcycle|skateboard|jetpack|skyboard|parachut", re.I)),
    ("world_match_state", re.compile(
        r"safezone|damagezone|round|matchgame|spawn|zone|battle|bomb|football", re.I)),
)

CSV_FIELDS = (
    "priority", "address", "method", "function", "status", "systems", "flags",
    "function_body_source", "function_body_exact", "function_body_range_complete",
    "function_body_range_gap_bytes", "function_body_byte_count",
    "native_instruction_count", "output_bytes", "output_per_native_byte",
    "output_per_instruction", "output",
)


def as_int(value: Any) -> int | None:
    if value is None or value == "":
        return None
    try:
        number = int(value)
    except (TypeError, ValueError):
        return None
    return number if number >= 0 else None


def systems_for(event: dict[str, Any]) -> list[str]:
    searchable = " ".join(str(event.get(k) or "") for k in ("function", "method", "type"))
    return [name for name, pattern in SYSTEM_PATTERNS if pattern.search(searchable)]


def classify_event(event: dict[str, Any], superseding_complete_run_id: str | None = None) -> dict[str, Any]:
    """Normalize one event; optionally mark a historical failure as superseded."""
    original_status = str(event.get("status") or "unknown")
    superseded = original_status == "decompile_failed" and superseding_complete_run_id is not None
    status = "historical_decompile_failed_superseded" if superseded else original_status
    body = as_int(event.get("function_body_byte_count"))
    instructions = as_int(event.get("native_instruction_count"))
    output = as_int(event.get("output_bytes"))
    gaps = as_int(event.get("function_body_range_gap_bytes")) or 0
    source = str(event.get("function_body_source") or "")
    flags: list[str] = []

    if superseded:
        flags.append("historical_failure_superseded")
    elif status != "decompiled":
        flags.append("decompilation_not_successful")
    if not superseded and source in ("", "undefined", "None"):
        flags.append("range_source_missing")
    if event.get("function_body_exact") is False:
        flags.append("flow_inferred_range")
    if event.get("function_body_range_complete") is False or gaps:
        flags.append("range_contains_gaps")
    if event.get("pseudocode_suspect") is True:
        flags.append("decompiler_size_heuristic")

    if body is not None and body <= 8 and output is not None and output >= 4096:
        flags.append("tiny_native_range_large_output")
    elif instructions is not None and instructions <= 16 and output is not None and output >= 4096:
        flags.append("short_native_function_large_output")

    systems = systems_for(event)
    urgent = {
        "decompilation_not_successful", "range_source_missing", "range_contains_gaps",
        "tiny_native_range_large_output", "short_native_function_large_output",
    }
    if urgent.intersection(flags):
        priority = "P0"
    elif "decompiler_size_heuristic" in flags and systems:
        priority = "P1"
    elif "decompiler_size_heuristic" in flags:
        priority = "P2"
    elif "flow_inferred_range" in flags:
        priority = "P1"
    else:
        priority = "P3"

    return {
        "priority": priority,
        "address": str(event.get("address") or ""),
        "method": str(event.get("method") or ""),
        "function": str(event.get("function") or ""),
        "status": status,
        "systems": systems,
        "flags": flags,
        "function_body_source": source,
        "function_body_exact": event.get("function_body_exact"),
        "function_body_range_complete": event.get("function_body_range_complete"),
        "function_body_range_gap_bytes": gaps,
        "function_body_byte_count": body,
        "native_instruction_count": instructions,
        "output_bytes": output,
        "output_per_native_byte": round(output / body, 2) if output is not None and body else None,
        "output_per_instruction": round(output / instructions, 2) if output is not None and instructions else None,
        "output": str(event.get("output") or ""),
    }


def build_audit(
    report: dict[str, Any],
    superseding_complete_run_id: str | None = None,
    superseding_complete_method_count: int | None = None,
    superseding_complete_failure_count: int | None = None,
) -> tuple[list[dict[str, Any]], dict[str, Any]]:
    events = report.get("events")
    if not isinstance(events, list):
        raise ValueError("Report must contain an 'events' array.")
    counts = report.get("counts") if isinstance(report.get("counts"), dict) else {}
    if superseding_complete_run_id is not None:
        expected = as_int(counts.get("eligible_methods"))
        if superseding_complete_method_count != expected or superseding_complete_failure_count != 0:
            raise ValueError(
                "Superseding run must have zero failures and the same method count "
                "as this report's eligible_methods."
            )

    rows = []
    for i, event in enumerate(events):
        if not isinstance(event, dict):
            raise ValueError("Report event at index {} is not an object.".format(i))
        rows.append(classify_event(event, superseding_complete_run_id))

    rank = {"P0": 0, "P1": 1, "P2": 2, "P3": 3}
    rows.sort(key=lambda r: (
        rank.get(r["priority"], 9),
        -(r["output_per_native_byte"] or 0),
        r["address"],
    ))
    priority_counts, status_counts = Counter(), Counter()
    flag_counts, system_counts, source_counts = Counter(), Counter(), Counter()
    for row in rows:
        priority_counts[row["priority"]] += 1
        status_counts[row["status"]] += 1
        flag_counts.update(row["flags"])
        system_counts.update(row["systems"])
        source_counts[row["function_body_source"] or "missing"] += 1

    summary = {
        "target": report.get("target", ""),
        "architecture": report.get("architecture", ""),
        "output_kind": report.get("output_kind", "Ghidra native C-like pseudocode"),
        "original_csharp_recovered": report.get("original_csharp_recovered", False),
        "total_events": len(rows),
        "report_counts": counts,
        "superseding_complete_run": ({
            "run_id": superseding_complete_run_id,
            "method_count": superseding_complete_method_count,
            "failure_count": superseding_complete_failure_count,
            "superseded_historical_failures": sum(
                r["status"] == "historical_decompile_failed_superseded" for r in rows
            ),
        } if superseding_complete_run_id is not None else None),
        "priority_counts": dict(sorted(priority_counts.items())),
        "status_counts": dict(sorted(status_counts.items())),
        "flag_counts": dict(sorted(flag_counts.items())),
        "system_counts": dict(sorted(system_counts.items())),
        "range_source_counts": dict(sorted(source_counts.items())),
        "top_review_items": [
            {k: r[k] for k in (
                "priority", "address", "method", "function", "status", "systems",
                "flags", "function_body_source", "function_body_byte_count",
                "native_instruction_count", "output_bytes", "output_per_native_byte",
            )}
            for r in rows if r["priority"] in ("P0", "P1")
        ][:100],
        "interpretation": (
            "Priority is triage order, not a correctness verdict. Size-ratio flags "
            "must be checked against ARM instructions and function boundaries. "
            "Native pseudocode is not recovered original C# source."
        ),
    }
    return rows, summary


def write_outputs(rows: list[dict[str, Any]], summary: dict[str, Any],
                  csv_path: Path, json_path: Path) -> None:
    csv_path.parent.mkdir(parents=True, exist_ok=True)
    json_path.parent.mkdir(parents=True, exist_ok=True)
    with csv_path.open("w", encoding="utf-8-sig", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=CSV_FIELDS)
        writer.writeheader()
        for row in rows:
            item = dict(row)
            item["systems"] = ";".join(row["systems"])
            item["flags"] = ";".join(row["flags"])
            writer.writerow(item)
    json_path.write_text(json.dumps(summary, indent=2, ensure_ascii=True) + "\n", encoding="utf-8")


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--report", required=True, type=Path, help="Ghidra decompiler-report.json")
    parser.add_argument("--output-csv", required=True, type=Path, help="Prioritized CSV review queue")
    parser.add_argument("--output-json", required=True, type=Path, help="Compact audit summary JSON")
    parser.add_argument("--superseding-complete-run-id",
                        help="Verified later Actions run that decompiled the same complete catalogue")
    parser.add_argument("--superseding-complete-method-count", type=int,
                        help="Later run method count; must equal report eligible_methods")
    parser.add_argument("--superseding-complete-failure-count", type=int,
                        help="Later run failure count; must be zero")
    args = parser.parse_args(argv)
    try:
        report = json.loads(args.report.read_text(encoding="utf-8-sig"))
        if not isinstance(report, dict):
            raise ValueError("Top-level report JSON must be an object.")
        rows, summary = build_audit(
            report, args.superseding_complete_run_id,
            args.superseding_complete_method_count,
            args.superseding_complete_failure_count,
        )
        write_outputs(rows, summary, args.output_csv, args.output_json)
    except (OSError, json.JSONDecodeError, ValueError) as exc:
        print("ERROR: {}".format(exc), file=sys.stderr)
        return 2
    print(json.dumps({
        "total_events": summary["total_events"],
        "priority_counts": summary["priority_counts"],
        "flag_counts": summary["flag_counts"],
        "csv": str(args.output_csv),
        "json": str(args.output_json),
    }, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
