#!/usr/bin/env python3
"""Build a broad Free Fire 1.62.2 ARMv7 native index for gameplay and online systems.

Included:
- Every COW.GamePlay type (player, combat, weapon, vehicle, skills, animation,
  level entities, and nested iterator/state-machine types).
- Shared GCommon networking, UDP/TCP transport, message, replication and entity types.
- Every tcp protocol message type.
- Core COW startup, configuration, match and match-client types.
- Selected root-namespace vehicle/physics controllers.
- Relevant proto message types for match, room, player, combat and game services.

CPP2IL only supplied method RVAs for this broad symbol index, not body ends.
The Ghidra stage therefore discovers the function body by control flow and
marks it as flow-inferred. It must not be reported as an exact Cpp2IL range.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
from collections import Counter
from pathlib import Path

CORE_COW = {
    "MatchGame", "PCMatchGameClient", "NetworkImpl", "GameConfig",
    "GameStartup", "COWGameBase",
}
ROOT_PHYSICS = {
    "RCC_CarControllerV3", "RMCRealisticMotorcycleController",
    "TrikeMotorcycleController", "VehicleControllerInterface",
    "RCC_Camera", "RCC_TopCamera", "PlayerColliderChecker",
    "SpawnObjectCrossHairTrigger", "SimpleAnimationSystemComponent",
    "VehicleSkinInfoBase", "InWaterCarController",
}
GCOMMON_NETWORK = re.compile(
    r"network|udp|tcp|message|msg|packet|replic|entity|session|byte|stream|"
    r"serializ|deserializ|client|server|socket|ping|crypto|zip|compress|sync|"
    r"buffer|transport",
    re.IGNORECASE,
)
PROTO_GAMEPLAY = re.compile(
    r"match|room|game|player|weapon|vehicle|skill|revive|damage|team|battle|"
    r"server|client|network|packet|quit|spectat|ping|sync|state|drop|kill|"
    r"bullet|attack|health|zone|round",
    re.IGNORECASE,
)
FIELDS = [
    "assembly", "namespace", "type", "signature", "start_address",
    "end_address", "native_disassembly_available", "source_line",
    "method_index", "rva", "va", "range_source",
]


def native_rva(value: str) -> int | None:
    value = (value or "").strip()
    if not value or value in {"-1", "0", "0x0", "0X0"}:
        return None
    try:
        return int(value[2:], 16) if value.lower().startswith("0x") else int(value, 16)
    except ValueError:
        return None


def selected(namespace: str, type_name: str) -> bool:
    if namespace == "COW.GamePlay":
        return True
    if namespace == "GCommon":
        return GCOMMON_NETWORK.search(type_name) is not None
    if namespace == "tcp":
        return True
    if namespace == "COW":
        return type_name in CORE_COW
    if not namespace:
        return type_name in ROOT_PHYSICS
    if namespace == "proto":
        return PROTO_GAMEPLAY.search(type_name) is not None
    return False


def build(source: Path, output: Path, report_path: Path) -> dict:
    with source.open("r", encoding="utf-8-sig", newline="") as handle:
        rows = list(csv.DictReader(handle))

    candidates = []
    selected_without_rva = 0
    for row in rows:
        if row.get("assembly") != "Assembly-CSharp.dll":
            continue
        namespace = (row.get("namespace") or "").strip()
        type_name = (row.get("type_name") or "").strip()
        if not selected(namespace, type_name):
            continue
        address = native_rva(row.get("rva", ""))
        if address is None:
            selected_without_rva += 1
            continue
        candidates.append((address, row))

    candidates.sort(key=lambda item: (
        item[0], item[1].get("namespace", ""),
        item[1].get("type_name", ""), item[1].get("method_index", "")
    ))
    unique = []
    seen = set()
    aliases = 0
    for address, row in candidates:
        if address in seen:
            aliases += 1
            continue
        seen.add(address)
        unique.append((address, row))

    output.parent.mkdir(parents=True, exist_ok=True)
    type_counts = Counter()
    with output.open("w", encoding="utf-8", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=FIELDS)
        writer.writeheader()
        for address, row in unique:
            namespace = (row.get("namespace") or "").strip()
            type_name = (row.get("type_name") or "").strip()
            type_counts[(namespace, type_name)] += 1
            writer.writerow({
                "assembly": row.get("assembly", ""),
                "namespace": namespace,
                "type": type_name,
                "signature": row.get("signature", ""),
                "start_address": "0x%X" % address,
                "end_address": "",
                "native_disassembly_available": "True",
                "source_line": row.get("source_line", ""),
                "method_index": row.get("method_index", ""),
                "rva": row.get("rva", ""),
                "va": row.get("va", ""),
                "range_source": "Ghidra control-flow inference; Cpp2IL end range unavailable",
            })

    namespace_counts = Counter()
    for (namespace, _), count in type_counts.items():
        namespace_counts[namespace or "<root>"] += count

    report = {
        "target": "Free Fire 1.62.2",
        "architecture": "ARMv7",
        "source": str(source),
        "output": str(output),
        "selected_managed_method_rows": len(candidates),
        "unique_native_entry_points": len(unique),
        "duplicate_rva_aliases_skipped": aliases,
        "selected_methods_without_native_rva_skipped": selected_without_rva,
        "selected_type_count": len(type_counts),
        "body_ranges_available": 0,
        "body_ranges_missing": len(unique),
        "body_range_policy": "Ghidra control-flow inference; not an exact Cpp2IL range",
        "entries_by_namespace": dict(sorted(namespace_counts.items())),
        "types": [
            {"namespace": namespace, "type": type_name, "native_entries": count}
            for (namespace, type_name), count in sorted(type_counts.items())
        ],
    }
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    return report


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--methods", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--report", required=True, type=Path)
    args = parser.parse_args()
    print(json.dumps(build(args.methods, args.output, args.report), indent=2))


if __name__ == "__main__":
    main()
