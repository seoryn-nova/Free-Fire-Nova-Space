#!/usr/bin/env python3
"""Add concrete selected GenericInstMethod bodies to the FF1622 ARMv7 index.

Il2CppDumper can report an open generic method definition with RVA=-1 while
dump.cs lists the concrete native RVAs of its closed instantiations. This
script indexes those compiled bodies and uses all GenericInstMethod RVAs as
additional boundaries for EHABI-derived function ranges.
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

CORE_COW = {"MatchGame", "PCMatchGameClient", "NetworkImpl", "GameConfig", "GameStartup", "COWGameBase"}
ROOT_PHYSICS = {
    "RCC_CarControllerV3", "RMCRealisticMotorcycleController",
    "TrikeMotorcycleController", "VehicleControllerInterface",
    "RCC_Camera", "RCC_TopCamera", "PlayerColliderChecker",
    "SpawnObjectCrossHairTrigger", "SimpleAnimationSystemComponent",
    "VehicleSkinInfoBase", "InWaterCarController",
}
GCOMMON_NETWORK = re.compile(
    r"network|udp|tcp|message|msg|packet|replic|entity|session|byte|stream|"
    r"serializ|deserializ|client|server|socket|ping|crypto|zip|compress|sync|buffer|transport",
    re.IGNORECASE,
)
PROTO_GAMEPLAY = re.compile(
    r"match|room|game|player|weapon|vehicle|skill|revive|damage|team|battle|"
    r"server|client|network|packet|quit|spectat|ping|sync|state|drop|kill|"
    r"bullet|attack|health|zone|round",
    re.IGNORECASE,
)
GENERIC_RVA_RE = re.compile(r"\\bRVA:\\s*(0x[0-9A-Fa-f]+)")
TYPE_INDEX_RE = re.compile(r"TypeDefIndex:\\s*(\\d+)")
FIELDS = [
    "assembly", "namespace", "type", "signature", "start_address", "end_address",
    "end_exclusive_address", "body_size_bytes", "native_instruction_count",
    "range_source", "ehabi_region_start", "ehabi_region_end",
    "native_disassembly_available", "source_line", "method_index", "rva", "va",
]
EXTRA_FIELDS = ["type_def_index", "generic_instantiation", "generic_definition_rva", "generic_alias_count"]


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


def parse_rva(value: str):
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
    if data[:4] != b"\\x7fELF" or data[4] != 1 or data[5] != 1:
        raise ValueError("Expected a 32-bit little-endian ELF")
    if struct.unpack_from("<H", data, 18)[0] != 40:
        raise ValueError("Expected EM_ARM (40)")
    shoff = struct.unpack_from("<I", data, 32)[0]
    shentsize = struct.unpack_from("<H", data, 46)[0]
    shnum = struct.unpack_from("<H", data, 48)[0]
    shstrndx = struct.unpack_from("<H", data, 50)[0]
    sections = [struct.unpack_from("<IIIIIIIIII", data, shoff + i * shentsize) for i in range(shnum)]
    string_section = sections[shstrndx]
    names = data[string_section[4]:string_section[4] + string_section[5]]

    def section_name(offset: int) -> str:
        end = names.find(b"\\x00", offset)
        return names[offset:end].decode("ascii", errors="replace")

    exidx = next(section for section in sections if section_name(section[0]) == ".ARM.exidx")
    section_address, file_offset, section_size = exidx[3], exidx[4], exidx[5]
    if section_size % 8:
        raise ValueError(".ARM.exidx size is not a multiple of 8")
    starts = []
    for i in range(section_size // 8):
        place = section_address + i * 8
        word = struct.unpack_from("<I", data, file_offset + i * 8)[0] & 0x7FFFFFFF
        displacement = word - (1 << 31) if word & (1 << 30) else word
        starts.append((place + displacement) & 0xFFFFFFFF)
    if starts != sorted(starts) or len(starts) != len(set(starts)):
        raise ValueError(".ARM.exidx entries are not strictly ordered")
    return starts


def read_executable_segments(elf_path: Path) -> list[tuple[int, int]]:
    data = elf_path.read_bytes()
    if data[:4] != b"\\x7fELF" or data[4] != 1 or data[5] != 1:
        raise ValueError("Expected a 32-bit little-endian ELF")
    phoff = struct.unpack_from("<I", data, 28)[0]
    phentsize = struct.unpack_from("<H", data, 42)[0]
    phnum = struct.unpack_from("<H", data, 44)[0]
    if phentsize != 32:
        raise ValueError("Unexpected ELF program-header size")
    result = []
    for i in range(phnum):
        p_type, _, p_vaddr, _, p_filesz, _, p_flags, _ = struct.unpack_from(
            "<IIIIIIII", data, phoff + i * phentsize
        )
        if p_type == 1 and (p_flags & 1):
            result.append((p_vaddr, p_vaddr + p_filesz))
    return result


def parse_dump_cs(dump_path: Path, selected_missing: dict):
    lines = dump_path.read_text(encoding="utf-8", errors="replace").splitlines()
    all_generic_rvas = set()
    for i, line in enumerate(lines):
        if "/* GenericInstMethod" not in line:
            continue
        j = i + 1
        while j < len(lines) and "*/" not in lines[j]:
            match = GENERIC_RVA_RE.search(lines[j])
            if match:
                address = int(match.group(1), 16)
                if address > 0 and address % 4 == 0:
                    all_generic_rvas.add(address)
            j += 1

    type_def_index = None
    matched_definitions = set()
    instantiations = collections.defaultdict(list)
    for i, line in enumerate(lines):
        type_match = TYPE_INDEX_RE.search(line)
        if type_match:
            type_def_index = type_match.group(1)
        if not line.strip().startswith("// RVA: -1"):
            continue
        j = i + 1
        while j < len(lines) and not lines[j].strip():
            j += 1
        signature = lines[j].strip() if j < len(lines) else ""
        key = (type_def_index, signature)
        if key not in selected_missing:
            continue
        matched_definitions.add(key)
        k = j + 1
        while k < len(lines) and not lines[k].strip():
            k += 1
        if k >= len(lines) or "/* GenericInstMethod" not in lines[k]:
            continue
        k += 1
        while k < len(lines) and "*/" not in lines[k]:
            match = GENERIC_RVA_RE.search(lines[k])
            if match:
                address = int(match.group(1), 16)
                spec = lines[k + 1].strip().lstrip("|-").strip() if k + 1 < len(lines) else ""
                if address > 0 and address % 4 == 0:
                    instantiations[key].append((address, spec, i + 1))
            k += 1
    return instantiations, all_generic_rvas, len(matched_definitions)


def build(methods_path: Path, dump_path: Path, elf_path: Path,
          regular_index_path: Path, output_path: Path, report_path: Path) -> dict:
    method_rows = read_csv(methods_path)
    selected_missing_rows = [
        row for row in method_rows
        if row.get("assembly") == "Assembly-CSharp.dll"
        and selected((row.get("namespace") or "").strip(), (row.get("type_name") or "").strip())
        and parse_rva(row.get("rva", "")) is None
    ]
    selected_missing = {
        (row.get("type_def_index", ""), row.get("signature", "")): row
        for row in selected_missing_rows
    }
    instantiations, all_generic_rvas, matched_count = parse_dump_cs(dump_path, selected_missing)
    if matched_count != len(selected_missing_rows):
        raise ValueError(
            "Could not map every selected RVA-less definition into dump.cs: matched {}, expected {}".format(
                matched_count, len(selected_missing_rows)
            )
        )

    regular_rows = read_csv(regular_index_path)
    all_managed_rvas = {
        address for row in method_rows
        for address in [parse_rva(row.get("rva", ""))]
        if address is not None
    }
    all_native_starts = sorted(all_managed_rvas | all_generic_rvas)
    sorted_generic_rvas = sorted(all_generic_rvas)
    ehabi_starts = read_arm_exidx(elf_path)
    executable_segments = read_executable_segments(elf_path)

    by_address = collections.defaultdict(list)
    definition_counts = collections.Counter()
    for key, entries in instantiations.items():
        definition_counts[key] = len(entries)
        method = selected_missing[key]
        for address, spec, source_line in entries:
            by_address[address].append({
                "namespace": method.get("namespace", ""),
                "type": method.get("type_name", ""),
                "signature": method.get("signature", ""),
                "type_def_index": method.get("type_def_index", ""),
                "generic_instantiation": spec,
                "source_line": source_line,
                "definition_rva": method.get("rva", "-1"),
            })

    generic_rows = []
    missing_bounds = []
    outside_executable = []
    for address in sorted(by_address):
        if not any(start <= address < end for start, end in executable_segments):
            outside_executable.append(address)
            continue
        exidx_index = bisect.bisect_right(ehabi_starts, address)
        if exidx_index == 0 or exidx_index >= len(ehabi_starts):
            missing_bounds.append(address)
            continue
        region_start = ehabi_starts[exidx_index - 1]
        next_ehabi = ehabi_starts[exidx_index]
        next_index = bisect.bisect_right(all_native_starts, address)
        next_native = all_native_starts[next_index] if next_index < len(all_native_starts) else None
        end_exclusive = min(x for x in (next_ehabi, next_native) if x is not None and x > address)
        size = end_exclusive - address
        if size < 4 or size % 4:
            missing_bounds.append(address)
            continue
        alias = by_address[address][0]
        generic_rows.append({
            "assembly": "Assembly-CSharp.dll",
            "namespace": alias["namespace"],
            "type": alias["type"],
            "signature": alias["signature"],
            "start_address": "0x{:X}".format(address),
            "end_address": "0x{:X}".format(end_exclusive - 4),
            "end_exclusive_address": "0x{:X}".format(end_exclusive),
            "body_size_bytes": size,
            "native_instruction_count": size // 4,
            "range_source": "ARM_EHABI_EXIDX_plus_next_managed_or_generic_RVA",
            "ehabi_region_start": "0x{:X}".format(region_start),
            "ehabi_region_end": "0x{:X}".format(next_ehabi - 4),
            "native_disassembly_available": "True",
            "source_line": alias["source_line"],
            "method_index": "GENERIC_INST",
            "rva": "0x{:X}".format(address),
            "va": "0x{:X}".format(address),
            "type_def_index": alias["type_def_index"],
            "generic_instantiation": alias["generic_instantiation"],
            "generic_definition_rva": alias["definition_rva"],
            "generic_alias_count": len(by_address[address]),
        })

    if missing_bounds or outside_executable:
        raise ValueError(
            "Generic method range validation failed: missing_bounds={}, outside_executable={}".format(
                len(missing_bounds), len(outside_executable)
            )
        )

    clipped_regular = 0
    for row in regular_rows:
        start = int(row["start_address"], 16)
        end_exclusive = int(row.get("end_exclusive_address") or (int(row["end_address"], 16) + 4), 16)
        next_index = bisect.bisect_right(sorted_generic_rvas, start)
        next_generic = sorted_generic_rvas[next_index] if next_index < len(sorted_generic_rvas) else None
        if next_generic is not None and start < next_generic < end_exclusive:
            end_exclusive = next_generic
            row["end_address"] = "0x{:X}".format(end_exclusive - 4)
            row["end_exclusive_address"] = "0x{:X}".format(end_exclusive)
            row["body_size_bytes"] = end_exclusive - start
            row["native_instruction_count"] = (end_exclusive - start) // 4
            row["range_source"] = str(row.get("range_source", "")) + "+next_generic_RVA"
            clipped_regular += 1

    combined = regular_rows + generic_rows
    combined.sort(key=lambda row: int(row["start_address"], 16))
    if len({row["start_address"] for row in combined}) != len(combined):
        raise ValueError("Combined index contains duplicate native entry points")
    previous_end = -1
    for row in combined:
        start = int(row["start_address"], 16)
        end = int(row["end_address"], 16)
        if start <= previous_end:
            raise ValueError("Combined function ranges overlap at 0x{:X}".format(start))
        if end < start or (end - start + 4) % 4:
            raise ValueError("Invalid method range at 0x{:X}".format(start))
        previous_end = end

    output_path.parent.mkdir(parents=True, exist_ok=True)
    with output_path.open("w", encoding="utf-8-sig", newline="") as handle:
        writer = csv.DictWriter(
            handle, fieldnames=FIELDS + EXTRA_FIELDS, extrasaction="ignore"
        )
        writer.writeheader()
        writer.writerows(combined)

    abstract_count = sum(
        1 for row in selected_missing_rows
        if re.search(r"\\babstract\\b", row.get("signature", ""))
    )
    definitions_with_inst = sum(
        1 for key in selected_missing
        if definition_counts.get(key, 0) > 0
    )
    non_abstract_without_inst = sum(
        1 for row in selected_missing_rows
        if not re.search(r"\\babstract\\b", row.get("signature", ""))
        and not definition_counts.get((row.get("type_def_index", ""), row.get("signature", "")), 0)
    )
    report = {
        "target": "Free Fire 1.62.2",
        "architecture": "ARMv7",
        "regular_selected_entries": len(regular_rows),
        "selected_rva_less_method_definitions": len(selected_missing_rows),
        "selected_definitions_mapped_to_dump_cs": matched_count,
        "abstract_method_definitions_without_body_expected": abstract_count,
        "generic_method_definitions_with_instantiations": definitions_with_inst,
        "non_abstract_definitions_without_generic_instantiation": non_abstract_without_inst,
        "generic_instantiation_rva_references": sum(len(entries) for entries in instantiations.values()),
        "generic_instantiation_unique_native_entries": len(generic_rows),
        "all_generic_instantiation_rvas_used_as_boundaries": len(all_generic_rvas),
        "generic_ranges_missing_ehabi_bounds": len(missing_bounds),
        "generic_ranges_outside_executable_segments": len(outside_executable),
        "regular_ranges_clipped_at_generic_entries": clipped_regular,
        "combined_unique_native_entries": len(combined),
        "combined_ranges_disjoint": True,
        "original_csharp_recovered": False,
    }
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2) + "\\n", encoding="utf-8")
    return report


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--methods", required=True, type=Path)
    parser.add_argument("--dump-cs", required=True, type=Path)
    parser.add_argument("--elf", required=True, type=Path)
    parser.add_argument("--regular-index", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--report", required=True, type=Path)
    args = parser.parse_args()
    print(json.dumps(build(
        args.methods, args.dump_cs, args.elf, args.regular_index, args.output, args.report
    ), indent=2))


if __name__ == "__main__":
    main()
