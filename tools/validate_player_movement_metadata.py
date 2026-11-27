#!/usr/bin/env python3
"""Validate FF 1.62.2 player movement data-model mappings from IL2CPP CSV exports.

Expected inputs are the fields.csv, methods.csv and types.csv files produced by
FFNOVA's Il2CppDumper analysis workflow. This tool verifies declarations,
field offsets and native RVAs; it does not reconstruct or compile gameplay code.
"""
from __future__ import annotations

import argparse
import csv
import sys
from pathlib import Path
from typing import Dict, Iterable, List, Tuple

OFFSET_XOR = 0x1F1F1F1F
OFFSET_XOR_PREFIX = 0x1F1F0000
OFFSET_XOR_MASK = 0xFFFF0000


class ValidationError(Exception):
    """Raised when a required metadata contract is missing or inconsistent."""


def read_csv(path: Path, required_columns: Iterable[str]) -> List[dict]:
    if not path.is_file():
        raise ValidationError("Input file does not exist: {}".format(path))
    with path.open("r", encoding="utf-8-sig", newline="") as handle:
        reader = csv.DictReader(handle)
        missing = set(required_columns) - set(reader.fieldnames or [])
        if missing:
            raise ValidationError(
                "{} is missing columns: {}".format(path.name, ", ".join(sorted(missing)))
            )
        return list(reader)


def decode_field_offset(raw_value: str) -> int:
    """Decode protected offsets while leaving ordinary offsets untouched.

    Selected FF 1.62.2 field offsets are XOR-protected with 0x1F1F1F1F.
    Encoded rows carry the 0x1F1F prefix; ordinary offsets such as 0x690
    must not be XOR-decoded.
    """
    try:
        raw = int(raw_value, 0)
    except (TypeError, ValueError) as exc:
        raise ValidationError("Invalid field_offset_raw: {!r}".format(raw_value)) from exc
    if (raw & OFFSET_XOR_MASK) == OFFSET_XOR_PREFIX:
        return raw ^ OFFSET_XOR
    return raw


def normalized_type_key(row: dict) -> Tuple[str, str, str]:
    return row.get("assembly", ""), row.get("namespace", ""), row.get("type_name", "")


def validate(types_path: Path, fields_path: Path, methods_path: Path) -> List[str]:
    types = read_csv(types_path, ("type_def_index", "assembly", "namespace", "type_name"))
    fields = read_csv(
        fields_path,
        ("type_def_index", "assembly", "namespace", "type_name", "field_offset_raw", "field_declaration"),
    )
    methods = read_csv(
        methods_path,
        ("type_def_index", "assembly", "namespace", "type_name", "rva", "signature"),
    )

    expected_types = {
        3165: ("Assembly-CSharp.dll", "COW", "SkyboardData"),
        3784: ("Assembly-CSharp.dll", "COW.GamePlay", "eoFJwfC"),
        4694: ("Assembly-CSharp.dll", "COW.GamePlay", "Player"),
        4761: ("Assembly-CSharp.dll", "COW.GamePlay", "PlayerAttributes"),
        14147: ("Assembly-CSharp.dll", "", "TssSdtLongSlot"),
        14162: ("Assembly-CSharp.dll", "", "TssSdtSmallFloat"),
    }
    type_rows = {int(row["type_def_index"]): row for row in types}
    for type_index, expected in expected_types.items():
        row = type_rows.get(type_index)
        if row is None or normalized_type_key(row) != expected:
            raise ValidationError(
                "TypeDef {} mismatch: expected {}, found {}".format(
                    type_index, expected, normalized_type_key(row) if row else None
                )
            )

    field_map: Dict[Tuple[int, int], List[dict]] = {}
    for row in fields:
        try:
            type_index = int(row["type_def_index"])
        except (ValueError, TypeError):
            continue
        offset = decode_field_offset(row["field_offset_raw"])
        field_map.setdefault((type_index, offset), []).append(row)

    def require_field(type_index: int, offset: int, declaration_part: str) -> None:
        rows = field_map.get((type_index, offset), [])
        if not any(declaration_part in row["field_declaration"] for row in rows):
            details = [row["field_declaration"] for row in rows]
            raise ValidationError(
                "Missing field contract TypeDef {} +{:#x} containing {!r}; found {}".format(
                    type_index, offset, declaration_part, details
                )
            )

    require_field(4694, 0x3D4, "SkyboardData")
    require_field(4694, 0x644, "eoFJwfC")
    require_field(3165, 0x40, "float swimSurfingSpeed")
    for offset in (0x10, 0x14, 0x18, 0x1C):
        require_field(3784, offset, "TssSdtSmallFloat")
    require_field(14162, 0x08, "TssSdtLongSlot m_slot")
    require_field(14147, 0x08, "long[] m_value")
    require_field(14147, 0x10, "long m_xor_key")
    require_field(14147, 0x18, "int m_index")

    method_map: Dict[int, List[dict]] = {}
    for row in methods:
        try:
            type_index = int(row["type_def_index"])
        except (ValueError, TypeError):
            continue
        method_map.setdefault(type_index, []).append(row)

    def require_method(type_index: int, name: str, rva: str, signature_part: str = "") -> None:
        expected_rva = int(rva, 16)
        matches = [
            row for row in method_map.get(type_index, [])
            if row["rva"].lower() == rva.lower()
            and name + "(" in row["signature"]
            and (not signature_part or signature_part in row["signature"])
        ]
        if not matches:
            raise ValidationError(
                "Missing native method: TypeDef {} {} at RVA {}{}".format(
                    type_index, name, rva,
                    " with signature containing {!r}".format(signature_part) if signature_part else "",
                )
            )
        if any(int(row["rva"], 16) != expected_rva for row in matches):
            raise ValidationError("Method RVA parse mismatch for {}".format(name))

    require_method(4694, "get_CurSkyboardData", "0x8168D4", "SkyboardData")
    require_method(4694, "set_CurSkyboardData", "0x8168DC", "SkyboardData")
    require_method(4694, "get_CurrentJetPackData", "0x8759E0", "eoFJwfC")
    require_method(4761, "GetSpeedByType", "0xC2E350", "float")
    require_method(14162, "GetValue", "0x1BF16CC", "float")
    require_method(14162, "SetValue", "0x1BF1724", "float")
    require_method(14162, "op_Implicit", "0x1BF17C8", "float")
    require_method(14147, "NewSlot", "0x1BF0588", "TssSdtLongSlot")
    require_method(14147, "GetValue", "0x1BF0630", "long")
    require_method(14147, "SetValue", "0x1BF06E0", "long")

    return [
        "PASS: 6 TypeDef identities verified.",
        "PASS: Player owner fields +0x3D4/+0x644 and SkyboardData +0x40 verified.",
        "PASS: four jet float-wrapper fields (+0x10..+0x1C) verified.",
        "PASS: TssSdtSmallFloat/TssSdtLongSlot storage declarations verified.",
        "PASS: 10 native method RVAs verified, including GetSpeedByType and wrapper conversions.",
        "LIMIT: metadata verifies declarations and addresses only; it does not prove full wrapper semantics or playable runtime behavior.",
    ]


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--types", required=True, type=Path, help="Il2CppDumper types.csv")
    parser.add_argument("--fields", required=True, type=Path, help="Il2CppDumper fields.csv")
    parser.add_argument("--methods", required=True, type=Path, help="Il2CppDumper methods.csv")
    args = parser.parse_args()
    try:
        for line in validate(args.types, args.fields, args.methods):
            print(line)
    except (ValidationError, OSError) as exc:
        print("FAIL: {}".format(exc), file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
