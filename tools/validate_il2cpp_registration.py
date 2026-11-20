#!/usr/bin/env python3
"""Validate manually recovered IL2CPP registration addresses for Free Fire 1.62.2.

All addresses in this file are ELF virtual addresses (VAs), not raw file
offsets. The expected hashes bind the addresses to the exact game inputs
reviewed in the repository's analysis reports.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
from dataclasses import asdict, dataclass
from pathlib import Path
from typing import Iterable, List, Optional, Tuple

EXPECTED_BINARY_SHA256 = "a9e906ffc9076272f9a7b885fcccb1c3f4cc83c6245a90b04a7db6b3fbb96f35"
EXPECTED_METADATA_SHA256 = "072b7ce38b12a6d6f5afd6ccca0cc7740c565ee3cf3172db9fdb9c34571bfd69"

CODE_REGISTRATION_VA = 0x03F76348
METADATA_REGISTRATION_VA = 0x03F76380
METHOD_POINTERS_VA = 0x03ECEC40
METHOD_POINTER_COUNT = 83_651
TYPE_DEFINITION_COUNT = 14_485
GENERIC_TABLE_XOR_MASK = 0x1F1F1F1F
# These two class/value-type indices are verified against the pinned FF 1.62.2 inputs.
PROTECTED_CLASS_VALUE_INDEXES = {0x11: 27, 0x12: 31}
ELF_PT_LOAD = 1
ELF_PF_X = 1


@dataclass(frozen=True)
class Segment:
    offset: int
    virtual_address: int
    file_size: int
    memory_size: int
    flags: int

    @property
    def executable(self) -> bool:
        return bool(self.flags & ELF_PF_X)


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def parse_elf32_segments(data: bytes) -> List[Segment]:
    if len(data) < 52 or data[:4] != b"\x7fELF":
        raise ValueError("Input is not a complete ELF file.")
    if data[4] != 1 or data[5] != 1:
        raise ValueError("Expected ELF32 little-endian input.")
    if struct.unpack_from("<H", data, 18)[0] != 40:
        raise ValueError("Expected ARM ELF machine type (EM_ARM).")

    phoff = struct.unpack_from("<I", data, 28)[0]
    phentsize = struct.unpack_from("<H", data, 42)[0]
    phnum = struct.unpack_from("<H", data, 44)[0]
    if phentsize < 32 or phnum == 0 or phoff + phentsize * phnum > len(data):
        raise ValueError("Invalid ELF program-header table.")

    segments: List[Segment] = []
    for index in range(phnum):
        values = struct.unpack_from("<IIIIIIII", data, phoff + index * phentsize)
        p_type, p_offset, p_vaddr, _p_paddr, p_filesz, p_memsz, p_flags, _p_align = values
        if p_type == ELF_PT_LOAD:
            if p_offset + p_filesz > len(data) or p_filesz > p_memsz:
                raise ValueError("Invalid PT_LOAD segment at index {}.".format(index))
            segments.append(
                Segment(
                    offset=p_offset,
                    virtual_address=p_vaddr,
                    file_size=p_filesz,
                    memory_size=p_memsz,
                    flags=p_flags,
                )
            )

    if not segments:
        raise ValueError("ELF contains no PT_LOAD segments.")
    return segments


def map_va_to_offset(
    address: int, size: int, segments: Iterable[Segment], require_file_backed: bool = True
) -> int:
    for segment in segments:
        span = segment.file_size if require_file_backed else segment.memory_size
        if (
            address >= segment.virtual_address
            and address + size <= segment.virtual_address + span
        ):
            return segment.offset + address - segment.virtual_address
    raise ValueError("ELF VA 0x{:08X} ({} bytes) is not mapped.".format(address, size))

def map_candidates(
    address: int, size: int, segments: Iterable[Segment], require_file_backed: bool = True
) -> List[dict]:
    found = []
    for segment in segments:
        span = segment.file_size if require_file_backed else segment.memory_size
        if address >= segment.virtual_address and address + size <= segment.virtual_address + span:
            found.append({
                "offset": segment.offset + address - segment.virtual_address,
                "segment_offset": segment.offset,
                "segment_va": segment.virtual_address,
                "segment_filesz": segment.file_size,
                "segment_memsz": segment.memory_size,
                "segment_flags": segment.flags,
            })
    return found


def read_u32_array(data: bytes, offset: int, count: int) -> Tuple[int, ...]:
    size = count * 4
    if offset < 0 or offset + size > len(data):
        raise ValueError("Structure extends beyond ELF file.")
    return struct.unpack_from("<{}I".format(count), data, offset)


def is_executable_va(address: int, segments: Iterable[Segment]) -> bool:
    # ARM Thumb entry points can carry bit zero as a state marker.
    normalized = address & ~1
    for segment in segments:
        if (
            segment.executable
            and normalized >= segment.virtual_address
            and normalized < segment.virtual_address + segment.memory_size
        ):
            return True
    return False


def classify_szarray_element_pointer(data_word: int, type_pointer_set: set) -> Tuple[bool, bool]:
    """Check whether a SZARRAY element pointer is present raw or XOR-decoded."""
    return (
        data_word in type_pointer_set,
        (data_word ^ GENERIC_TABLE_XOR_MASK) in type_pointer_set,
    )


def resolve_szarray_index_candidate(data_word: int, type_pointers: list) -> Tuple[Optional[int], Optional[int]]:
    """Interpret an XOR-decoded SZARRAY data word as a possible types[] index."""
    index = data_word ^ GENERIC_TABLE_XOR_MASK
    if 0 <= index < len(type_pointers):
        return index, type_pointers[index]
    return None, None


def apply_protected_type_enum_overrides(
    raw_type_enum_codes: List[Optional[int]], protected_type_audit: dict
) -> List[Optional[int]]:
    """Apply semantic enum codes only for independently verified TypeDefinition references."""
    semantic_codes = list(raw_type_enum_codes)
    seen_indexes = set()
    for entry in protected_type_audit.get("candidates", []):
        table_index = int(entry["type_table_index"])
        decoded_code = int(entry["decoded_type_code"], 16)
        if table_index < 0 or table_index >= len(semantic_codes):
            raise ValueError("Protected type enum override index is out of range.")
        if decoded_code <= 0 or decoded_code > 0x1F:
            raise ValueError("Protected type enum override has an invalid IL2CPP enum.")
        if table_index in seen_indexes:
            raise ValueError("Duplicate protected type enum override index.")
        seen_indexes.add(table_index)
        semantic_codes[table_index] = decoded_code
    return semantic_codes


def read_il2cpp_type_enum_codes(binary: bytes, report: dict) -> List[Optional[int]]:
    """Read Il2CppType enum codes and restore proven TypeDefinition-backed codes."""
    segments = parse_elf32_segments(binary)
    types_va = int(report["types_va"], 16)
    types_count = int(report["types_count"])
    table_offset = map_va_to_offset(types_va, types_count * 4, segments)
    type_pointers = read_u32_array(binary, table_offset, types_count)
    raw_type_codes: List[Optional[int]] = []
    for pointer in type_pointers:
        try:
            type_offset = map_va_to_offset(pointer, 8, segments)
        except ValueError:
            raw_type_codes.append(None)
            continue
        _data_word, bits_word = read_u32_array(binary, type_offset, 2)
        raw_type_codes.append((bits_word >> 16) & 0xFF)
    protected_audit = report.get("protected_type_definition_reference_audit", {})
    return apply_protected_type_enum_overrides(raw_type_codes, protected_audit)


def sanitize_string_default_value_references(
    metadata: bytes, type_enum_codes: List[Optional[int]]
) -> Tuple[bytes, dict]:
    """Disable only malformed string default-value records in a metadata copy.

    IL2CPP v24.x stores parameter defaults at header offsets 56/60, field
    defaults at 64/68, and their shared payload at 72/76. Each default record
    is 12 bytes: member index, type index, and signed data index. Il2CppDumper
    v6.7.46 reads string defaults as a signed length followed by UTF-8 bytes.
    A negative length (or an invalid string payload reference) throws before
    DummyDll generation. Setting only that record's dataIndex to -1 preserves
    the member definition, field type, metadata tables, and all other defaults.
    """
    if len(metadata) < 80:
        raise ValueError("Metadata is too short to contain the v24.x header.")
    sanity, version = struct.unpack_from("<Ii", metadata, 0)
    if sanity != 0xFAB11BAF or version != 24:
        raise ValueError(
            "Expected the pinned v24.x metadata header, found sanity 0x{:08X}, version {}."
            .format(sanity, version)
        )

    parameter_offset, parameter_size = struct.unpack_from("<Ii", metadata, 56)
    field_offset, field_size = struct.unpack_from("<Ii", metadata, 64)
    data_offset, data_size = struct.unpack_from("<Ii", metadata, 72)
    parameter_defs_offset, parameter_defs_size = struct.unpack_from("<Ii", metadata, 88)
    field_defs_offset, field_defs_size = struct.unpack_from("<Ii", metadata, 96)
    tables = (
        ("parameter", parameter_offset, parameter_size),
        ("field", field_offset, field_size),
    )
    for label, table_offset, table_size in tables:
        if table_size < 0 or table_size % 12:
            raise ValueError("Invalid {} default-value table size: {}.".format(label, table_size))
        if table_offset > len(metadata) or table_offset + table_size > len(metadata):
            raise ValueError("{} default-value table exceeds metadata bounds.".format(label))
    # Unity metadata 24.1 omits the <=24.0 customAttributeIndex members:
    # ParameterDefinition and FieldDefinition are therefore 12 bytes each.
    definition_record_size = 12
    for label, table_offset, table_size in (
        ("parameter definition", parameter_defs_offset, parameter_defs_size),
        ("field definition", field_defs_offset, field_defs_size),
    ):
        if table_size < 0 or table_size % definition_record_size:
            raise ValueError("Invalid {} table size: {}.".format(label, table_size))
        if table_offset > len(metadata) or table_offset + table_size > len(metadata):
            raise ValueError("{} table exceeds metadata bounds.".format(label))
    if data_size < 0 or data_offset > len(metadata) or data_offset + data_size > len(metadata):
        raise ValueError("Default-value data blob exceeds metadata bounds.")

    patched = bytearray(metadata)
    summary = {
        "string_type_code": "0x0E",
        "parameter_records_scanned": parameter_size // 12,
        "field_records_scanned": field_size // 12,
        "parameter_defaults_disabled": 0,
        "field_defaults_disabled": 0,
        "samples": [],
    }

    for label, table_offset, table_size in tables:
        record_count = table_size // 12
        for record_index in range(record_count):
            record_offset = table_offset + record_index * 12
            member_index, type_index, data_index = struct.unpack_from("<iii", patched, record_offset)
            if data_index == -1:
                continue

            reason = None
            type_code = None
            declared_type_code = None
            declared_type_index = None
            string_length = None
            if label == "field":
                definition_count = field_defs_size // definition_record_size
                definition_offset = field_defs_offset
                declared_type_member_offset = 4
            else:
                definition_count = parameter_defs_size // definition_record_size
                definition_offset = parameter_defs_offset
                declared_type_member_offset = 8
            if member_index < 0 or member_index >= definition_count:
                reason = "member index outside definition table"
            else:
                declared_type_index = struct.unpack_from(
                    "<i",
                    patched,
                    definition_offset + member_index * definition_record_size + declared_type_member_offset,
                )[0]
                if declared_type_index < 0 or declared_type_index >= len(type_enum_codes):
                    reason = "declared member type index outside IL2CPP type table"
                else:
                    declared_type_code = type_enum_codes[declared_type_index]
                    if declared_type_code is None:
                        reason = "declared member type pointer is not mapped"

            if reason is None and data_index < 0:
                reason = "invalid negative data index"
            elif reason is None and (type_index < 0 or type_index >= len(type_enum_codes)):
                reason = "default type index outside IL2CPP type table"
            elif reason is None:
                type_code = type_enum_codes[type_index]
                if type_code is None:
                    reason = "default type pointer is not mapped"
                elif (declared_type_code == 0x0E) != (type_code == 0x0E):
                    reason = "default type disagrees with declared string member type"
                elif type_code == 0x0E:
                    if data_index + 4 > data_size:
                        reason = "string length word outside default-value data blob"
                    else:
                        string_length = struct.unpack_from(
                            "<i", patched, data_offset + data_index
                        )[0]
                        if string_length < 0:
                            reason = "negative string length"
                        else:
                            available = data_size - data_index - 4
                            requested = string_length * 4
                            raw_string = bytes(
                                patched[
                                    data_offset + data_index + 4:
                                    data_offset + data_index + 4 + min(requested, available)
                                ]
                            )
                            decoded_string = raw_string.decode("utf-8", errors="replace")
                            utf16_units = len(decoded_string.encode("utf-16-le")) // 2
                            if utf16_units < string_length:
                                reason = "truncated UTF-8 string payload"

            if reason is None:
                continue

            struct.pack_into("<i", patched, record_offset + 8, -1)
            summary[label + "_defaults_disabled"] += 1
            if len(summary["samples"]) < 40:
                summary["samples"].append({
                    "record_kind": label,
                    "record_index": record_index,
                    "member_index": member_index,
                    "type_index": type_index,
                    "type_code": None if type_code is None else "0x{:02X}".format(type_code),
                    "declared_type_index": declared_type_index,
                    "declared_type_code": (
                        None if declared_type_code is None
                        else "0x{:02X}".format(declared_type_code)
                    ),
                    "data_index": data_index,
                    "string_length": string_length,
                    "reason": reason,
                })

    summary["total_defaults_disabled"] = (
        summary["parameter_defaults_disabled"] + summary["field_defaults_disabled"]
    )
    return bytes(patched), summary


def classify_type_definition_parent_index(
    parent_index: int,
    type_enum_codes: List[Optional[int]],
    decoded_type_enum_codes: Optional[List[Optional[int]]] = None,
) -> dict:
    """Classify the raw and decoded enum of a parent type-table entry."""
    in_range = 0 <= parent_index < len(type_enum_codes)
    raw_code = type_enum_codes[parent_index] if in_range else None
    decoded_code = (
        decoded_type_enum_codes[parent_index]
        if in_range and decoded_type_enum_codes is not None
        else None
    )
    return {
        "index_in_range": in_range,
        "raw_type_code": raw_code,
        "decoded_type_code": decoded_code,
    }


def classify_byval_type_reference(
    byval_type_index: int,
    type_data_words: List[int],
    type_enum_codes: List[Optional[int]],
    type_definition_index: int,
    type_bits_words: Optional[List[int]] = None,
) -> dict:
    """Check the byval type record and its decoded type/data words."""
    in_range = 0 <= byval_type_index < len(type_enum_codes)
    if not in_range:
        return {
            "in_range": False,
            "type_code": None,
            "decoded_type_code": None,
            "data_word": None,
            "data_matches_type_definition": False,
            "xor_data_matches_type_definition": False,
        }
    data_word = type_data_words[byval_type_index]
    decoded_type_code = None
    if type_bits_words is not None:
        decoded_bits_word = type_bits_words[byval_type_index] ^ GENERIC_TABLE_XOR_MASK
        decoded_type_code = (decoded_bits_word >> 16) & 0xFF
    return {
        "in_range": True,
        "type_code": type_enum_codes[byval_type_index],
        "decoded_type_code": decoded_type_code,
        "data_word": data_word,
        "data_matches_type_definition": data_word == type_definition_index,
        "xor_data_matches_type_definition": (
            (data_word ^ GENERIC_TABLE_XOR_MASK) == type_definition_index
        ),
    }


def audit_type_definition_parent_indices(
    metadata: bytes, binary: bytes, registration_report: dict
) -> dict:
    """Audit v24.1 TypeDefinition parent references against MetadataRegistration.types."""
    if len(metadata) < 168:
        raise ValueError("Metadata is too short to contain typeDefinitionsSize.")
    sanity, version = struct.unpack_from("<Ii", metadata, 0)
    if sanity != 0xFAB11BAF or version != 24:
        raise ValueError("Expected the pinned Unity metadata v24.x header.")

    type_definitions_offset, type_definitions_size = struct.unpack_from(
        "<Ii", metadata, 160
    )
    type_definition_record_size = 100  # v24.1 Il2CppTypeDefinition
    if type_definitions_size < 0 or type_definitions_size % type_definition_record_size:
        raise ValueError(
            "Invalid v24.1 typeDefinitionsSize: {}.".format(type_definitions_size)
        )
    if (
        type_definitions_offset > len(metadata)
        or type_definitions_offset + type_definitions_size > len(metadata)
    ):
        raise ValueError("TypeDefinition table exceeds metadata bounds.")

    types_count = int(registration_report["types_count"])
    types_va = int(registration_report["types_va"], 16)
    segments = parse_elf32_segments(binary)
    type_table_offset = map_va_to_offset(types_va, types_count * 4, segments)
    type_pointers = read_u32_array(binary, type_table_offset, types_count)
    type_enum_codes = []
    decoded_type_enum_codes = []
    type_data_words = []
    type_bits_words = []
    for pointer in type_pointers:
        type_offset = map_va_to_offset(pointer, 8, segments)
        data_word, bits_word = read_u32_array(binary, type_offset, 2)
        type_data_words.append(data_word)
        type_bits_words.append(bits_word)
        type_enum_codes.append((bits_word >> 16) & 0xFF)
        decoded_bits_word = bits_word ^ GENERIC_TABLE_XOR_MASK
        decoded_type_enum_codes.append((decoded_bits_word >> 16) & 0xFF)

    string_offset, string_size = struct.unpack_from("<Ii", metadata, 24)
    if (
        string_size < 0
        or string_offset > len(metadata)
        or string_offset + string_size > len(metadata)
    ):
        raise ValueError("Metadata string table exceeds file bounds.")
    string_blob = metadata[string_offset:string_offset + string_size]

    def metadata_string(index: int) -> str:
        if index < 0 or index >= len(string_blob):
            return ""
        end = string_blob.find(bytes([0]), index)
        if end < 0:
            end = len(string_blob)
        return string_blob[index:end].decode("utf-8", errors="replace")

    primitive_codes = set(range(0x02, 0x0F)) | {0x18, 0x19}
    class_like_codes = {0x11, 0x12, 0x15}
    raw_parent_code_counts = {}
    raw_primitive_count = 0
    raw_class_like_count = 0
    raw_parent_out_of_range = 0
    parent_count = 0
    decoded_parent_primitive_count = 0
    decoded_parent_class_like_count = 0
    samples = []
    type_definition_count = type_definitions_size // type_definition_record_size
    byval_type_code_counts = {}
    byval_decoded_type_code_counts = {}
    byval_type_out_of_range_count = 0
    byval_type_primitive_count = 0
    byval_type_class_like_count = 0
    byval_data_matches_type_definition_count = 0
    byval_xor_data_matches_type_definition_count = 0
    byval_reference_samples = []

    for type_index in range(type_definition_count):
        record_offset = type_definitions_offset + type_index * type_definition_record_size
        name_index, namespace_index = struct.unpack_from("<II", metadata, record_offset)
        byval_type_index = struct.unpack_from("<i", metadata, record_offset + 8)[0]
        parent_index = struct.unpack_from("<i", metadata, record_offset + 20)[0]
        byval_result = classify_byval_type_reference(
            byval_type_index,
            type_data_words,
            type_enum_codes,
            type_index,
            type_bits_words,
        )
        if not byval_result["in_range"]:
            byval_type_out_of_range_count += 1
        else:
            byval_code = byval_result["type_code"]
            byval_key = "0x{:02X}".format(byval_code)
            byval_type_code_counts[byval_key] = byval_type_code_counts.get(byval_key, 0) + 1
            decoded_byval_code = byval_result["decoded_type_code"]
            if decoded_byval_code is not None:
                decoded_key = "0x{:02X}".format(decoded_byval_code)
                byval_decoded_type_code_counts[decoded_key] = (
                    byval_decoded_type_code_counts.get(decoded_key, 0) + 1
                )
            if byval_code in primitive_codes:
                byval_type_primitive_count += 1
            if byval_code in class_like_codes:
                byval_type_class_like_count += 1
            if byval_result["data_matches_type_definition"]:
                byval_data_matches_type_definition_count += 1
            if byval_result["xor_data_matches_type_definition"]:
                byval_xor_data_matches_type_definition_count += 1
            if (
                byval_code not in class_like_codes
                or not byval_result["data_matches_type_definition"]
            ) and len(byval_reference_samples) < 80:
                byval_reference_samples.append({
                    "type_definition_index": type_index,
                    "type_name": metadata_string(name_index),
                    "byval_type_index": byval_type_index,
                    "byval_type_code": "0x{:02X}".format(byval_code),
                    "decoded_byval_type_code": (
                        None if decoded_byval_code is None
                        else "0x{:02X}".format(decoded_byval_code)
                    ),
                    "byval_data_word": "0x{:08X}".format(byval_result["data_word"]),
                    "data_matches_type_definition": byval_result["data_matches_type_definition"],
                    "xor_data_matches_type_definition": byval_result["xor_data_matches_type_definition"],
                })
        if parent_index < 0:
            continue
        parent_count += 1
        classified = classify_type_definition_parent_index(
            parent_index, type_enum_codes, decoded_type_enum_codes
        )
        raw_code = classified["raw_type_code"]
        decoded_parent_code = classified["decoded_type_code"]
        if raw_code is None:
            raw_parent_out_of_range += 1
        else:
            key = "0x{:02X}".format(raw_code)
            raw_parent_code_counts[key] = raw_parent_code_counts.get(key, 0) + 1
            if raw_code in primitive_codes:
                raw_primitive_count += 1
            if raw_code in class_like_codes:
                raw_class_like_count += 1
        if decoded_parent_code in primitive_codes:
            decoded_parent_primitive_count += 1
        if decoded_parent_code in class_like_codes:
            decoded_parent_class_like_count += 1
        if raw_code in primitive_codes and len(samples) < 80:
            samples.append({
                "type_definition_index": type_index,
                "type_name": metadata_string(name_index),
                "namespace": metadata_string(namespace_index),
                "byval_type_index": byval_type_index,
                "raw_parent_index": parent_index,
                "raw_parent_type_code": "0x{:02X}".format(raw_code),
                "decoded_parent_type_code": (
                    None if decoded_parent_code is None
                    else "0x{:02X}".format(decoded_parent_code)
                ),
            })

    return {
        "type_definition_record_size": type_definition_record_size,
        "type_definition_count": type_definition_count,
        "byval_type_code_counts": byval_type_code_counts,
        "byval_decoded_type_code_counts": byval_decoded_type_code_counts,
        "byval_type_out_of_range_count": byval_type_out_of_range_count,
        "byval_type_primitive_count": byval_type_primitive_count,
        "byval_type_class_like_count": byval_type_class_like_count,
        "byval_data_matches_type_definition_count": byval_data_matches_type_definition_count,
        "byval_xor_data_matches_type_definition_count": byval_xor_data_matches_type_definition_count,
        "byval_reference_samples": byval_reference_samples,
        "parent_references_scanned": parent_count,
        "raw_parent_class_like_count": raw_class_like_count,
        "raw_parent_primitive_count": raw_primitive_count,
        "raw_parent_out_of_range_count": raw_parent_out_of_range,
        "raw_parent_type_code_counts": raw_parent_code_counts,
        "decoded_parent_primitive_count": decoded_parent_primitive_count,
        "decoded_parent_class_like_count": decoded_parent_class_like_count,
        "primitive_parent_samples": samples,
    }


def decode_protected_type_definition_reference_words(
    data_word: int,
    bits_word: int,
    expected_type_definition_index: int,
    expected_type_code: int,
) -> Tuple[int, int]:
    """Decode both XOR-protected Il2CppType words and validate their semantic target."""
    decoded_data_word = data_word ^ GENERIC_TABLE_XOR_MASK
    decoded_bits_word = bits_word ^ GENERIC_TABLE_XOR_MASK
    decoded_type_code = (decoded_bits_word >> 16) & 0xFF
    if decoded_data_word != expected_type_definition_index:
        raise ValueError(
            "Protected Il2CppType index decoded to {}, expected {}."
            .format(decoded_data_word, expected_type_definition_index)
        )
    if decoded_type_code != expected_type_code:
        raise ValueError(
            "Protected Il2CppType enum decoded to 0x{:02X}, expected 0x{:02X}."
            .format(decoded_type_code, expected_type_code)
        )
    return decoded_data_word, decoded_bits_word


def classify_typedef_type_record(
    type_definition_index: int, data_word: int, bits_word: int
) -> dict:
    """Classify a TypeDefinition.byvalTypeIndex record as direct or XOR-protected."""
    raw_type_code = (bits_word >> 16) & 0xFF
    decoded_bits_word = bits_word ^ GENERIC_TABLE_XOR_MASK
    decoded_type_code = (decoded_bits_word >> 16) & 0xFF
    if data_word == type_definition_index:
        return {
            "mode": "direct",
            "semantic_type_code": raw_type_code,
            "data_word": data_word,
            "bits_word": bits_word,
        }
    if (data_word ^ GENERIC_TABLE_XOR_MASK) == type_definition_index:
        return {
            "mode": "protected",
            "semantic_type_code": decoded_type_code,
            "data_word": data_word,
            "bits_word": bits_word,
            "decoded_data_word": data_word ^ GENERIC_TABLE_XOR_MASK,
            "decoded_bits_word": decoded_bits_word,
        }
    return {
        "mode": "unmatched",
        "semantic_type_code": None,
        "data_word": data_word,
        "bits_word": bits_word,
    }


def build_type_definition_semantic_map(
    type_definition_records: List[Tuple[int, int, int]],
) -> dict:
    """Build the proven TypeDefinition-index -> semantic IL2CPP enum map."""
    semantic_codes = {}
    byval_type_indexes = {}
    protected_byval_type_indexes = set()
    modes = {"direct": 0, "protected": 0, "unmatched": 0}
    for type_definition_index, byval_type_index, data_word, bits_word in type_definition_records:
        classified = classify_typedef_type_record(
            type_definition_index, data_word, bits_word
        )
        modes[classified["mode"]] += 1
        if classified["mode"] == "unmatched":
            continue
        semantic_code = classified["semantic_type_code"]
        if semantic_code is None or semantic_code == 0 or semantic_code > 0x1F:
            modes["unmatched"] += 1
            modes[classified["mode"]] -= 1
            continue
        semantic_codes[type_definition_index] = semantic_code
        byval_type_indexes.setdefault(type_definition_index, set()).add(byval_type_index)
        if classified["mode"] == "protected":
            protected_byval_type_indexes.add(byval_type_index)
    return {
        "semantic_codes": semantic_codes,
        "byval_type_indexes": byval_type_indexes,
        "protected_byval_type_indexes": protected_byval_type_indexes,
        "mode_counts": modes,
    }


def audit_protected_type_definition_references(
    metadata: bytes, binary: bytes, registration_report: dict
) -> dict:
    """Find every native Il2CppType record that points to a verified TypeDefinition under XOR."""
    type_definitions_offset, type_definitions_size = struct.unpack_from(
        "<Ii", metadata, 160
    )
    record_size = 100
    if type_definitions_size < 0 or type_definitions_size % record_size:
        raise ValueError("Invalid v24.1 TypeDefinition table size.")
    type_definition_count = type_definitions_size // record_size

    types_count = int(registration_report["types_count"])
    types_va = int(registration_report["types_va"], 16)
    segments = parse_elf32_segments(binary)
    type_table_offset = map_va_to_offset(types_va, types_count * 4, segments)
    type_pointers = read_u32_array(binary, type_table_offset, types_count)
    type_records = []
    for pointer in type_pointers:
        type_offset = map_va_to_offset(pointer, 8, segments)
        data_word, bits_word = read_u32_array(binary, type_offset, 2)
        type_records.append((pointer, type_offset, data_word, bits_word))

    type_definition_records = []
    for index in range(type_definition_count):
        record_offset = type_definitions_offset + index * record_size
        byval_type_index = struct.unpack_from("<i", metadata, record_offset + 8)[0]
        if byval_type_index < 0 or byval_type_index >= types_count:
            type_definition_records.append((index, byval_type_index, 0xFFFFFFFF, 0))
            continue
        _, _, data_word, bits_word = type_records[byval_type_index]
        type_definition_records.append(
            (index, byval_type_index, data_word, bits_word)
        )

    semantic_map = build_type_definition_semantic_map(type_definition_records)
    semantic_codes = semantic_map["semantic_codes"]
    protected_byval_indexes = semantic_map["protected_byval_type_indexes"]

    candidates = []
    decoded_code_counts = {}
    protected_byval_candidate_count = 0
    protected_duplicate_candidate_count = 0
    for table_index, (pointer, file_offset, data_word, bits_word) in enumerate(type_records):
        target_definition_index = data_word ^ GENERIC_TABLE_XOR_MASK
        expected_code = semantic_codes.get(target_definition_index)
        if expected_code is None:
            continue
        decoded_bits_word = bits_word ^ GENERIC_TABLE_XOR_MASK
        decoded_code = (decoded_bits_word >> 16) & 0xFF
        if decoded_code != expected_code:
            continue
        is_byval_record = table_index in protected_byval_indexes
        if is_byval_record:
            protected_byval_candidate_count += 1
        else:
            protected_duplicate_candidate_count += 1
        key = "0x{:02X}".format(decoded_code)
        decoded_code_counts[key] = decoded_code_counts.get(key, 0) + 1
        matching_byval_indexes = sorted(
            semantic_map["byval_type_indexes"].get(target_definition_index, set())
        )
        candidates.append({
            "type_table_index": table_index,
            "type_pointer": "0x{:08X}".format(pointer),
            "type_file_offset": "0x{:08X}".format(file_offset),
            "raw_data": "0x{:08X}".format(data_word),
            "raw_bits": "0x{:08X}".format(bits_word),
            "decoded_data": "0x{:08X}".format(target_definition_index),
            "decoded_bits": "0x{:08X}".format(decoded_bits_word),
            "decoded_type_code": "0x{:02X}".format(decoded_code),
            "target_type_definition_index": target_definition_index,
            "matching_byval_type_indexes": matching_byval_indexes,
            "is_protected_byval_record": is_byval_record,
        })

    overlap_sets = {}
    report_groups = {
        "class_value": registration_report.get("class_value_index_xor_entries", []),
        "generic_parameter": registration_report.get("generic_parameter_index_xor_entries", []),
        "generic_inst": registration_report.get("generic_inst_pointer_xor_entries", []),
        "array": registration_report.get("array_pointer_xor_entries", []),
        "szarray": registration_report.get("szarray_element_index_candidates", []),
        "special": registration_report.get("il2cpp_special_type_entries", []),
        "type_23": registration_report.get("il2cpp_type_23_entries", []),
    }
    candidate_offsets = {entry["type_file_offset"] for entry in candidates}
    for name, entries in report_groups.items():
        overlap_sets[name] = sum(
            1 for entry in entries
            if entry.get("type_file_offset") in candidate_offsets
        )

    return {
        "type_definition_count": type_definition_count,
        "type_table_count": types_count,
        "type_definition_anchor_modes": semantic_map["mode_counts"],
        "semantic_type_definition_count": len(semantic_codes),
        "protected_byval_anchor_count": len(protected_byval_indexes),
        "protected_type_reference_candidate_count": len(candidates),
        "protected_byval_candidate_count": protected_byval_candidate_count,
        "protected_duplicate_candidate_count": protected_duplicate_candidate_count,
        "decoded_type_code_counts": decoded_code_counts,
        "overlap_with_existing_decoders": overlap_sets,
        "candidates": candidates,
    }


def read_generic_parameter_count(metadata: bytes) -> int:
    """Read the v24.1 global-metadata generic-parameter table length."""
    if len(metadata) < 112:
        raise ValueError("Metadata header is truncated before genericParametersSize.")
    sanity, version = struct.unpack_from("<Ii", metadata, 0)
    if sanity != 0xFAB11BAF or version != 24:
        raise ValueError(
            "Expected Unity metadata v24.x header, found sanity 0x{:08X}, version {}."
            .format(sanity, version)
        )
    # v24.1 Il2CppGlobalMetadataHeader: genericParametersSize is the second
    # 32-bit field in the pair beginning at byte offset 104.
    generic_parameters_size = struct.unpack_from("<i", metadata, 108)[0]
    generic_parameter_struct_size = 16  # Il2CppGenericParameter in v24.1.
    if generic_parameters_size < 0 or generic_parameters_size % generic_parameter_struct_size:
        raise ValueError(
            "Invalid genericParametersSize in metadata header: {}."
            .format(generic_parameters_size)
        )
    count = generic_parameters_size // generic_parameter_struct_size
    if count <= 0 or count > 0x100000:
        raise ValueError("Implausible generic-parameter count: {}.".format(count))
    return count


def decode_alternating_page_xor_phase(
    binary: bytes,
    offset: int,
    word_count: int,
    xor_page_parity: int,
    mask: int = GENERIC_TABLE_XOR_MASK,
    page_size: int = 4096,
) -> Tuple[int, ...]:
    """Decode 32-bit words on alternating physical pages for either phase."""
    if xor_page_parity not in (0, 1):
        raise ValueError("xor_page_parity must be 0 or 1.")
    if page_size <= 0 or page_size % 4:
        raise ValueError("page_size must be a positive multiple of four.")
    values = read_u32_array(binary, offset, word_count)
    first_page = offset // page_size
    decoded = []
    for index, value in enumerate(values):
        file_offset = offset + index * 4
        relative_page = (file_offset // page_size) - first_page
        decoded.append(value ^ mask if relative_page % 2 == xor_page_parity else value)
    return tuple(decoded)


def decode_validated_method_spec_table(
    binary: bytes,
    offset: int,
    record_count: int,
    generic_inst_count: int,
    method_definition_count: int = 86_752,
) -> Tuple[Tuple[int, ...], dict]:
    """Decode the proven phase-1 page XOR layout and fail unless all records validate."""
    decoded = decode_alternating_page_xor_phase(
        binary, offset, record_count * 3, xor_page_parity=1
    )
    summary = summarize_method_spec_records(
        decoded, generic_inst_count, method_definition_count
    )
    if summary["record_count"] != record_count:
        raise ValueError("Decoded MethodSpec record count mismatch.")
    if (
        summary["valid_record_count"] != record_count
        or summary["invalid_method_definition_count"]
        or summary["invalid_class_index_count"]
        or summary["invalid_instantiation_index_count"]
    ):
        raise ValueError(
            "Alternating-page MethodSpec decoding did not validate every record: {}."
            .format(summary)
        )
    return decoded, summary


def summarize_method_spec_records(
    words: Tuple[int, ...],
    generic_inst_count: int,
    method_definition_count: int = 86_752,
) -> dict:
    """Count invalid MethodSpec fields and fully valid records for one decode candidate."""
    if len(words) % 3:
        raise ValueError("MethodSpec word count must be divisible by three.")
    invalid_methods = []
    invalid_classes = []
    invalid_instantiations = []
    valid_records = 0
    record_count = len(words) // 3
    for index in range(record_count):
        method_def, class_index, method_index = words[index * 3:index * 3 + 3]
        method_invalid = method_def >= method_definition_count
        class_invalid = class_index != 0xFFFFFFFF and class_index >= generic_inst_count
        instantiation_invalid = method_index != 0xFFFFFFFF and method_index >= generic_inst_count
        if method_invalid:
            invalid_methods.append((index, method_def))
        if class_invalid:
            invalid_classes.append((index, class_index))
        if instantiation_invalid:
            invalid_instantiations.append((index, method_index))
        if not (method_invalid or class_invalid or instantiation_invalid):
            valid_records += 1
    return {
        "record_count": record_count,
        "valid_record_count": valid_records,
        "invalid_method_definition_count": len(invalid_methods),
        "invalid_class_index_count": len(invalid_classes),
        "invalid_instantiation_index_count": len(invalid_instantiations),
        "first_bad_method_definitions": invalid_methods[:12],
        "first_bad_class_indexes": invalid_classes[:12],
        "first_bad_instantiation_indexes": invalid_instantiations[:12],
    }


def validate_registration(binary: bytes, generic_parameter_count: Optional[int] = None) -> dict:
    segments = parse_elf32_segments(binary)

    code_offset = map_va_to_offset(
        CODE_REGISTRATION_VA, 14 * 4, segments
    )
    code = read_u32_array(binary, code_offset, 14)

    if code[0] != METHOD_POINTER_COUNT:
        raise ValueError(
            "CodeRegistration.methodPointersCount mismatch: expected {}, found {}."
            .format(METHOD_POINTER_COUNT, code[0])
        )
    if code[1] != METHOD_POINTERS_VA:
        raise ValueError(
            "CodeRegistration.methodPointers mismatch: expected 0x{:08X}, found 0x{:08X}."
            .format(METHOD_POINTERS_VA, code[1])
        )

    methods_offset = map_va_to_offset(
        METHOD_POINTERS_VA, METHOD_POINTER_COUNT * 4, segments
    )
    method_pointers = read_u32_array(binary, methods_offset, METHOD_POINTER_COUNT)
    if any(pointer == 0 for pointer in method_pointers):
        raise ValueError("Method pointer table contains null entries.")
    if len(set(method_pointers)) != METHOD_POINTER_COUNT:
        raise ValueError("Method pointer table contains duplicate native pointers.")
    invalid = [
        pointer for pointer in method_pointers
        if not is_executable_va(pointer, segments)
    ]
    if invalid:
        raise ValueError(
            "Method pointer table contains non-executable address 0x{:08X}."
            .format(invalid[0])
        )

    metadata_offset = map_va_to_offset(
        METADATA_REGISTRATION_VA, 16 * 4, segments
    )
    metadata = read_u32_array(binary, metadata_offset, 16)
    generic_method_pointers_count = code[4]
    invoker_pointers_count = code[6]

    # Il2CppMetadataRegistration for metadata v24.1, in ARM32 pointer-width words:
    # generic classes, generic instantiations, generic method table, type list,
    # method specs, field offsets, type-definition sizes, metadata usages.
    counts = metadata[0::2]
    pointers = metadata[1::2]
    if metadata[6] < TYPE_DEFINITION_COUNT:
        raise ValueError(
            "MetadataRegistration.numTypes ({}) is below metadata typeDefs ({})."
            .format(metadata[6], TYPE_DEFINITION_COUNT)
        )
    if metadata[12] != TYPE_DEFINITION_COUNT:
        raise ValueError(
            "MetadataRegistration.typeDefinitionsSizesCount mismatch: expected {}, found {}."
            .format(TYPE_DEFINITION_COUNT, metadata[12])
        )

    for index, (count, pointer) in enumerate(zip(counts, pointers)):
        if count > 0xA0000:
            raise ValueError(
                "MetadataRegistration count field {} is implausibly large: {}."
                .format(index, count)
            )
        if pointer != 0 and not any(
            pointer >= segment.virtual_address
            and pointer < segment.virtual_address + segment.memory_size
            for segment in segments
        ):
            raise ValueError(
                "MetadataRegistration pointer field {} is unmapped: 0x{:08X}."
                .format(index, pointer)
            )
        if count > 0 and pointer == 0:
            raise ValueError(
                "MetadataRegistration pointer field {} is null with count {}."
                .format(index, count)
            )

    generic_table_count = metadata[4]
    generic_table_va = metadata[5]
    method_specs_count = metadata[8]
    method_specs_va = metadata[9]
    generic_method_table_offset = map_va_to_offset(
        generic_table_va, generic_table_count * 12, segments
    )
    generic_method_table = read_u32_array(
        binary, generic_method_table_offset, generic_table_count * 3
    )
    invalid_generic_method_indexes = []
    invalid_generic_pointer_indexes = []
    invalid_invoker_indexes = []
    for index in range(generic_table_count):
        generic_method_index, method_index, invoker_index = generic_method_table[index * 3:index * 3 + 3]
        if generic_method_index >= method_specs_count:
            invalid_generic_method_indexes.append((index, generic_method_index))
        if method_index >= generic_method_pointers_count:
            invalid_generic_pointer_indexes.append((index, method_index))
        if invoker_index != 0xFFFFFFFF and invoker_index >= invoker_pointers_count:
            invalid_invoker_indexes.append((index, invoker_index))

    method_specs_offset = map_va_to_offset(
        method_specs_va, method_specs_count * 12, segments
    )
    method_specs = read_u32_array(binary, method_specs_offset, method_specs_count * 3)
    invalid_method_spec_methods = []
    invalid_method_spec_classes = []
    invalid_method_spec_instantiations = []
    for index in range(method_specs_count):
        method_def, class_index, method_index = method_specs[index * 3:index * 3 + 3]
        if method_def >= 86_752:
            invalid_method_spec_methods.append((index, method_def))
        if class_index != 0xFFFFFFFF and class_index >= metadata[2]:
            invalid_method_spec_classes.append((index, class_index))
        if method_index != 0xFFFFFFFF and method_index >= metadata[2]:
            invalid_method_spec_instantiations.append((index, method_index))

    # Diagnose possible per-page XOR on MethodSpec records without patching them.
    # The original sample begins with valid raw records while roughly half of the
    # table is invalid, so both alternating page phases must be compared.
    method_specs_whole_xor = tuple(
        value ^ GENERIC_TABLE_XOR_MASK for value in method_specs
    )
    method_specs_phase_0 = decode_alternating_page_xor_phase(
        binary, method_specs_offset, method_specs_count * 3, xor_page_parity=0
    )
    method_specs_phase_1 = decode_alternating_page_xor_phase(
        binary, method_specs_offset, method_specs_count * 3, xor_page_parity=1
    )
    method_specs_decode_candidates = {
        "raw": summarize_method_spec_records(
            tuple(method_specs), metadata[2]
        ),
        "whole_table_xor": summarize_method_spec_records(
            method_specs_whole_xor, metadata[2]
        ),
        "alternating_pages_first_page_xor": summarize_method_spec_records(
            method_specs_phase_0, metadata[2]
        ),
        "alternating_pages_first_page_plain": summarize_method_spec_records(
            method_specs_phase_1, metadata[2]
        ),
    }

    generic_table_samples = [
        list(generic_method_table[index * 3:index * 3 + 3])
        for index in range(min(8, generic_table_count))
    ]
    decoded_generic_table = [
        value ^ GENERIC_TABLE_XOR_MASK for value in generic_method_table
    ]
    decoded_generic_bad_methods = []
    decoded_generic_bad_method_pointers = []
    decoded_generic_bad_invokers = []
    for index in range(generic_table_count):
        generic_method_index, method_index, invoker_index = decoded_generic_table[index * 3:index * 3 + 3]
        if generic_method_index >= method_specs_count:
            decoded_generic_bad_methods.append((index, generic_method_index))
        if method_index >= generic_method_pointers_count:
            decoded_generic_bad_method_pointers.append((index, method_index))
        if invoker_index not in (0xFFFFFFFF, 0xE0E0E0E0) and invoker_index >= invoker_pointers_count:
            decoded_generic_bad_invokers.append((index, invoker_index))
    decoded_generic_samples = [
        list(decoded_generic_table[index * 3:index * 3 + 3])
        for index in range(min(8, generic_table_count))
    ]

    page_xor_generic_table = decode_alternating_page_xor(
        binary, generic_method_table_offset, generic_table_count * 3
    )
    page_xor_bad_methods = []
    page_xor_bad_method_pointers = []
    page_xor_bad_invokers = []
    for index in range(generic_table_count):
        generic_method_index, method_index, invoker_index = page_xor_generic_table[index * 3:index * 3 + 3]
        if generic_method_index >= method_specs_count:
            page_xor_bad_methods.append((index, generic_method_index))
        if method_index >= generic_method_pointers_count:
            page_xor_bad_method_pointers.append((index, method_index))
        if invoker_index not in (0xFFFFFFFF, 0xE0E0E0E0) and invoker_index >= invoker_pointers_count:
            page_xor_bad_invokers.append((index, invoker_index))
    page_xor_samples = [
        list(page_xor_generic_table[index * 3:index * 3 + 3])
        for index in range(min(8, generic_table_count))
    ]

    raw_entry_classes = []
    for index in range(generic_table_count):
        raw_triplet = generic_method_table[index * 3:index * 3 + 3]
        decoded_triplet = decoded_generic_table[index * 3:index * 3 + 3]
        def valid_triplet(values):
            return (
                values[0] < method_specs_count
                and values[1] < generic_method_pointers_count
                and values[2] in (0xFFFFFFFF, 0xE0E0E0E0) or
                (
                    values[0] < method_specs_count
                    and values[1] < generic_method_pointers_count
                    and values[2] < invoker_pointers_count
                )
            )
        raw_ok = valid_triplet(raw_triplet)
        decoded_ok = valid_triplet(decoded_triplet)
        raw_entry_classes.append("both" if raw_ok and decoded_ok else "raw" if raw_ok else "xor" if decoded_ok else "neither")
    class_counts = {name: raw_entry_classes.count(name) for name in ("raw", "xor", "both", "neither")}
    transitions = []
    start = 0
    current = raw_entry_classes[0]
    for index, value in enumerate(raw_entry_classes[1:], 1):
        if value != current:
            transitions.append({"start": start, "end": index - 1, "class": current})
            start = index
            current = value
    transitions.append({"start": start, "end": len(raw_entry_classes) - 1, "class": current})
    boundary_indexes = sorted(set(
        list(range(0, min(12, generic_table_count)))
        + list(range(140, min(175, generic_table_count)))
        + list(range(max(0, generic_table_count // 2 - 20), min(generic_table_count, generic_table_count // 2 + 21)))
        + list(range(max(0, generic_table_count - 12), generic_table_count))
    ))
    boundary_samples = []
    for index in boundary_indexes:
        raw_triplet = list(generic_method_table[index * 3:index * 3 + 3])
        decoded_triplet = list(decoded_generic_table[index * 3:index * 3 + 3])
        boundary_samples.append({
            "index": index,
            "raw": raw_triplet,
            "xor": decoded_triplet,
            "class": raw_entry_classes[index],
        })

    generic_inst_count, generic_inst_va = metadata[2], metadata[3]
    types_count, types_va = metadata[6], metadata[7]
    field_offsets_count, field_offsets_va = metadata[10], metadata[11]
    metadata_usages_count, metadata_usages_va = metadata[14], metadata[15]
    generic_inst_offset = map_va_to_offset(generic_inst_va, generic_inst_count * 4, segments)
    generic_inst_pointers = read_u32_array(binary, generic_inst_offset, min(generic_inst_count, 16))
    types_offset = map_va_to_offset(types_va, types_count * 4, segments)
    type_pointers = read_u32_array(binary, types_offset, min(types_count, 16))
    all_type_pointers = read_u32_array(binary, types_offset, types_count)
    type_enum_counts = {}
    invalid_type_samples = []
    type_23_entries = []
    special_type_entries = []
    class_value_data_stats = {
        "count": 0,
        "raw_in_range": 0,
        "raw_out_of_range": 0,
        "xor_in_range": 0,
        "raw_out_of_range_xor_in_range": 0,
        "raw_out_of_range_xor_out_of_range": 0,
    }
    class_value_index_xor_entries = []
    class_value_index_bad_samples = []
    generic_parameter_data_stats = {
        "count": 0,
        "raw_in_range": 0,
        "raw_out_of_range": 0,
        "xor_in_range": 0,
        "raw_out_of_range_xor_in_range": 0,
        "raw_out_of_range_xor_out_of_range": 0,
    }
    generic_parameter_index_xor_entries = []
    generic_parameter_index_samples = []
    type_pointer_index = {pointer: index for index, pointer in enumerate(all_type_pointers)}
    type_pointer_set = set(type_pointer_index)
    szarray_element_pointer_stats = {
        "count": 0,
        "raw_mapped": 0,
        "raw_unmapped": 0,
        "xor_mapped": 0,
        "raw_unmapped_xor_mapped": 0,
        "raw_unmapped_xor_unmapped": 0,
        "raw_mapped_xor_unmapped": 0,
        "raw_unmapped_xor_index_in_range": 0,
        "raw_unmapped_xor_index_out_of_range": 0,
    }
    szarray_element_pointer_xor_entries = []
    szarray_element_index_candidates = []
    szarray_element_pointer_samples = []
    unmapped_type_pointer_count = 0
    for index, type_pointer in enumerate(all_type_pointers):
        try:
            type_offset = map_va_to_offset(type_pointer, 8, segments)
        except ValueError:
            unmapped_type_pointer_count += 1
            if len(invalid_type_samples) < 40:
                invalid_type_samples.append({
                    "index": index,
                    "type_pointer": "0x{:08X}".format(type_pointer),
                    "error": "unmapped type pointer",
                })
            continue
        datapoint, bits = read_u32_array(binary, type_offset, 2)
        type_code = (bits >> 16) & 0xFF
        type_enum_counts[type_code] = type_enum_counts.get(type_code, 0) + 1
        if type_code in (0x11, 0x12):
            class_value_data_stats["count"] += 1
            xor_index = datapoint ^ GENERIC_TABLE_XOR_MASK
            raw_valid = datapoint < TYPE_DEFINITION_COUNT
            xor_valid = xor_index < TYPE_DEFINITION_COUNT
            if raw_valid:
                class_value_data_stats["raw_in_range"] += 1
            else:
                class_value_data_stats["raw_out_of_range"] += 1
            if xor_valid:
                class_value_data_stats["xor_in_range"] += 1
            if not raw_valid and xor_valid:
                class_value_data_stats["raw_out_of_range_xor_in_range"] += 1
                class_value_index_xor_entries.append({
                    "index": index,
                    "type_code": "0x{:02X}".format(type_code),
                    "type_pointer": "0x{:08X}".format(type_pointer),
                    "type_file_offset": "0x{:08X}".format(type_offset),
                    "data": "0x{:08X}".format(datapoint),
                    "bits": "0x{:08X}".format(bits),
                    "xor_data": "0x{:08X}".format(xor_index),
                })
            elif not raw_valid and not xor_valid:
                class_value_data_stats["raw_out_of_range_xor_out_of_range"] += 1
                if len(class_value_index_bad_samples) < 80:
                    class_value_index_bad_samples.append({
                        "index": index,
                        "type_code": "0x{:02X}".format(type_code),
                        "type_pointer": "0x{:08X}".format(type_pointer),
                        "type_file_offset": "0x{:08X}".format(type_offset),
                        "data": "0x{:08X}".format(datapoint),
                        "bits": "0x{:08X}".format(bits),
                        "xor_data": "0x{:08X}".format(xor_index),
                    })
        if type_code == 0x1D:  # IL2CPP_TYPE_SZARRAY stores an Il2CppType*.
            szarray_element_pointer_stats["count"] += 1
            raw_mapped, xor_mapped = classify_szarray_element_pointer(
                datapoint, type_pointer_set
            )
            if raw_mapped:
                szarray_element_pointer_stats["raw_mapped"] += 1
            else:
                szarray_element_pointer_stats["raw_unmapped"] += 1
            if xor_mapped:
                szarray_element_pointer_stats["xor_mapped"] += 1
            if raw_mapped and not xor_mapped:
                szarray_element_pointer_stats["raw_mapped_xor_unmapped"] += 1
            elif not raw_mapped and xor_mapped:
                szarray_element_pointer_stats["raw_unmapped_xor_mapped"] += 1
                szarray_element_pointer_xor_entries.append({
                    "index": index,
                    "type_code": "0x{:02X}".format(type_code),
                    "type_pointer": "0x{:08X}".format(type_pointer),
                    "type_file_offset": "0x{:08X}".format(type_offset),
                    "data": "0x{:08X}".format(datapoint),
                    "bits": "0x{:08X}".format(bits),
                    "xor_data": "0x{:08X}".format(datapoint ^ GENERIC_TABLE_XOR_MASK),
                    "element_type_index": type_pointer_index[
                        datapoint ^ GENERIC_TABLE_XOR_MASK
                    ],
                })
            elif not raw_mapped and not xor_mapped:
                szarray_element_pointer_stats["raw_unmapped_xor_unmapped"] += 1
                decoded_index, target_pointer = resolve_szarray_index_candidate(
                    datapoint, all_type_pointers
                )
                if decoded_index is not None and target_pointer is not None:
                    szarray_element_pointer_stats["raw_unmapped_xor_index_in_range"] += 1
                    target_offset = map_va_to_offset(target_pointer, 8, segments)
                    _target_data, target_bits = read_u32_array(binary, target_offset, 2)
                    szarray_element_index_candidates.append({
                        "index": index,
                        "type_pointer": "0x{:08X}".format(type_pointer),
                        "type_file_offset": "0x{:08X}".format(type_offset),
                        "raw_data": "0x{:08X}".format(datapoint),
                        "bits": "0x{:08X}".format(bits),
                        "decoded_table_index": decoded_index,
                        "resolved_type_pointer": "0x{:08X}".format(target_pointer),
                        "resolved_type_file_offset": "0x{:08X}".format(target_offset),
                        "resolved_type_code": "0x{:02X}".format((target_bits >> 16) & 0xFF),
                    })
                else:
                    szarray_element_pointer_stats["raw_unmapped_xor_index_out_of_range"] += 1
            if len(szarray_element_pointer_samples) < 80:
                szarray_element_pointer_samples.append({
                    "index": index,
                    "data": "0x{:08X}".format(datapoint),
                    "xor_data": "0x{:08X}".format(datapoint ^ GENERIC_TABLE_XOR_MASK),
                    "raw_mapped": raw_mapped,
                    "xor_mapped": xor_mapped,
                })
        if type_code in (0x13, 0x1E) and generic_parameter_count is not None:
            generic_parameter_data_stats["count"] += 1
            xor_index = datapoint ^ GENERIC_TABLE_XOR_MASK
            raw_valid = datapoint < generic_parameter_count
            xor_valid = xor_index < generic_parameter_count
            if raw_valid:
                generic_parameter_data_stats["raw_in_range"] += 1
            else:
                generic_parameter_data_stats["raw_out_of_range"] += 1
            if xor_valid:
                generic_parameter_data_stats["xor_in_range"] += 1
            if not raw_valid and xor_valid:
                generic_parameter_data_stats["raw_out_of_range_xor_in_range"] += 1
                generic_parameter_index_xor_entries.append({
                    "index": index,
                    "type_code": "0x{:02X}".format(type_code),
                    "type_pointer": "0x{:08X}".format(type_pointer),
                    "type_file_offset": "0x{:08X}".format(type_offset),
                    "data": "0x{:08X}".format(datapoint),
                    "bits": "0x{:08X}".format(bits),
                    "xor_data": "0x{:08X}".format(xor_index),
                })
            elif not raw_valid and not xor_valid:
                generic_parameter_data_stats["raw_out_of_range_xor_out_of_range"] += 1
            if len(generic_parameter_index_samples) < 80:
                generic_parameter_index_samples.append({
                    "index": index,
                    "type_code": "0x{:02X}".format(type_code),
                    "data": "0x{:08X}".format(datapoint),
                    "xor_data": "0x{:08X}".format(xor_index),
                    "raw_in_range": raw_valid,
                    "xor_in_range": xor_valid,
                })
        if type_code in (0x1A, 0x1B):
            special_type_entries.append({
                "index": index,
                "type_pointer": "0x{:08X}".format(type_pointer),
                "type_file_offset": "0x{:08X}".format(type_offset),
                "data": "0x{:08X}".format(datapoint),
                "bits": "0x{:08X}".format(bits),
                "decoded_data": "0x{:08X}".format(datapoint ^ GENERIC_TABLE_XOR_MASK),
                "decoded_bits": "0x{:08X}".format(bits ^ GENERIC_TABLE_XOR_MASK),
                "decoded_type": "0x{:02X}".format(((bits ^ GENERIC_TABLE_XOR_MASK) >> 16) & 0xFF),
            })
        if type_code == 23:
            entry = {
                "index": index,
                "type_pointer": "0x{:08X}".format(type_pointer),
                "type_file_offset": "0x{:08X}".format(type_offset),
                "data": "0x{:08X}".format(datapoint),
                "bits": "0x{:08X}".format(bits),
            }
            type_23_entries.append(entry)
            if len(invalid_type_samples) < 40:
                invalid_type_samples.append({
                    **entry,
                    "attrs": bits & 0xFFFF,
                    "num_mods": (bits >> 24) & 0x3F,
                    "byref": (bits >> 30) & 1,
                    "pinned": (bits >> 31) & 1,
                })
    generic_inst_data_stats = {
        "count": 0,
        "mapped_4": 0,
        "mapped_8": 0,
        "mapped_16": 0,
        "xor_mapped_4": 0,
        "xor_mapped_8": 0,
        "xor_mapped_16": 0,
        "raw_mapped_xor_mapped": 0,
        "raw_mapped_xor_unmapped": 0,
        "raw_unmapped_xor_mapped": 0,
        "raw_unmapped_xor_unmapped": 0,
    }
    generic_inst_data_samples = []
    generic_inst_pointer_xor_entries = []
    for index, type_pointer in enumerate(all_type_pointers):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        datapoint, bits = read_u32_array(binary, type_offset, 2)
        if ((bits >> 16) & 0xFF) != 0x15:
            continue
        generic_inst_data_stats["count"] += 1
        raw_mapped = {}
        xor_mapped = {}
        for size in (4, 8, 16):
            try:
                map_va_to_offset(datapoint, size, segments)
                raw_mapped[size] = True
                generic_inst_data_stats["mapped_{}".format(size)] += 1
            except ValueError:
                raw_mapped[size] = False
            try:
                map_va_to_offset(datapoint ^ GENERIC_TABLE_XOR_MASK, size, segments)
                xor_mapped[size] = True
                generic_inst_data_stats["xor_mapped_{}".format(size)] += 1
            except ValueError:
                xor_mapped[size] = False

        if raw_mapped[4] and xor_mapped[4]:
            generic_inst_data_stats["raw_mapped_xor_mapped"] += 1
        elif raw_mapped[4]:
            generic_inst_data_stats["raw_mapped_xor_unmapped"] += 1
        elif xor_mapped[4]:
            generic_inst_data_stats["raw_unmapped_xor_mapped"] += 1
        else:
            generic_inst_data_stats["raw_unmapped_xor_unmapped"] += 1

        entry = {
            "index": index,
            "type_pointer": "0x{:08X}".format(type_pointer),
            "type_file_offset": "0x{:08X}".format(type_offset),
            "data": "0x{:08X}".format(datapoint),
            "bits": "0x{:08X}".format(bits),
            "xor_data": "0x{:08X}".format(datapoint ^ GENERIC_TABLE_XOR_MASK),
        }
        if not raw_mapped[4] and len(generic_inst_data_samples) < 80:
            generic_inst_data_samples.append(entry)
        if not raw_mapped[4] and xor_mapped[4]:
            generic_inst_pointer_xor_entries.append(entry)

    array_data_stats = {
        "count": 0,
        "raw_mapped_4": 0,
        "raw_mapped_8": 0,
        "raw_mapped_16": 0,
        "xor_mapped_4": 0,
        "xor_mapped_8": 0,
        "xor_mapped_16": 0,
        "raw_unmapped_xor_mapped": 0,
        "raw_unmapped_xor_unmapped": 0,
        "raw_mapped_xor_mapped": 0,
        "raw_mapped_xor_unmapped": 0,
    }
    array_pointer_entries = []
    array_unmapped_samples = []
    for index, type_pointer in enumerate(all_type_pointers):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        datapoint, bits = read_u32_array(binary, type_offset, 2)
        if ((bits >> 16) & 0xFF) != 0x14:
            continue
        array_data_stats["count"] += 1
        raw_mapped = {}
        xor_mapped = {}
        for size in (4, 8, 16):
            try:
                map_va_to_offset(datapoint, size, segments)
                raw_mapped[size] = True
                array_data_stats["raw_mapped_{}".format(size)] += 1
            except ValueError:
                raw_mapped[size] = False
            try:
                map_va_to_offset(datapoint ^ GENERIC_TABLE_XOR_MASK, size, segments)
                xor_mapped[size] = True
                array_data_stats["xor_mapped_{}".format(size)] += 1
            except ValueError:
                xor_mapped[size] = False

        if raw_mapped[4] and xor_mapped[4]:
            array_data_stats["raw_mapped_xor_mapped"] += 1
        elif raw_mapped[4]:
            array_data_stats["raw_mapped_xor_unmapped"] += 1
        elif xor_mapped[4]:
            array_data_stats["raw_unmapped_xor_mapped"] += 1
        else:
            array_data_stats["raw_unmapped_xor_unmapped"] += 1

        entry = {
            "index": index,
            "type_pointer": "0x{:08X}".format(type_pointer),
            "type_file_offset": "0x{:08X}".format(type_offset),
            "data": "0x{:08X}".format(datapoint),
            "bits": "0x{:08X}".format(bits),
            "xor_data": "0x{:08X}".format(datapoint ^ GENERIC_TABLE_XOR_MASK),
        }
        if not raw_mapped[4]:
            if len(array_unmapped_samples) < 80:
                array_unmapped_samples.append(entry)
            if xor_mapped[4]:
                array_pointer_entries.append(entry)

    field_offsets_offset = map_va_to_offset(field_offsets_va, field_offsets_count * 4, segments)
    field_offsets_pointers = read_u32_array(binary, field_offsets_offset, min(field_offsets_count, 16))
    metadata_usages_offset = map_va_to_offset(metadata_usages_va, metadata_usages_count * 4, segments)
    metadata_usage_pointers = read_u32_array(binary, metadata_usages_offset, min(metadata_usages_count, 16))

    generic_inst_structs = []
    for pointer in generic_inst_pointers[:8]:
        try:
            inst_offset = map_va_to_offset(pointer, 8, segments)
            generic_inst_structs.append({
                "pointer": "0x{:08X}".format(pointer),
                "words": list(read_u32_array(binary, inst_offset, 2)),
            })
        except ValueError as exc:
            generic_inst_structs.append({
                "pointer": "0x{:08X}".format(pointer),
                "error": str(exc),
            })

    def summarize_pointers(values):
        return {
            "sample": ["0x{:08X}".format(value) for value in values],
            "mapped_count": sum(
                1 for value in values
                if any(value >= seg.virtual_address and value < seg.virtual_address + seg.memory_size
                       for seg in segments)
            ),
            "count": len(values),
        }
    method_spec_samples = [
        list(method_specs[index * 3:index * 3 + 3])
        for index in range(min(8, method_specs_count))
    ]

    return {
        "binary_sha256": sha256_bytes(binary),
        "elf_class": "ELF32",
        "endianness": "little",
        "machine": "ARM",
        "code_registration_va": "0x{:08X}".format(CODE_REGISTRATION_VA),
        "metadata_registration_va": "0x{:08X}".format(METADATA_REGISTRATION_VA),
        "method_pointers_va": "0x{:08X}".format(METHOD_POINTERS_VA),
        "method_pointer_count": len(method_pointers),
        "method_pointers_unique": len(set(method_pointers)),
        "method_pointers_executable": len(method_pointers) - len(invalid),
        "code_registration_words": list(code),
        "generic_method_pointers_count": generic_method_pointers_count,
        "invoker_pointers_count": invoker_pointers_count,
        "generic_method_table_count": generic_table_count,
        "generic_method_table_va": "0x{:08X}".format(generic_table_va),
        "generic_method_table_mapping_candidates": map_candidates(generic_table_va, generic_table_count * 12, segments),
        "metadata_registration_mapping_candidates": map_candidates(METADATA_REGISTRATION_VA, 16 * 4, segments),
        "method_pointer_table_mapping_candidates": map_candidates(METHOD_POINTERS_VA, METHOD_POINTER_COUNT * 4, segments),
        "load_segments": [
            {
                "offset": "0x{:08X}".format(segment.offset),
                "virtual_address": "0x{:08X}".format(segment.virtual_address),
                "file_size": segment.file_size,
                "memory_size": segment.memory_size,
                "flags": segment.flags,
            }
            for segment in segments
        ],
        "generic_method_table_file_offset": "0x{:08X}".format(generic_method_table_offset),
        "generic_method_table_samples_u32": generic_table_samples,
        "generic_method_table_xor_mask": "0x{:08X}".format(GENERIC_TABLE_XOR_MASK),
        "generic_method_table_decoded_samples_u32": decoded_generic_samples,
        "generic_method_table_page_xor_mask": "0x{:08X}".format(GENERIC_TABLE_XOR_MASK),
        "generic_method_table_page_xor_size": 4096,
        "generic_method_table_page_xor_decoded_samples_u32": page_xor_samples,
        "generic_method_table_page_xor_invalid_method_indexes": len(page_xor_bad_methods),
        "generic_method_table_page_xor_invalid_method_pointer_indexes": len(page_xor_bad_method_pointers),
        "generic_method_table_page_xor_invalid_invoker_indexes": len(page_xor_bad_invokers),
        "generic_method_table_page_xor_first_bad_methods": page_xor_bad_methods[:20],
        "generic_method_table_page_xor_first_bad_method_pointers": page_xor_bad_method_pointers[:20],
        "generic_method_table_page_xor_first_bad_invokers": page_xor_bad_invokers[:20],
        "generic_table_raw_xor_class_counts": class_counts,
        "generic_table_raw_xor_class_transitions": transitions[:100],
        "generic_table_boundary_samples": boundary_samples,
        "generic_method_table_decoded_invalid_method_indexes": len(decoded_generic_bad_methods),
        "generic_method_table_decoded_invalid_method_pointer_indexes": len(decoded_generic_bad_method_pointers),
        "generic_method_table_decoded_invalid_invoker_indexes": len(decoded_generic_bad_invokers),
        "generic_method_table_decoded_first_bad_methods": decoded_generic_bad_methods[:20],
        "generic_method_table_decoded_first_bad_method_pointers": decoded_generic_bad_method_pointers[:20],
        "generic_method_table_decoded_first_bad_invokers": decoded_generic_bad_invokers[:20],
        "generic_method_table_invalid_method_indexes": len(invalid_generic_method_indexes),
        "generic_method_table_invalid_pointer_indexes": len(invalid_generic_pointer_indexes),
        "generic_method_table_invalid_invoker_indexes": len(invalid_invoker_indexes),
        "generic_method_table_first_bad_methods": invalid_generic_method_indexes[:20],
        "generic_method_table_first_bad_pointers": invalid_generic_pointer_indexes[:20],
        "generic_method_table_first_bad_invokers": invalid_invoker_indexes[:20],
        "method_specs_count": method_specs_count,
        "method_specs_va": "0x{:08X}".format(method_specs_va),
        "method_specs_file_offset": "0x{:08X}".format(method_specs_offset),
        "method_specs_samples_u32": method_spec_samples,
        "method_specs_decode_candidates": method_specs_decode_candidates,
        "generic_inst_count": generic_inst_count,
        "generic_inst_va": "0x{:08X}".format(generic_inst_va),
        "generic_inst_pointer_table": summarize_pointers(generic_inst_pointers),
        "generic_inst_struct_samples": generic_inst_structs,
        "types_count": types_count,
        "metadata_generic_parameter_count": generic_parameter_count,
        "generic_parameter_data_stats": generic_parameter_data_stats,
        "generic_parameter_index_xor_entries": generic_parameter_index_xor_entries,
        "generic_parameter_index_samples": generic_parameter_index_samples,
        "szarray_element_pointer_stats": szarray_element_pointer_stats,
        "szarray_element_pointer_xor_entries": szarray_element_pointer_xor_entries,
        "szarray_element_index_candidates": szarray_element_index_candidates,
        "szarray_element_pointer_samples": szarray_element_pointer_samples,
        "il2cpp_type_enum_counts": {
            "0x{:02X}".format(key): value for key, value in sorted(type_enum_counts.items())
        },
        "il2cpp_type_23_count": type_enum_counts.get(23, 0),
        "il2cpp_type_23_entries": type_23_entries,
        "il2cpp_special_type_entries": special_type_entries,
        "class_value_data_stats": class_value_data_stats,
        "class_value_index_xor_entries": class_value_index_xor_entries,
        "class_value_index_bad_samples": class_value_index_bad_samples,
        "il2cpp_special_type_counts": {
            "0x{:02X}".format(code): sum(1 for item in special_type_entries if item["bits"] and ((int(item["bits"], 16) >> 16) & 0xFF) == code)
            for code in (0x1A, 0x1B)
        },
        "il2cpp_type_unmapped_pointer_count": unmapped_type_pointer_count,
        "il2cpp_type_23_samples": invalid_type_samples,
        "types_va": "0x{:08X}".format(types_va),
        "type_pointer_table": summarize_pointers(type_pointers),
        "generic_inst_data_stats": generic_inst_data_stats,
        "generic_inst_data_unmapped_samples": generic_inst_data_samples,
        "generic_inst_pointer_xor_entries": generic_inst_pointer_xor_entries,
        "array_data_stats": array_data_stats,
        "array_unmapped_samples": array_unmapped_samples,
        "array_pointer_xor_entries": array_pointer_entries,
        "field_offsets_count": field_offsets_count,
        "field_offsets_va": "0x{:08X}".format(field_offsets_va),
        "field_offsets_pointer_table": summarize_pointers(field_offsets_pointers),
        "metadata_usages_count": metadata_usages_count,
        "metadata_usages_va": "0x{:08X}".format(metadata_usages_va),
        "metadata_usages_pointer_table": summarize_pointers(metadata_usage_pointers),
        "code_pointer_table_samples": {
            "method_pointers": summarize_pointers(read_u32_array(binary, map_va_to_offset(code[1], min(code[0], 16) * 4, segments), min(code[0], 16))),
            "generic_method_pointers": summarize_pointers(read_u32_array(binary, map_va_to_offset(code[5], min(code[4], 16) * 4, segments), min(code[4], 16))),
            "invoker_pointers": summarize_pointers(read_u32_array(binary, map_va_to_offset(code[7], min(code[6], 16) * 4, segments), min(code[6], 16))),
        },
        "generic_method_table_invalid_method_indexes": len(invalid_generic_method_indexes),
        "generic_method_table_invalid_pointer_indexes": len(invalid_generic_pointer_indexes),
        "generic_method_table_invalid_invoker_indexes": len(invalid_invoker_indexes),
        "method_specs_invalid_method_definitions": len(invalid_method_spec_methods),
        "method_specs_invalid_class_indexes": len(invalid_method_spec_classes),
        "method_specs_invalid_instantiation_indexes": len(invalid_method_spec_instantiations),
        "metadata_type_definitions_count": metadata[12],
        "metadata_num_types": metadata[6],
        "metadata_registration_counts": list(counts),
        "metadata_registration_pointers": [
            "0x{:08X}".format(pointer) if pointer else None for pointer in pointers
        ],
    }


def decode_alternating_page_xor(
    binary: bytes, offset: int, word_count: int, mask: int = GENERIC_TABLE_XOR_MASK,
    page_size: int = 4096,
) -> Tuple[int, ...]:
    values = list(struct.unpack_from("<{}I".format(word_count), binary, offset))
    first_page = offset // page_size
    decoded = []
    for index, value in enumerate(values):
        file_offset = offset + index * 4
        relative_page = (file_offset // page_size) - first_page
        decoded.append(value ^ mask if relative_page % 2 == 0 else value)
    return tuple(decoded)


def decode_protected_type_words(data_word: int, bits_word: int) -> Tuple[int, int]:
    decoded_data = data_word ^ GENERIC_TABLE_XOR_MASK
    decoded_bits = bits_word ^ GENERIC_TABLE_XOR_MASK
    decoded_type = (decoded_bits >> 16) & 0xFF
    decoded_modifiers = (decoded_bits >> 24) & 0x3F
    if decoded_type != 0x08:
        raise ValueError(
            "Protected Il2CppType did not decode to IL2CPP_TYPE_I4: 0x{:02X}."
            .format(decoded_type)
        )
    if decoded_modifiers != 0:
        raise ValueError(
            "Protected Il2CppType decoded with non-zero modifier count: {}."
            .format(decoded_modifiers)
        )
    if decoded_data != 5:
        raise ValueError(
            "Protected Il2CppType data word did not decode to the verified value 5: {}."
            .format(decoded_data)
        )
    return decoded_data, decoded_bits


def decode_protected_i8_words(data_word: int, bits_word: int) -> Tuple[int, int]:
    decoded_data = data_word ^ GENERIC_TABLE_XOR_MASK
    decoded_bits = bits_word ^ GENERIC_TABLE_XOR_MASK
    decoded_type = (decoded_bits >> 16) & 0xFF
    decoded_modifiers = (decoded_bits >> 24) & 0x3F
    if decoded_type != 0x0A:
        raise ValueError(
            "Protected Il2CppType did not decode to IL2CPP_TYPE_I8: 0x{:02X}."
            .format(decoded_type)
        )
    if decoded_modifiers != 0:
        raise ValueError(
            "Protected Il2CppType I8 decoded with non-zero modifier count: {}."
            .format(decoded_modifiers)
        )
    if decoded_data != 14:
        raise ValueError(
            "Protected Il2CppType I8 data word did not decode to 14: {}."
            .format(decoded_data)
        )
    return decoded_data, decoded_bits


def decode_protected_r8_words(data_word: int, bits_word: int) -> Tuple[int, int]:
    decoded_data = data_word ^ GENERIC_TABLE_XOR_MASK
    decoded_bits = bits_word ^ GENERIC_TABLE_XOR_MASK
    decoded_type = (decoded_bits >> 16) & 0xFF
    decoded_modifiers = (decoded_bits >> 24) & 0x3F
    if decoded_type != 0x0B:
        raise ValueError(
            "Protected Il2CppType did not decode to IL2CPP_TYPE_R8: 0x{:02X}."
            .format(decoded_type)
        )
    if decoded_modifiers != 0:
        raise ValueError(
            "Protected Il2CppType R8 decoded with non-zero modifier count: {}."
            .format(decoded_modifiers)
        )
    if decoded_data != 17:
        raise ValueError(
            "Protected Il2CppType R8 data word did not decode to 17: {}."
            .format(decoded_data)
        )
    return decoded_data, decoded_bits


def decode_protected_small_integer_words(
    data_word: int, bits_word: int, expected_type: int, expected_value: int
) -> Tuple[int, int]:
    decoded_data = data_word ^ GENERIC_TABLE_XOR_MASK
    decoded_bits = bits_word ^ GENERIC_TABLE_XOR_MASK
    decoded_type = (decoded_bits >> 16) & 0xFF
    decoded_modifiers = (decoded_bits >> 24) & 0x3F
    if decoded_type != expected_type:
        raise ValueError(
            "Protected Il2CppType decoded to 0x{:02X}, expected 0x{:02X}."
            .format(decoded_type, expected_type)
        )
    if decoded_modifiers != 0:
        raise ValueError(
            "Protected Il2CppType 0x{:02X} has non-zero modifier count {}."
            .format(expected_type, decoded_modifiers)
        )
    if decoded_data != expected_value:
        raise ValueError(
            "Protected Il2CppType 0x{:02X} data decoded to {}, expected {}."
            .format(expected_type, decoded_data, expected_value)
        )
    return decoded_data, decoded_bits


def decode_protected_class_value_index(data_word: int, bits_word: int) -> Tuple[int, int]:
    """Decode the data index of a protected CLASS/VALUETYPE Il2CppType.

    For the pinned FF 1.62.2 inputs, raw type codes remain intact while the
    klassIndex word is XOR-protected. The decoded indices were independently
    observed as 27 for CLASS and 31 for VALUETYPE.
    """
    type_code = (bits_word >> 16) & 0xFF
    if type_code not in PROTECTED_CLASS_VALUE_INDEXES:
        raise ValueError(
            "Expected a protected CLASS/VALUETYPE record, found type 0x{:02X}."
            .format(type_code)
        )
    if data_word < TYPE_DEFINITION_COUNT:
        raise ValueError("CLASS/VALUETYPE index is already in range; refusing to rewrite it.")
    decoded_index = data_word ^ GENERIC_TABLE_XOR_MASK
    expected_index = PROTECTED_CLASS_VALUE_INDEXES[type_code]
    if decoded_index != expected_index or decoded_index >= TYPE_DEFINITION_COUNT:
        raise ValueError(
            "Protected type 0x{:02X} decoded index {} (expected {})."
            .format(type_code, decoded_index, expected_index)
        )
    # The raw type enum/flags word is not XOR-protected for this record family.
    return decoded_index, bits_word


def decode_protected_generic_parameter_index(
    data_word: int, bits_word: int, generic_parameter_count: int
) -> Tuple[int, int]:
    """Decode the pinned protected VAR genericParameterIndex word.

    Analysis of the exact FF 1.62.2 binary found 25 VAR records with raw
    data 0x1F1F1F01. XOR yields index 30 while the original type/flags word
    remains intact. Other VAR/MVAR records are already valid and are not
    rewritten.
    """
    type_code = (bits_word >> 16) & 0xFF
    if type_code != 0x13:  # IL2CPP_TYPE_VAR
        raise ValueError(
            "Expected protected IL2CPP_TYPE_VAR (0x13), found 0x{:02X}."
            .format(type_code)
        )
    if data_word < generic_parameter_count:
        raise ValueError("Generic-parameter index is already in range; refusing to rewrite it.")
    decoded_index = data_word ^ GENERIC_TABLE_XOR_MASK
    if generic_parameter_count <= 30 or decoded_index != 30 or decoded_index >= generic_parameter_count:
        raise ValueError(
            "Protected VAR index decoded to {} (expected 30, table count {})."
            .format(decoded_index, generic_parameter_count)
        )
    return decoded_index, bits_word


def decode_protected_szarray_element_pointer(
    data_word: int,
    bits_word: int,
    type_pointers: list,
    target_type_code: int,
) -> Tuple[int, int]:
    """Resolve the protected SZARRAY element type index to its real pointer.

    The pinned FF 1.62.2 input has 22 IL2CPP_TYPE_SZARRAY records whose data
    word XOR-decodes to index 33 in MetadataRegistration.types. That table
    entry resolves to a valid IL2CPP_TYPE_U record. Only the data word is
    rewritten; all original attributes and type flags are preserved.
    """
    raw_type_code = (bits_word >> 16) & 0xFF
    if raw_type_code != 0x1D:
        raise ValueError(
            "Expected IL2CPP_TYPE_SZARRAY (0x1D), found 0x{:02X}."
            .format(raw_type_code)
        )
    if target_type_code != 0x19:
        raise ValueError(
            "SZARRAY target index 33 resolved to type 0x{:02X}, expected IL2CPP_TYPE_U (0x19)."
            .format(target_type_code)
        )
    decoded_index = data_word ^ GENERIC_TABLE_XOR_MASK
    if decoded_index != 33 or decoded_index >= len(type_pointers):
        raise ValueError(
            "Protected SZARRAY element index decoded to {} (expected 33; table count {})."
            .format(decoded_index, len(type_pointers))
        )
    target_pointer = type_pointers[decoded_index]
    if target_pointer <= 0:
        raise ValueError("Resolved SZARRAY element type pointer is null.")
    return target_pointer, bits_word


def write_page_decoded_generic_table(binary: bytes, report: dict, output_path: Path) -> None:
    if (
        report["generic_method_table_page_xor_invalid_method_indexes"]
        or report["generic_method_table_page_xor_invalid_method_pointer_indexes"]
        or report["generic_method_table_page_xor_invalid_invoker_indexes"]
    ):
        raise ValueError("Alternating-page XOR decoding did not produce valid generic method indexes.")
    offset = int(report["generic_method_table_file_offset"], 16)
    count = report["generic_method_table_count"]
    decoded = decode_alternating_page_xor(binary, offset, count * 3)
    patched = bytearray(binary)
    struct.pack_into("<{}I".format(len(decoded)), patched, offset, *decoded)

    # MethodSpec is independently protected with the inverse alternating-page
    # phase: the first physical page is plaintext, the next is XOR'd, and so on.
    # The diagnostic pass must prove all records valid before any bytes are changed.
    method_specs_count = report["method_specs_count"]
    method_specs_offset = int(report["method_specs_file_offset"], 16)
    method_spec_candidate = report.get("method_specs_decode_candidates", {}).get(
        "alternating_pages_first_page_plain", {}
    )
    if method_spec_candidate.get("valid_record_count") != method_specs_count:
        raise ValueError("MethodSpec phase-1 diagnostic did not validate every record.")
    decoded_method_specs, method_specs_verification = decode_validated_method_spec_table(
        binary,
        method_specs_offset,
        method_specs_count,
        report["generic_inst_count"],
    )
    struct.pack_into(
        "<{}I".format(len(decoded_method_specs)),
        patched,
        method_specs_offset,
        *decoded_method_specs,
    )
    report["method_specs_patched_count"] = method_specs_verification["record_count"]
    report["method_specs_post_decode_validation"] = method_specs_verification

    segments = parse_elf32_segments(bytes(patched))

    type_entries = report.get("il2cpp_type_23_entries", [])
    if len(type_entries) != report.get("il2cpp_type_23_count", 0):
        raise ValueError("Type-23 entry list does not match the enumerated type count.")
    decoded_type_samples = []
    for entry in type_entries:
        type_offset = int(entry["type_file_offset"], 16)
        raw_data, raw_bits = struct.unpack_from("<II", patched, type_offset)
        decoded_data, decoded_bits = decode_protected_type_words(raw_data, raw_bits)
        struct.pack_into("<II", patched, type_offset, decoded_data, decoded_bits)
        if len(decoded_type_samples) < 8:
            decoded_type_samples.append({
                "index": entry["index"],
                "file_offset": entry["type_file_offset"],
                "before_data": "0x{:08X}".format(raw_data),
                "before_bits": "0x{:08X}".format(raw_bits),
                "after_data": "0x{:08X}".format(decoded_data),
                "after_bits": "0x{:08X}".format(decoded_bits),
                "decoded_type": "0x{:02X}".format((decoded_bits >> 16) & 0xFF),
            })

    # The 21 unmapped "generic-class pointers" are actually encrypted
    # Il2CppType records. XOR decoding both words yields I8 constant 14.
    protected_i8_entries = report.get("generic_inst_pointer_xor_entries", [])
    pointer_stats = report.get("generic_inst_data_stats", {})
    expected_i8_count = pointer_stats.get("raw_unmapped_xor_mapped", 0)
    if len(protected_i8_entries) != expected_i8_count:
        raise ValueError("Protected I8 entry list/count mismatch.")
    decoded_i8_samples = []
    for entry in protected_i8_entries:
        type_offset = int(entry["type_file_offset"], 16)
        raw_data, raw_bits = struct.unpack_from("<II", patched, type_offset)
        if ((raw_bits >> 16) & 0xFF) != 0x15:
            raise ValueError("Protected I8 candidate is not raw type 0x15 as expected.")
        if raw_data != int(entry["data"], 16) or raw_bits != int(entry["bits"], 16):
            raise ValueError("Protected I8 candidate changed unexpectedly.")
        decoded_data, decoded_bits = decode_protected_i8_words(raw_data, raw_bits)
        struct.pack_into("<II", patched, type_offset, decoded_data, decoded_bits)
        if len(decoded_i8_samples) < 8:
            decoded_i8_samples.append({
                "index": entry["index"],
                "file_offset": entry["type_file_offset"],
                "before_data": "0x{:08X}".format(raw_data),
                "before_bits": "0x{:08X}".format(raw_bits),
                "after_data": "0x{:08X}".format(decoded_data),
                "after_bits": "0x{:08X}".format(decoded_bits),
                "decoded_type": "0x{:02X}".format((decoded_bits >> 16) & 0xFF),
            })

    # Fifteen entries classified as ARRAY are also protected numeric types:
    # XOR decoding both words produces IL2CPP_TYPE_R8 with constant 17.
    protected_r8_entries = report.get("array_pointer_xor_entries", [])
    array_stats = report.get("array_data_stats", {})
    expected_r8_count = array_stats.get("raw_unmapped_xor_mapped", 0)
    if len(protected_r8_entries) != expected_r8_count:
        raise ValueError("Protected R8 entry list/count mismatch.")
    decoded_r8_samples = []
    for entry in protected_r8_entries:
        type_offset = int(entry["type_file_offset"], 16)
        raw_data, raw_bits = struct.unpack_from("<II", patched, type_offset)
        if ((raw_bits >> 16) & 0xFF) != 0x14:
            raise ValueError("Protected R8 candidate is not raw type 0x14 as expected.")
        if raw_data != int(entry["data"], 16) or raw_bits != int(entry["bits"], 16):
            raise ValueError("Protected R8 candidate changed unexpectedly.")
        decoded_data, decoded_bits = decode_protected_r8_words(raw_data, raw_bits)
        struct.pack_into("<II", patched, type_offset, decoded_data, decoded_bits)
        if len(decoded_r8_samples) < 8:
            decoded_r8_samples.append({
                "index": entry["index"],
                "file_offset": entry["type_file_offset"],
                "before_data": "0x{:08X}".format(raw_data),
                "before_bits": "0x{:08X}".format(raw_bits),
                "after_data": "0x{:08X}".format(decoded_data),
                "after_bits": "0x{:08X}".format(decoded_bits),
                "decoded_type": "0x{:02X}".format((decoded_bits >> 16) & 0xFF),
            })

    # The remaining uncommon raw type codes are protected integer records:
    # 0x1A -> U1(18), and 0x1B -> I1(19), including valid byref/attribute bits.
    special_entries = report.get("il2cpp_special_type_entries", [])
    special_expected = {
        0x1A: (0x05, 18),
        0x1B: (0x04, 19),
    }
    special_counts = {0x1A: 0, 0x1B: 0}
    decoded_special_samples = []
    for entry in special_entries:
        type_offset = int(entry["type_file_offset"], 16)
        raw_data, raw_bits = struct.unpack_from("<II", patched, type_offset)
        raw_type = (raw_bits >> 16) & 0xFF
        if raw_type not in special_expected:
            raise ValueError("Unexpected raw type code in protected integer group: 0x{:02X}.".format(raw_type))
        if raw_data != int(entry["data"], 16) or raw_bits != int(entry["bits"], 16):
            raise ValueError("Protected integer type record changed unexpectedly.")
        expected_type, expected_value = special_expected[raw_type]
        decoded_data, decoded_bits = decode_protected_small_integer_words(
            raw_data, raw_bits, expected_type, expected_value
        )
        struct.pack_into("<II", patched, type_offset, decoded_data, decoded_bits)
        special_counts[raw_type] += 1
        if len(decoded_special_samples) < 12:
            decoded_special_samples.append({
                "index": entry["index"],
                "raw_type": "0x{:02X}".format(raw_type),
                "decoded_type": "0x{:02X}".format(expected_type),
                "before_data": "0x{:08X}".format(raw_data),
                "before_bits": "0x{:08X}".format(raw_bits),
                "after_data": "0x{:08X}".format(decoded_data),
                "after_bits": "0x{:08X}".format(decoded_bits),
                "byref": (decoded_bits >> 30) & 1,
                "attrs": decoded_bits & 0xFFFF,
            })

    reported_special_counts = {
        int(key, 16): value
        for key, value in report.get("il2cpp_special_type_counts", {}).items()
    }
    if special_counts != reported_special_counts:
        raise ValueError(
            "Protected uncommon type counts mismatch: scanned {}, expected {}."
            .format(special_counts, reported_special_counts)
        )

    # Repair protected CLASS/VALUETYPE klassIndex words. The enum byte remains
    # valid (0x11/0x12); only the 32-bit index word is XOR-obfuscated.
    class_value_entries = report.get("class_value_index_xor_entries", [])
    class_value_stats = report.get("class_value_data_stats", {})
    expected_class_value_count = class_value_stats.get("raw_out_of_range_xor_in_range", 0)
    if len(class_value_entries) != expected_class_value_count:
        raise ValueError("Protected CLASS/VALUETYPE entry list/count mismatch.")
    class_value_counts = {0x11: 0, 0x12: 0}
    decoded_class_value_samples = []
    for entry in class_value_entries:
        type_offset = int(entry["type_file_offset"], 16)
        raw_data, raw_bits = struct.unpack_from("<II", patched, type_offset)
        raw_type = (raw_bits >> 16) & 0xFF
        if raw_data != int(entry["data"], 16) or raw_bits != int(entry["bits"], 16):
            raise ValueError("Protected CLASS/VALUETYPE record changed unexpectedly.")
        decoded_index, preserved_bits = decode_protected_class_value_index(raw_data, raw_bits)
        if preserved_bits != raw_bits:
            raise ValueError("CLASS/VALUETYPE flags unexpectedly changed during index decoding.")
        struct.pack_into("<I", patched, type_offset, decoded_index)
        class_value_counts[raw_type] += 1
        if len(decoded_class_value_samples) < 12:
            decoded_class_value_samples.append({
                "index": entry["index"],
                "raw_type": "0x{:02X}".format(raw_type),
                "before_index": "0x{:08X}".format(raw_data),
                "after_index": decoded_index,
            })

    expected_class_value_counts = {0x11: 26, 0x12: 12}
    if class_value_counts != expected_class_value_counts:
        raise ValueError(
            "Protected CLASS/VALUETYPE counts mismatch: scanned {}, expected {}."
            .format(class_value_counts, expected_class_value_counts)
        )
    if class_value_stats.get("raw_out_of_range_xor_out_of_range", 0) != 0:
        raise ValueError("Unclassified protected CLASS/VALUETYPE indices remain.")

    # Repair only the 25 proven protected VAR indices. All other VAR/MVAR
    # indexes are already within the 741-entry generic-parameter table.
    generic_parameter_entries = report.get("generic_parameter_index_xor_entries", [])
    generic_parameter_stats = report.get("generic_parameter_data_stats", {})
    generic_parameter_count = report.get("metadata_generic_parameter_count")
    if not isinstance(generic_parameter_count, int) or generic_parameter_count <= 30:
        raise ValueError("Missing or invalid generic-parameter table count.")
    expected_generic_parameter_count = generic_parameter_stats.get(
        "raw_out_of_range_xor_in_range", 0
    )
    if len(generic_parameter_entries) != expected_generic_parameter_count:
        raise ValueError("Protected generic-parameter entry list/count mismatch.")
    if expected_generic_parameter_count != 25:
        raise ValueError(
            "Expected 25 protected VAR indexes for this pinned build, found {}."
            .format(expected_generic_parameter_count)
        )
    if generic_parameter_stats.get("raw_out_of_range_xor_out_of_range", 0) != 0:
        raise ValueError("Unclassified out-of-range VAR/MVAR indexes remain.")

    generic_parameter_counts = {0x13: 0, 0x1E: 0}
    decoded_generic_parameter_samples = []
    for entry in generic_parameter_entries:
        type_offset = int(entry["type_file_offset"], 16)
        raw_data, raw_bits = struct.unpack_from("<II", patched, type_offset)
        if raw_data != int(entry["data"], 16) or raw_bits != int(entry["bits"], 16):
            raise ValueError("Protected VAR record changed unexpectedly.")
        decoded_index, preserved_bits = decode_protected_generic_parameter_index(
            raw_data, raw_bits, generic_parameter_count
        )
        if preserved_bits != raw_bits:
            raise ValueError("VAR type/flags unexpectedly changed during index decoding.")
        struct.pack_into("<I", patched, type_offset, decoded_index)
        raw_type = (raw_bits >> 16) & 0xFF
        generic_parameter_counts[raw_type] += 1
        if len(decoded_generic_parameter_samples) < 12:
            decoded_generic_parameter_samples.append({
                "index": entry["index"],
                "raw_type": "0x{:02X}".format(raw_type),
                "before_index": "0x{:08X}".format(raw_data),
                "after_index": decoded_index,
            })

    if generic_parameter_counts != {0x13: 25, 0x1E: 0}:
        raise ValueError(
            "Protected generic-parameter type counts mismatch: {}."
            .format(generic_parameter_counts)
        )

    # Re-scan every metadata type after patching: no invalid enum should remain.
    segments = parse_elf32_segments(bytes(patched))
    types_va = int(report["types_va"], 16)
    types_count = report["types_count"]
    type_table_offset = map_va_to_offset(types_va, types_count * 4, segments)
    type_table = read_u32_array(patched, type_table_offset, types_count)

    # Repair the 22 protected SZARRAY element references. The encrypted word
    # stores XOR(index 33), not a pointer. Resolve index 33 through the exact
    # MetadataRegistration.types table and verify it targets IL2CPP_TYPE_U.
    szarray_stats = report.get("szarray_element_pointer_stats", {})
    szarray_entries = report.get("szarray_element_index_candidates", [])
    expected_szarray_count = szarray_stats.get("raw_unmapped_xor_index_in_range", 0)
    if len(szarray_entries) != expected_szarray_count:
        raise ValueError("Protected SZARRAY candidate list/count mismatch.")
    if expected_szarray_count != 22:
        raise ValueError(
            "Expected 22 protected SZARRAY element indexes for this pinned build, found {}."
            .format(expected_szarray_count)
        )
    if szarray_stats.get("raw_unmapped_xor_index_out_of_range", 0) != 0:
        raise ValueError("Unclassified out-of-range SZARRAY element references remain.")
    if szarray_stats.get("raw_unmapped_xor_mapped", 0) != 0:
        raise ValueError("SZARRAY records have an unexpected direct XOR-pointer mapping.")

    szarray_element_counts = {0x1D: 0}
    decoded_szarray_samples = []
    for entry in szarray_entries:
        type_index = int(entry["index"])
        if type_index < 0 or type_index >= len(type_table):
            raise ValueError("Protected SZARRAY source type index is out of range.")
        source_type_pointer = type_table[type_index]
        type_offset = int(entry["type_file_offset"], 16)
        if map_va_to_offset(source_type_pointer, 8, segments) != type_offset:
            raise ValueError("Protected SZARRAY source pointer/file offset mismatch.")
        raw_data, raw_bits = struct.unpack_from("<II", patched, type_offset)
        if raw_data != int(entry["raw_data"], 16) or raw_bits != int(entry["bits"], 16):
            raise ValueError("Protected SZARRAY element record changed unexpectedly.")
        if source_type_pointer != int(entry["type_pointer"], 16):
            raise ValueError("Protected SZARRAY source pointer changed unexpectedly.")
        raw_type = (raw_bits >> 16) & 0xFF
        if raw_type != 0x1D:
            raise ValueError("Protected SZARRAY record no longer has raw type 0x1D.")
        decoded_table_index = int(entry["decoded_table_index"])
        if decoded_table_index != 33 or decoded_table_index >= len(type_table):
            raise ValueError("Protected SZARRAY record references an unexpected type-table index.")
        target_pointer = type_table[decoded_table_index]
        if target_pointer != int(entry["resolved_type_pointer"], 16):
            raise ValueError("SZARRAY type-table target pointer differs from diagnostic evidence.")
        target_offset = map_va_to_offset(target_pointer, 8, segments)
        _target_data, target_bits = read_u32_array(patched, target_offset, 2)
        target_type_code = (target_bits >> 16) & 0xFF
        resolved_pointer, preserved_bits = decode_protected_szarray_element_pointer(
            raw_data, raw_bits, type_table, target_type_code
        )
        if resolved_pointer != target_pointer or preserved_bits != raw_bits:
            raise ValueError("SZARRAY type pointer/flags changed during protected-index decoding.")
        struct.pack_into("<I", patched, type_offset, resolved_pointer)
        szarray_element_counts[raw_type] += 1
        if len(decoded_szarray_samples) < 12:
            decoded_szarray_samples.append({
                "index": entry["index"],
                "before_element_word": "0x{:08X}".format(raw_data),
                "decoded_table_index": decoded_table_index,
                "after_element_pointer": "0x{:08X}".format(resolved_pointer),
                "resolved_type_code": "0x{:02X}".format(target_type_code),
            })

    if szarray_element_counts != {0x1D: 22}:
        raise ValueError(
            "Protected SZARRAY element record count mismatch: {}."
            .format(szarray_element_counts)
        )

    residual_invalid = []
    for index, type_pointer in enumerate(type_table):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        _data_word, bits_word = read_u32_array(patched, type_offset, 2)
        type_code = (bits_word >> 16) & 0xFF
        if type_code in (0x17, 0x1A, 0x1B):
            residual_invalid.append(index)
            if len(residual_invalid) >= 10:
                break
    if residual_invalid:
        raise ValueError("Unpatched protected IL2CPP types remain at indexes: {}".format(residual_invalid))

    class_value_index_residuals = []
    for index, type_pointer in enumerate(type_table):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        data_word, bits_word = read_u32_array(patched, type_offset, 2)
        if ((bits_word >> 16) & 0xFF) in (0x11, 0x12) and data_word >= TYPE_DEFINITION_COUNT:
            class_value_index_residuals.append((index, data_word))
            if len(class_value_index_residuals) >= 10:
                break
    if class_value_index_residuals:
        raise ValueError(
            "Protected CLASS/VALUETYPE indexes remain out of range: {}"
            .format(class_value_index_residuals)
        )

    generic_parameter_index_residuals = []
    for index, type_pointer in enumerate(type_table):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        data_word, bits_word = read_u32_array(patched, type_offset, 2)
        if ((bits_word >> 16) & 0xFF) in (0x13, 0x1E) and data_word >= generic_parameter_count:
            generic_parameter_index_residuals.append((index, data_word))
            if len(generic_parameter_index_residuals) >= 10:
                break
    if generic_parameter_index_residuals:
        raise ValueError(
            "VAR/MVAR indexes remain outside the generic-parameter table: {}"
            .format(generic_parameter_index_residuals)
        )

    type_pointer_set = set(type_table)
    szarray_pointer_residuals = []
    for index, type_pointer in enumerate(type_table):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        data_word, bits_word = read_u32_array(patched, type_offset, 2)
        if ((bits_word >> 16) & 0xFF) == 0x1D and data_word not in type_pointer_set:
            szarray_pointer_residuals.append((index, data_word))
            if len(szarray_pointer_residuals) >= 10:
                break
    if szarray_pointer_residuals:
        raise ValueError(
            "Unresolved SZARRAY element type pointers remain: {}"
            .format(szarray_pointer_residuals)
        )

    generic_inst_unmapped_after = []
    array_unmapped_after = []
    for index, type_pointer in enumerate(type_table):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        data_word, bits_word = read_u32_array(patched, type_offset, 2)
        if ((bits_word >> 16) & 0xFF) == 0x15:
            try:
                map_va_to_offset(data_word, 4, segments)
            except ValueError:
                generic_inst_unmapped_after.append((index, data_word))
                if len(generic_inst_unmapped_after) >= 10:
                    break
    if generic_inst_unmapped_after:
        raise ValueError(
            "Unmapped generic-class pointers remain after protected-pointer repair: {}"
            .format(generic_inst_unmapped_after)
        )

    for index, type_pointer in enumerate(type_table):
        type_offset = map_va_to_offset(type_pointer, 8, segments)
        data_word, bits_word = read_u32_array(patched, type_offset, 2)
        if ((bits_word >> 16) & 0xFF) == 0x14:
            try:
                map_va_to_offset(data_word, 4, segments)
            except ValueError:
                array_unmapped_after.append((index, data_word))
                if len(array_unmapped_after) >= 10:
                    break
    if array_unmapped_after:
        raise ValueError(
            "Unmapped IL2CPP array pointers remain after protected-type repair: {}"
            .format(array_unmapped_after)
        )

    # Final unified repair: decode the complete 8-byte Il2CppType record
    # only when both words independently match a proven TypeDefinition anchor.
    # This supersedes the partial specialised edits above (which may have
    # changed only dataIndex or treated encoded type codes as other IL2CPP kinds).
    protected_audit = report.get("protected_type_definition_reference_audit", {})
    candidate_entries = protected_audit.get("candidates", [])
    expected_candidate_count = protected_audit.get(
        "protected_type_reference_candidate_count", 0
    )
    anchor_modes = protected_audit.get("type_definition_anchor_modes", {})
    if len(candidate_entries) != expected_candidate_count:
        raise ValueError("Protected TypeDefinition candidate list/count mismatch.")
    if protected_audit.get("semantic_type_definition_count") != protected_audit.get(
        "type_definition_count"
    ):
        raise ValueError("Not every TypeDefinition has a verified semantic type anchor.")
    if anchor_modes.get("unmatched", 0) != 0:
        raise ValueError("Unmatched TypeDefinition byval anchors remain.")
    if protected_audit.get("protected_byval_candidate_count") != protected_audit.get(
        "protected_byval_anchor_count"
    ):
        raise ValueError("Protected byval anchors do not all appear in the candidate list.")
    if (
        protected_audit.get("protected_byval_candidate_count", 0)
        + protected_audit.get("protected_duplicate_candidate_count", 0)
        != expected_candidate_count
    ):
        raise ValueError("Protected TypeDefinition candidate categories do not sum correctly.")

    source_segments = parse_elf32_segments(binary)
    seen_candidate_offsets = set()
    decoded_reference_counts = {}
    for entry in candidate_entries:
        type_offset = int(entry["type_file_offset"], 16)
        if type_offset in seen_candidate_offsets:
            raise ValueError("Duplicate protected TypeDefinition source offset.")
        seen_candidate_offsets.add(type_offset)

        source_pointer = int(entry["type_pointer"], 16)
        if map_va_to_offset(source_pointer, 8, source_segments) != type_offset:
            raise ValueError("Protected TypeDefinition source pointer/file offset mismatch.")

        raw_data, raw_bits = struct.unpack_from("<II", binary, type_offset)
        if raw_data != int(entry["raw_data"], 16) or raw_bits != int(entry["raw_bits"], 16):
            raise ValueError("Protected TypeDefinition source record changed unexpectedly.")

        expected_data = int(entry["decoded_data"], 16)
        expected_bits = int(entry["decoded_bits"], 16)
        target_index = int(entry["target_type_definition_index"])
        expected_code = int(entry["decoded_type_code"], 16)
        decoded_data, decoded_bits = decode_protected_type_definition_reference_words(
            raw_data, raw_bits, target_index, expected_code
        )
        if decoded_data != expected_data or decoded_bits != expected_bits:
            raise ValueError("Protected TypeDefinition decoded words differ from audit evidence.")

        # The older handlers above may have partially patched this record.
        # Rewriting from the untouched original bytes guarantees the exact
        # fully decoded pair and prevents both missed words and double-XOR.
        struct.pack_into("<II", patched, type_offset, decoded_data, decoded_bits)
        final_data, final_bits = struct.unpack_from("<II", patched, type_offset)
        if final_data != expected_data or final_bits != expected_bits:
            raise ValueError("Final protected TypeDefinition record verification failed.")

        code_key = "0x{:02X}".format(expected_code)
        decoded_reference_counts[code_key] = decoded_reference_counts.get(code_key, 0) + 1

    report["protected_type_definition_references_patched_count"] = len(candidate_entries)
    report["protected_type_definition_byval_patched_count"] = protected_audit.get(
        "protected_byval_candidate_count", 0
    )
    report["protected_type_definition_duplicate_patched_count"] = protected_audit.get(
        "protected_duplicate_candidate_count", 0
    )
    report["protected_type_definition_decoded_type_code_counts"] = decoded_reference_counts

    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_bytes(patched)
    report["il2cpp_type_23_patched_count"] = len(type_entries)
    report["il2cpp_type_23_decoded_samples"] = decoded_type_samples
    report["il2cpp_type_23_residual_count"] = len(residual_invalid)
    report["il2cpp_type_10_patched_count"] = len(protected_i8_entries)
    report["il2cpp_type_10_decoded_samples"] = decoded_i8_samples
    report["generic_inst_unmapped_pointer_residual_count"] = len(generic_inst_unmapped_after)
    report["il2cpp_type_11_patched_count"] = len(protected_r8_entries)
    report["il2cpp_type_11_decoded_samples"] = decoded_r8_samples
    report["array_unmapped_pointer_residual_count"] = len(array_unmapped_after)
    report["il2cpp_special_types_patched_count"] = len(special_entries)
    report["il2cpp_special_type_decoded_counts"] = {
        "0x{:02X}".format(key): value for key, value in special_counts.items()
    }
    report["il2cpp_special_type_decoded_samples"] = decoded_special_samples
    report["il2cpp_class_value_indexes_patched_count"] = len(class_value_entries)
    report["il2cpp_class_value_index_decoded_counts"] = {
        "0x{:02X}".format(key): value for key, value in class_value_counts.items()
    }
    report["il2cpp_class_value_index_decoded_samples"] = decoded_class_value_samples
    report["il2cpp_generic_parameter_indexes_patched_count"] = len(generic_parameter_entries)
    report["il2cpp_generic_parameter_index_decoded_counts"] = {
        "0x{:02X}".format(key): value for key, value in generic_parameter_counts.items()
    }
    report["il2cpp_generic_parameter_index_decoded_samples"] = decoded_generic_parameter_samples
    report["il2cpp_szarray_element_pointers_patched_count"] = len(szarray_entries)
    report["il2cpp_szarray_element_pointer_decoded_samples"] = decoded_szarray_samples
    report["il2cpp_szarray_element_pointer_residual_count"] = len(szarray_pointer_residuals)
    report["decoded_file_sha256"] = sha256_bytes(bytes(patched))


def write_decoded_generic_table(binary: bytes, report: dict, output_path: Path) -> None:
    if report["generic_method_table_decoded_invalid_method_indexes"] or report["generic_method_table_decoded_invalid_method_pointer_indexes"]:
        raise ValueError("XOR-decoded generic table still has out-of-range method indexes.")
    if report["generic_method_table_decoded_invalid_invoker_indexes"]:
        raise ValueError("XOR-decoded generic table still has out-of-range invoker indexes.")

    offset = int(report["generic_method_table_file_offset"], 16)
    count = report["generic_method_table_count"]
    values = list(struct.unpack_from("<{}I".format(count * 3), binary, offset))
    decoded = [value ^ GENERIC_TABLE_XOR_MASK for value in values]
    patched = bytearray(binary)
    struct.pack_into("<{}I".format(len(decoded)), patched, offset, *decoded)
    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_bytes(patched)


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Validate the recovered Free Fire 1.62.2 IL2CPP registration addresses."
    )
    parser.add_argument("--binary", type=Path, required=True)
    parser.add_argument("--metadata", type=Path, required=True)
    parser.add_argument("--output", type=Path)
    parser.add_argument("--decode-generic-table-to", type=Path)
    parser.add_argument("--decode-page-xor-to", type=Path)
    parser.add_argument("--sanitize-string-defaults-to", type=Path)
    args = parser.parse_args()

    try:
        binary = args.binary.read_bytes()
        metadata = args.metadata.read_bytes()
        binary_hash = sha256_bytes(binary)
        metadata_hash = sha256_bytes(metadata)
        if binary_hash != EXPECTED_BINARY_SHA256:
            raise ValueError("libil2cpp.so SHA-256 does not match the analyzed build.")
        if metadata_hash != EXPECTED_METADATA_SHA256:
            raise ValueError("global-metadata.dat SHA-256 does not match the analyzed build.")

        generic_parameter_count = read_generic_parameter_count(metadata)
        report = validate_registration(binary, generic_parameter_count)
        report["type_definition_parent_audit"] = audit_type_definition_parent_indices(
            metadata, binary, report
        )
        report["protected_type_definition_reference_audit"] = audit_protected_type_definition_references(
            metadata, binary, report
        )
        report["metadata_sha256"] = metadata_hash
        if args.decode_generic_table_to:
            write_decoded_generic_table(binary, report, args.decode_generic_table_to)
            report["decoded_binary_output"] = str(args.decode_generic_table_to)
            report["decoded_binary_sha256"] = sha256_bytes(args.decode_generic_table_to.read_bytes())
        if args.decode_page_xor_to:
            write_page_decoded_generic_table(binary, report, args.decode_page_xor_to)
            report["page_xor_decoded_binary_output"] = str(args.decode_page_xor_to)
            report["page_xor_decoded_binary_sha256"] = sha256_bytes(args.decode_page_xor_to.read_bytes())
        if args.sanitize_string_defaults_to:
            type_enum_codes = read_il2cpp_type_enum_codes(binary, report)
            sanitized_metadata, default_summary = sanitize_string_default_value_references(
                metadata, type_enum_codes
            )
            args.sanitize_string_defaults_to.parent.mkdir(parents=True, exist_ok=True)
            args.sanitize_string_defaults_to.write_bytes(sanitized_metadata)
            report["string_default_value_sanitization"] = default_summary
            report["sanitized_metadata_output"] = str(args.sanitize_string_defaults_to)
            report["sanitized_metadata_sha256"] = sha256_bytes(sanitized_metadata)
        report["metadata_bytes"] = len(metadata)
        report["binary_bytes"] = len(binary)
        output = json.dumps(report, indent=2)
        if args.output:
            args.output.parent.mkdir(parents=True, exist_ok=True)
            args.output.write_text(output + "\n", encoding="utf-8")
        print(output)
        return 0
    except Exception as exc:
        print("ERROR: {}".format(exc), file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
