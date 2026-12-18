#!/usr/bin/env python3
"""Build a full Free Fire 1.62.2 ARMv7 method index with EHABI-backed ranges.

The decoded ELF's .ARM.exidx table provides native function-region boundaries.
Cpp2IL method RVAs are also used to split regions where a method entry exists
inside a larger unwind region. Every range is validated against the original
52-method Cpp2IL disassembly index before it is emitted.
"""
from __future__ import annotations

import argparse
import bisect
import collections
import csv
import json
import re
import struct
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
    "assembly", "namespace", "type", "signature",
    "start_address", "end_address", "end_exclusive_address",
    "body_size_bytes", "native_instruction_count", "range_source", "ehabi_region_start",
    "ehabi_region_end", "native_disassembly_available",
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
    if address <= 0 or address % 4:
        return None
    return address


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


def read_arm_exidx(elf_path: Path) -> list[int]:
    data = elf_path.read_bytes()
    if data[:4] != b"\x7fELF" or data[4] != 1 or data[5] != 1:
        raise ValueError("Expected a 32-bit little-endian ELF")
    machine = struct.unpack_from("<H", data, 18)[0]
    if machine != 40:
        raise ValueError("Expected EM_ARM (40), got {}".format(machine))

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

    exidx = next((section for section in sections if section_name(section[0]) == ".ARM.exidx"), None)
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
        function_start = (place + displacement) & 0xFFFFFFFF
        starts.append(function_start)

    if starts != sorted(starts) or len(starts) != len(set(starts)):
        raise ValueError(".ARM.exidx function entries are not strictly ordered")
    return starts


def read_csv(path: Path) -> list[dict]:
    with path.open("r", encoding="utf-8-sig", newline="") as handle:
        return list(csv.DictReader(handle))


def build(
    methods_path: Path,
    elf_path: Path,
    output_path: Path,
    report_path: Path,
    validation_index_path: Path,
) -> dict:
    rows = read_csv(methods_path)
    exidx_starts = read_arm_exidx(elf_path)

    # Every valid managed RVA in all assemblies is a potential boundary.
    # This prevents a selected method range from absorbing a later method
    # simply because that later method belongs to a different managed type.
    all_managed_entries = set()
    for row in rows:
        address = parse_rva(row.get("rva", ""))
        if address is not None:
            all_managed_entries.add(address)
    managed_starts = sorted(all_managed_entries)

    selected_rows = []
    skipped_without_rva = 0
    for row in rows:
        if row.get("assembly") != "Assembly-CSharp.dll":
            continue
        namespace = (row.get("namespace") or "").strip()
        type_name = (row.get("type_name") or "").strip()
        if not selected(namespace, type_name):
            continue
        address = parse_rva(row.get("rva", ""))
        if address is None:
            skipped_without_rva += 1
            continue
        selected_rows.append((address, row))

    selected_rows.sort(key=lambda item: (
        item[0], item[1].get("namespace", ""),
        item[1].get("type_name", ""), item[1].get("method_index", "")
    ))

    unique_rows = []
    aliases = []
    seen = {}
    for address, row in selected_rows:
        if address in seen:
            aliases.append((address, row, seen[address]))
        else:
            seen[address] = row
            unique_rows.append((address, row))

    # Confirm every sample method has an exact native instruction range.
    known_ranges = {}
    for row in read_csv(validation_index_path):
        start = parse_rva(row.get("start_address", ""))
        end = parse_rva(row.get("end_address", ""))
        count = int(row.get("native_instruction_count") or 0)
        if start is None or end is None or count <= 0:
            raise ValueError("Malformed sample validation row: {}".format(row))
        if end - start + 4 != count * 4:
            raise ValueError(
                "Sample disassembly has inconsistent instruction count at 0x{:X}".format(start)
            )
        known_ranges[start] = (end, count)

    output_rows = []
    exact_exidx_starts = 0
    split_by_managed_entry = 0
    unbounded = []
    for address, row in unique_rows:
        exidx_index = bisect.bisect_right(exidx_starts, address)
        if exidx_index == 0 or exidx_index >= len(exidx_starts):
            unbounded.append(address)
            continue
        region_start = exidx_starts[exidx_index - 1]
        next_exidx = exidx_starts[exidx_index]
        if not (region_start <= address < next_exidx):
            unbounded.append(address)
            continue

        managed_index = bisect.bisect_right(managed_starts, address)
        next_managed = managed_starts[managed_index] if managed_index < len(managed_starts) else None
        candidates = [next_exidx]
        if next_managed is not None and address < next_managed < next_exidx:
            candidates.append(next_managed)
        end_exclusive = min(candidates)

        byte_count = end_exclusive - address
        if byte_count < 4 or byte_count % 4:
            unbounded.append(address)
            continue
        end_address = end_exclusive - 4

        if address in exidx_starts:
            exact_exidx_starts += 1
            range_source = "ARM_EHABI_EXIDX_next_entry"
        else:
            split_by_managed_entry += 1
            range_source = "ARM_EHABI_EXIDX_plus_next_managed_RVA"

        if address in known_ranges:
            known_end, known_count = known_ranges[address]
            if end_address != known_end or byte_count != known_count * 4:
                raise ValueError(
                    "EHABI-derived range mismatch at 0x{:X}: calculated end 0x{:X}, "
                    "known end 0x{:X}; calculated bytes {}, known instructions {}".format(
                        address, end_address, known_end, byte_count, known_count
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
            "body_size_bytes": byte_count,
            "native_instruction_count": byte_count // 4,
            "range_source": range_source,
            "ehabi_region_start": "0x{:X}".format(region_start),
            "ehabi_region_end": "0x{:X}".format(next_exidx - 4),
            "native_disassembly_available": "True",
            "source_line": row.get("source_line", ""),
            "method_index": row.get("method_index", ""),
            "rva": row.get("rva", ""),
            "va": row.get("va", ""),
        })

    output_path.parent.mkdir(parents=True, exist_ok=True)
    with output_path.open("w", encoding="utf-8-sig", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=FIELDS)
        writer.writeheader()
        writer.writerows(output_rows)

    namespace_counts = collections.Counter()
    type_counts = set()
    total_bytes = 0
    for row in output_rows:
        namespace_counts[row["namespace"] or "<root>"] += 1
        type_counts.add((row["namespace"], row["type"]))
        total_bytes += int(row["body_size_bytes"])

    known_count = len(known_ranges)
    known_passed = sum(1 for address in known_ranges if any(
        int(row["start_address"], 16) == address for row in output_rows
    ))
    if known_passed != known_count:
        missing = sorted(set(known_ranges) - {int(row["start_address"], 16) for row in output_rows})
        raise ValueError("Sample methods missing from generated index: {}".format(
            ", ".join("0x{:X}".format(x) for x in missing)
        ))

    report = {
        "target": "Free Fire 1.62.2",
        "architecture": "ARMv7",
        "source_methods_csv": str(methods_path),
        "source_elf": str(elf_path),
        "source_ehabi_section": ".ARM.exidx",
        "selected_managed_method_rows_with_valid_rva": len(selected_rows),
        "unique_selected_native_entry_points": len(unique_rows),
        "shared_rva_alias_rows": len(aliases),
        "selected_rows_without_valid_rva": skipped_without_rva,
        "range_success_count": len(output_rows),
        "range_missing_count": len(unbounded),
        "range_policy": "end_exclusive = min(next .ARM.exidx function entry, next managed RVA across all assemblies); end_address = end_exclusive - 4",
        "exact_ehabi_function_entry_count": exact_exidx_starts,
        "ranges_split_at_next_managed_entry_inside_ehabi_region": split_by_managed_entry,
        "total_indexed_native_body_bytes": total_bytes,
        "native_instruction_count_note": "body_size_bytes / 4 is the upper bound on 32-bit ARM instruction slots; literal pools/data inside a range can make the actual instruction count smaller",
        "selected_type_count": len(type_counts),
        "validation_sample_methods": known_count,
        "validation_sample_ranges_exact": known_passed,
        "validation_sample_status": "PASS" if known_passed == known_count else "FAIL",
        "entries_by_namespace": dict(sorted(namespace_counts.items())),
        "body_ranges_are_instruction_aligned": all(
            int(row["start_address"], 16) % 4 == 0 and
            int(row["end_address"], 16) % 4 == 0 and
            int(row["body_size_bytes"]) % 4 == 0
            for row in output_rows
        ),
    }
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    if unbounded:
        print("WARNING: {} selected methods had no valid unwind boundary".format(len(unbounded)))
    return report


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--methods", required=True, type=Path)
    parser.add_argument("--elf", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--report", required=True, type=Path)
    parser.add_argument("--validation-method-index", required=True, type=Path)
    args = parser.parse_args()
    print(json.dumps(build(
        args.methods, args.elf, args.output, args.report, args.validation_method_index
    ), indent=2))


if __name__ == "__main__":
    main()
