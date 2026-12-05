#!/usr/bin/env python3
"""Build a focused Free Fire 1.62.2 ARMv7 method-entry index.

This index is intentionally broader than the original 52-method Cpp2IL
disassembly set. It uses verified IL2CPP method RVAs from methods.csv and
leaves end_address empty where no native function range was emitted. Ghidra
must infer those function bodies from control flow; the report must keep that
distinction explicit.
"""
from __future__ import annotations

import argparse
import csv
import json
from collections import Counter
from pathlib import Path

TARGET_TYPES = {
    "COW.GamePlay": {
        "Player", "PlayerNetwork", "PlayerAttributes", "Vehicle",
        "VehicleJumpController", "MultiControllerVehicle",
        "ParachutejumpCarController", "PlayerAnimComponent",
        "NewPlayerAnimationSystemComponent", "NewPlayerSRAnimationSystemComponent",
        "WeaponAnimComponent", "AutoFireWeapon", "WeaponShield", "LevelWeaponBox",
        "NetworkAIPawn", "NetworkPet", "ActionSkillPawn", "ActSkillManager",
        "HitDetectColliderHelper", "LevelDamageZone", "LevelRevivePoint",
        "LevelReviveTower", "Parachute", "AttackableEntity",
        "LevelObjectAttackableEntity", "PlayerControl", "PlayerReaper",
        "PlayerWereWolves", "LevelVehicle", "PlayerAudioComponent",
        "PlayerNetworkToken",
    },
    "COW": {
        "MatchGame", "PCMatchGameClient", "NetworkImpl", "GameConfig",
        "GameStartup", "COWReplicationEntity",
    },
    "GCommon": {
        "UDPSession", "UDPClientMessageBase", "UDPMsgPacket",
        "UDPReliableTracking", "NetworkClient", "NetworkMessageDispatcher",
        "NetworkByteStream", "ReplicationEntity", "ReplicationDataPool",
        "ReplicationData", "MatchGameClient", "NetworkSession", "UDPChecksum",
        "NetworkCryptologyUtil", "NetworkZipUtil",
    },
}

OUTPUT_FIELDS = [
    "assembly", "namespace", "type", "signature", "start_address",
    "end_address", "native_disassembly_available", "source_line",
    "method_index", "rva", "va", "range_source",
]


def parse_rva(value: str) -> int | None:
    token = (value or "").strip()
    if not token or token in {"-1", "0", "0x0", "0X0"}:
        return None
    try:
        return int(token, 16) if token.lower().startswith("0x") else int(token, 16)
    except ValueError:
        return None


def build(source: Path, output: Path, report_path: Path) -> dict:
    with source.open("r", encoding="utf-8-sig", newline="") as handle:
        rows = list(csv.DictReader(handle))

    selected = []
    skipped_unmapped = 0
    for row in rows:
        if row.get("assembly") != "Assembly-CSharp.dll":
            continue
        namespace = (row.get("namespace") or "").strip()
        type_name = (row.get("type_name") or "").strip()
        if type_name not in TARGET_TYPES.get(namespace, set()):
            continue
        address = parse_rva(row.get("rva", ""))
        if address is None:
            skipped_unmapped += 1
            continue
        selected.append((address, row))

    # A shared native RVA can represent more than one managed generic method.
    # Keep one canonical record per address and count the aliases separately.
    selected.sort(key=lambda item: (item[0], item[1].get("type_name", ""), item[1].get("method_index", "")))
    unique = []
    seen = set()
    aliases = 0
    for address, row in selected:
        if address in seen:
            aliases += 1
            continue
        seen.add(address)
        unique.append((address, row))

    output.parent.mkdir(parents=True, exist_ok=True)
    with output.open("w", encoding="utf-8", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=OUTPUT_FIELDS)
        writer.writeheader()
        for address, row in unique:
            writer.writerow({
                "assembly": row.get("assembly", ""),
                "namespace": row.get("namespace", ""),
                "type": row.get("type_name", ""),
                "signature": row.get("signature", ""),
                "start_address": "0x%X" % address,
                "end_address": "",
                "native_disassembly_available": "True",
                "source_line": row.get("source_line", ""),
                "method_index": row.get("method_index", ""),
                "rva": row.get("rva", ""),
                "va": row.get("va", ""),
                "range_source": "Ghidra flow inference; Cpp2IL end range unavailable",
            })

    type_counts = Counter((row.get("namespace", ""), row.get("type_name", "")) for _, row in unique)
    report = {
        "target": "Free Fire 1.62.2",
        "architecture": "ARMv7",
        "source": str(source),
        "output": str(output),
        "selected_managed_method_rows": len(selected),
        "unique_native_entry_points": len(unique),
        "shared_or_duplicate_rva_aliases_skipped": aliases,
        "selected_methods_without_native_rva_skipped": skipped_unmapped,
        "selected_type_count": len(type_counts),
        "body_ranges_available": 0,
        "body_ranges_missing": len(unique),
        "body_range_policy": "Ghidra control-flow inference; not an exact Cpp2IL range",
        "types": [
            {"namespace": ns, "type": t, "native_entries": count}
            for (ns, t), count in sorted(type_counts.items())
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
