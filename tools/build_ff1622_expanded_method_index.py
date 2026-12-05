#!/usr/bin/env python3
"""Build the expanded Free Fire 1.62.2 ARMv7 method index with bounded bodies.

The earlier version emitted entrypoints only and relied on Ghidra flow inference.
This version derives each selected body from ELF .ARM.exidx and the next managed
RVA across all assemblies, exactly as the full-system catalogue does. Every
range is checked against the 52-method Cpp2IL native disassembly sample.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import json
import struct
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
        "GameStartup", "COWGameBase", "COWReplicationEntity",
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
    "assembly", "namespace", "type", "signature",
    "start_address", "end_address", "end_exclusive_address",
    "body_size_bytes", "native_instruction_count", "range_source",
    "ehabi_region_start", "ehabi_region_end", "native_disassembly_available",
    "source_line", "method_index", "rva", "va",
]


def parse_rva(value: str) -> int | None:
    token = (value or "").strip()
    if not token or token in {"-1", "0", "0x0", "0X0"}:
        return None
    try:
        address = int(token[2:], 16) if token.lower().startswith("0x") else int(token, 16)
    except ValueError:
        return None
    return address if address > 0 and address % 4 == 0 else None


def read_csv(path: Path) -> list[dict]:
    with path.open("r", encoding="utf-8-sig", newline="") as handle:
        return list(csv.DictReader(handle))


def read_arm_exidx(elf_path: Path) -> list[int]:
    data = elf_path.read_bytes()
    if data[:4] != b"\x7fELF" or data[4] != 1 or data[5] != 1:
        raise ValueError("Expected a 32-bit little-endian ELF")
    if struct.unpack_from("<H", data, 18)[0] != 40:
        raise ValueError("Expected EM_ARM (40)")

    shoff = struct.unpack_from("<I", data, 32)[0]
    shentsize = struct.unpack_from("<H", data, 46)[0]
    shnum = struct.unpack_from("<H", data, 48)[0]
    shstrndx = struct.unpack_from("<H", data, 50)[0]
    if shentsize != 40 or shstrndx >= shnum:
        raise ValueError("Unexpected ELF section-header layout")

    sections = [
        struct.unpack_from("<IIIIIIIIII", data, shoff + i * shentsize)
        for i in range(shnum)
    ]
    string_section = sections[shstrndx]
    names = data[string_section[4]:string_section[4] + string_section[5]]

    def section_name(offset: int) -> str:
        end = names.find(b"\x00", offset)
        return names[offset:end].decode("ascii", errors="replace")

    exidx = next(
        (section for section in sections if section_name(section[0]) == ".ARM.exidx"),
        None,
    )
    if exidx is None:
        raise ValueError("ELF has no .ARM.exidx section")

    section_address, file_offset, section_size = exidx[3], exidx[4], exidx[5]
    if section_size % 8:
        raise ValueError(".ARM.exidx size is not a multiple of 8")

    starts = []
    for index in range(section_size // 8):
        place = section_address + index * 8
        word = struct.unpack_from("<I", data, file_offset + index * 8)[0]
        prel31 = word & 0x7FFFFFFF
        displacement = prel31 - (1 << 31) if prel31 & (1 << 30) else prel31
        starts.append((place + displacement) & 0xFFFFFFFF)

    if starts != sorted(starts) or len(starts) != len(set(starts)):
        raise ValueError(".ARM.exidx function entries are not strictly ordered")
    return starts


def read_validation_ranges(path: Path) -> dict[int, tuple[int, int]]:
    ranges = {}
    for row in read_csv(path):
        start = parse_rva(row.get("start_address", ""))
        end = parse_rva(row.get("end_address", ""))
        count = int(row.get("native_instruction_count") or 0)
        if start is None or end is None or count <= 0:
            raise ValueError("Malformed validation sample row: {}".format(row))
        if end - start + 4 != count * 4:
            raise ValueError("Sample disassembly has inconsistent size at 0x{:X}".format(start))
        ranges[start] = (end, count)
    return ranges


def build(
    source: Path,
    elf_path: Path,
    output: Path,
    report_path: Path,
    validation_index: Path,
) -> dict:
    rows = read_csv(source)
    exidx_starts = read_arm_exidx(elf_path)
    validation_ranges = read_validation_ranges(validation_index)

    # Every valid managed RVA across all assemblies is a possible boundary.
    all_managed = sorted({
        address for row in rows
        for address in [parse_rva(row.get("rva", ""))]
        if address is not None
    })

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

    selected.sort(key=lambda item: (
        item[0], item[1].get("type_name", ""), item[1].get("method_index", "")
    ))

    unique = []
    seen = {}
    aliases = []
    for address, row in selected:
        if address in seen:
            aliases.append((address, row, seen[address]))
        else:
            seen[address] = row
            unique.append((address, row))

    output_rows = []
    unbounded = []
    exact_exidx_starts = 0
    split_by_managed_entry = 0
    total_bytes = 0

    for address, row in unique:
        exidx_index = bisect.bisect_right(exidx_starts, address)
        if exidx_index == 0 or exidx_index >= len(exidx_starts):
            unbounded.append(address)
            continue

        region_start = exidx_starts[exidx_index - 1]
        next_exidx = exidx_starts[exidx_index]
        managed_index = bisect.bisect_right(all_managed, address)
        next_managed = all_managed[managed_index] if managed_index < len(all_managed) else None

        candidates = [next_exidx]
        if next_managed is not None and address < next_managed < next_exidx:
            candidates.append(next_managed)
        end_exclusive = min(candidates)
        body_bytes = end_exclusive - address

        if body_bytes < 4 or body_bytes % 4:
            unbounded.append(address)
            continue

        end_address = end_exclusive - 4
        if address in exidx_starts:
            exact_exidx_starts += 1
            range_source = "ARM_EHABI_EXIDX_next_entry"
        else:
            split_by_managed_entry += 1
            range_source = "ARM_EHABI_EXIDX_plus_next_managed_RVA"

        if address in validation_ranges:
            known_end, known_count = validation_ranges[address]
            if end_address != known_end or body_bytes != known_count * 4:
                raise ValueError(
                    "EHABI range mismatch at 0x{:X}: calculated end 0x{:X}/{} bytes; "
                    "sample end 0x{:X}/{} instructions".format(
                        address, end_address, body_bytes, known_end, known_count
                    )
                )

        output_rows.append({
            "assembly": row.get("assembly", ""),
            "namespace": row.get("namespace", ""),
            "type": row.get("type_name", ""),
            "signature": row.get("signature", ""),
            "start_address": "0x{:X}".format(address),
            "end_address": "0x{:X}".format(end_address),
            "end_exclusive_address": "0x{:X}".format(end_exclusive),
            "body_size_bytes": body_bytes,
            "native_instruction_count": body_bytes // 4,
            "range_source": range_source,
            "ehabi_region_start": "0x{:X}".format(region_start),
            "ehabi_region_end": "0x{:X}".format(next_exidx - 4),
            "native_disassembly_available": "True",
            "source_line": row.get("source_line", ""),
            "method_index": row.get("method_index", ""),
            "rva": row.get("rva", ""),
            "va": row.get("va", ""),
        })
        total_bytes += body_bytes

    validation_passed = sum(
        1 for address in validation_ranges
        if any(int(row["start_address"], 16) == address for row in output_rows)
    )
    if validation_passed != len(validation_ranges):
        missing = sorted(set(validation_ranges) - {
            int(row["start_address"], 16) for row in output_rows
        })
        raise ValueError("Validation sample missing from expanded index: {}".format(
            ", ".join("0x{:X}".format(address) for address in missing)
        ))

    output.parent.mkdir(parents=True, exist_ok=True)
    with output.open("w", encoding="utf-8-sig", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=OUTPUT_FIELDS)
        writer.writeheader()
        writer.writerows(output_rows)

    type_counts = Counter((row["namespace"], row["type"]) for row in output_rows)
    report = {
        "target": "Free Fire 1.62.2",
        "architecture": "ARMv7",
        "source": str(source),
        "source_elf": str(elf_path),
        "source_ehabi_section": ".ARM.exidx",
        "output": str(output),
        "selected_managed_method_rows_with_valid_rva": len(selected),
        "unique_native_entry_points": len(unique),
        "shared_or_duplicate_rva_aliases_skipped": len(aliases),
        "selected_methods_without_native_rva_skipped": skipped_unmapped,
        "selected_type_count": len(type_counts),
        "body_ranges_available": len(output_rows),
        "body_ranges_missing": len(unbounded),
        "range_success_count": len(output_rows),
        "range_missing_count": len(unbounded),
        "exact_ehabi_function_entry_count": exact_exidx_starts,
        "ranges_split_at_next_managed_entry_inside_ehabi_region": split_by_managed_entry,
        "total_indexed_native_body_bytes": total_bytes,
        "body_range_policy": (
            "end_exclusive = min(next .ARM.exidx function entry, next managed RVA across all assemblies); "
            "end_address = end_exclusive - 4"
        ),
        "validation_sample_methods": len(validation_ranges),
        "validation_sample_ranges_exact": validation_passed,
        "validation_sample_status": "PASS" if validation_passed == len(validation_ranges) else "FAIL",
        "body_ranges_are_instruction_aligned": all(
            int(row["start_address"], 16) % 4 == 0
            and int(row["end_address"], 16) % 4 == 0
            and int(row["body_size_bytes"]) % 4 == 0
            for row in output_rows
        ),
        "types": [
            {"namespace": ns, "type": name, "native_entries": count}
            for (ns, name), count in sorted(type_counts.items())
        ],
        "original_csharp_recovered": False,
    }
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    if unbounded:
        print("WARNING: {} selected methods had no EHABI boundary".format(len(unbounded)))
    return report


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--methods", required=True, type=Path)
    parser.add_argument("--elf", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--report", required=True, type=Path)
    parser.add_argument("--validation-method-index", required=True, type=Path)
    args = parser.parse_args()
    report = build(
        args.methods, args.elf, args.output, args.report, args.validation_method_index
    )
    print(json.dumps(report, indent=2))
    if report["body_ranges_missing"]:
        raise SystemExit("Expanded EHABI method index contains unbounded methods.")


if __name__ == "__main__":
    main()
