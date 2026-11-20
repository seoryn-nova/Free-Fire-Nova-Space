import struct
import unittest

from validate_il2cpp_registration import (
    Segment,
    map_va_to_offset,
    parse_elf32_segments,
    validate_registration,
    decode_alternating_page_xor,
    decode_alternating_page_xor_phase,
    summarize_method_spec_records,
    decode_validated_method_spec_table,
    decode_protected_type_words,
    decode_protected_i8_words,
    decode_protected_r8_words,
    decode_protected_small_integer_words,
    decode_protected_class_value_index,
    decode_protected_generic_parameter_index,
    read_generic_parameter_count,
    classify_type_definition_parent_index,
    classify_byval_type_reference,
    classify_typedef_type_record,
    decode_protected_type_definition_reference_words,
    apply_protected_type_enum_overrides,
    build_type_definition_semantic_map,
    classify_szarray_element_pointer,
    resolve_szarray_index_candidate,
    decode_protected_szarray_element_pointer,
    sanitize_string_default_value_references,
)


class RegistrationValidationTests(unittest.TestCase):
    def test_maps_virtual_address_through_load_segment(self):
        segments = [Segment(0x200, 0x1000, 0x500, 0x600, 5)]
        self.assertEqual(map_va_to_offset(0x1100, 4, segments), 0x300)

    def test_rejects_unmapped_virtual_address(self):
        with self.assertRaisesRegex(ValueError, "not mapped"):
            map_va_to_offset(0x3000, 4, [Segment(0, 0x1000, 0x100, 0x100, 5)])

    def test_decodes_alternating_page_xor_when_first_page_is_plain(self):
        offset = 0x1000
        words = [index % 1000 for index in range(1026)]
        binary = bytearray(offset + 0x2000)
        for index, value in enumerate(words):
            file_offset = offset + index * 4
            relative_page = (file_offset // 4096) - (offset // 4096)
            stored = value ^ 0x1F1F1F1F if relative_page % 2 == 1 else value
            struct.pack_into("<I", binary, file_offset, stored)

        decoded = decode_alternating_page_xor_phase(
            bytes(binary), offset, len(words), xor_page_parity=1
        )

        self.assertEqual(decoded, tuple(words))

    def test_decodes_and_validates_complete_method_spec_table(self):
        offset = 0x1000
        records = [
            (12, 0xFFFFFFFF, 2),
            (19, 1, 0xFFFFFFFF),
            (86, 3, 4),
        ]
        words = [value for record in records for value in record]
        binary = bytearray(offset + 0x1000)
        for index, value in enumerate(words):
            file_offset = offset + index * 4
            relative_page = (file_offset // 4096) - (offset // 4096)
            stored = value ^ 0x1F1F1F1F if relative_page % 2 == 1 else value
            struct.pack_into("<I", binary, file_offset, stored)

        decoded, summary = decode_validated_method_spec_table(
            bytes(binary),
            offset,
            record_count=3,
            generic_inst_count=5,
            method_definition_count=100,
        )

        self.assertEqual(decoded, tuple(words))
        self.assertEqual(summary["valid_record_count"], 3)

    def test_rejects_method_spec_phase_without_full_validation(self):
        offset = 0x1000
        binary = bytearray(offset + 0x1000)
        words = (12, 0xFFFFFFFF, 2, 101, 1, 2)
        for index, value in enumerate(words):
            struct.pack_into("<I", binary, offset + index * 4, value)

        with self.assertRaisesRegex(ValueError, "did not validate every record"):
            decode_validated_method_spec_table(
                bytes(binary),
                offset,
                record_count=2,
                generic_inst_count=5,
                method_definition_count=100,
            )

    def test_rejects_invalid_alternating_page_xor_phase(self):
        with self.assertRaisesRegex(ValueError, "must be 0 or 1"):
            decode_alternating_page_xor_phase(bytes(16), 0, 1, xor_page_parity=2)

    def test_summarizes_method_spec_validity_by_record(self):
        words = (
            12, 0xFFFFFFFF, 2,
            99, 1, 1,
            5, 5, 0xFFFFFFFF,
        )

        summary = summarize_method_spec_records(
            words, generic_inst_count=3, method_definition_count=20
        )

        self.assertEqual(summary["record_count"], 3)
        self.assertEqual(summary["valid_record_count"], 1)
        self.assertEqual(summary["invalid_method_definition_count"], 1)
        self.assertEqual(summary["invalid_class_index_count"], 1)
        self.assertEqual(summary["invalid_instantiation_index_count"], 0)

    def test_parses_elf32_arm_load_segment(self):
        data = bytearray(0x400)
        data[:4] = b"\x7fELF"
        data[4] = 1
        data[5] = 1
        struct.pack_into("<H", data, 18, 40)
        struct.pack_into("<I", data, 28, 52)
        struct.pack_into("<H", data, 42, 32)
        struct.pack_into("<H", data, 44, 1)
        struct.pack_into("<IIIIIIII", data, 52, 1, 0x100, 0x1000, 0, 0x100, 0x100, 5, 0x1000)
        segments = parse_elf32_segments(bytes(data))
        self.assertEqual(len(segments), 1)
        self.assertTrue(segments[0].executable)


    def test_decodes_only_alternating_4k_pages(self):
        data = bytearray(0x3000)
        offset = 0xFF8
        original = [2323, 2002, 27, 5984]
        # First two words are in relative page 0 (XORed); next two in page 1 (plain).
        import struct
        struct.pack_into("<4I", data, offset,
                         original[0] ^ 0x1F1F1F1F,
                         original[1] ^ 0x1F1F1F1F,
                         original[2],
                         original[3])
        decoded = decode_alternating_page_xor(bytes(data), offset, 4)
        self.assertEqual(list(decoded), original)


    def test_decodes_protected_type_23_as_i4(self):
        raw_data = 0x1F1F1F1A
        raw_bits = 0x1F171F1F
        data, bits = decode_protected_type_words(raw_data, raw_bits)
        self.assertEqual(data, 5)
        self.assertEqual((bits >> 16) & 0xFF, 0x08)
        self.assertEqual((bits >> 24) & 0x3F, 0)

    def test_decodes_protected_i8_constant_14(self):
        data, bits = decode_protected_i8_words(0x1F1F1F11, 0x1F151F1F)
        self.assertEqual(data, 14)
        self.assertEqual((bits >> 16) & 0xFF, 0x0A)
        self.assertEqual((bits >> 24) & 0x3F, 0)

    def test_decodes_protected_r8_constant_17(self):
        data, bits = decode_protected_r8_words(0x1F1F1F0E, 0x1F141F1F)
        self.assertEqual(data, 17)
        self.assertEqual((bits >> 16) & 0xFF, 0x0B)
        self.assertEqual((bits >> 24) & 0x3F, 0)

    def test_decodes_protected_u1_constant_18(self):
        data, bits = decode_protected_small_integer_words(
            0x1F1F1F0D, 0x1F1A1F1F, expected_type=0x05, expected_value=18
        )
        self.assertEqual(data, 18)
        self.assertEqual((bits >> 16) & 0xFF, 0x05)

    def test_decodes_protected_i1_constant_19(self):
        data, bits = decode_protected_small_integer_words(
            0x1F1F1F0C, 0x1F1B1F1F, expected_type=0x04, expected_value=19
        )
        self.assertEqual(data, 19)
        self.assertEqual((bits >> 16) & 0xFF, 0x04)

    def test_decodes_protected_class_index_without_changing_type_flags(self):
        bits = 0x1F111F1F
        data, decoded_bits = decode_protected_class_value_index(0x1F1F1F04, bits)
        self.assertEqual(data, 27)
        self.assertEqual(decoded_bits, bits)

    def test_decodes_protected_valuetype_index_without_changing_type_flags(self):
        bits = 0x1F121F1F
        data, decoded_bits = decode_protected_class_value_index(0x1F1F1F00, bits)
        self.assertEqual(data, 31)
        self.assertEqual(decoded_bits, bits)

    def test_rejects_unexpected_class_value_index(self):
        with self.assertRaisesRegex(ValueError, "expected 27"):
            decode_protected_class_value_index(0x1F1F1F05, 0x1F111F1F)

    def test_rejects_unprotected_class_value_index(self):
        with self.assertRaisesRegex(ValueError, "already in range"):
            decode_protected_class_value_index(27, 0x1F111F1F)

    def test_decodes_protected_var_generic_parameter_index(self):
        bits = 0x1F131F1F
        data, decoded_bits = decode_protected_generic_parameter_index(
            0x1F1F1F01, bits, 741
        )
        self.assertEqual(data, 30)
        self.assertEqual(decoded_bits, bits)

    def test_rejects_protected_mvar_generic_parameter_index(self):
        with self.assertRaisesRegex(ValueError, "Expected protected IL2CPP_TYPE_VAR"):
            decode_protected_generic_parameter_index(
                0x1F1F1F01, 0x1F1E1F1F, 741
            )

    def test_rejects_wrong_decoded_var_index(self):
        with self.assertRaisesRegex(ValueError, "expected 30"):
            decode_protected_generic_parameter_index(
                0x1F1F1F02, 0x1F131F1F, 741
            )

    def test_rejects_already_valid_var_index(self):
        with self.assertRaisesRegex(ValueError, "already in range"):
            decode_protected_generic_parameter_index(30, 0x1F131F1F, 741)

    def test_classifies_valid_szarray_element_pointer(self):
        pointer_set = {0x03600010, 0x03600020}
        self.assertEqual(
            classify_szarray_element_pointer(0x03600010, pointer_set),
            (True, False),
        )

    def test_classifies_xor_protected_szarray_element_pointer(self):
        pointer_set = {0x03600010, 0x03600020}
        raw = 0x03600010 ^ 0x1F1F1F1F
        self.assertEqual(
            classify_szarray_element_pointer(raw, pointer_set),
            (False, True),
        )

    def test_resolves_xor_decoded_szarray_table_index(self):
        pointers = [0x03600010, 0x03600020, 0x03600030]
        raw = 2 ^ 0x1F1F1F1F
        self.assertEqual(
            resolve_szarray_index_candidate(raw, pointers),
            (2, 0x03600030),
        )

    def test_rejects_out_of_range_szarray_table_index_candidate(self):
        pointers = [0x03600010, 0x03600020, 0x03600030]
        raw = 3 ^ 0x1F1F1F1F
        self.assertEqual(resolve_szarray_index_candidate(raw, pointers), (None, None))

    def test_decodes_protected_szarray_element_index_to_type_pointer(self):
        pointers = [0x03600000 + 0x10 * i for i in range(34)]
        pointers[33] = 0x036081F0
        raw_data = 0x1F1F1F3E
        bits = 0x001D0001
        pointer, decoded_bits = decode_protected_szarray_element_pointer(
            raw_data, bits, pointers, target_type_code=0x19
        )
        self.assertEqual(pointer, 0x036081F0)
        self.assertEqual(decoded_bits, bits)

    def test_rejects_wrong_szarray_target_type(self):
        pointers = [0x03600000 + 0x10 * i for i in range(34)]
        with self.assertRaisesRegex(ValueError, "expected IL2CPP_TYPE_U"):
            decode_protected_szarray_element_pointer(
                0x1F1F1F3E, 0x001D0001, pointers, target_type_code=0x12
            )

    def test_rejects_unexpected_szarray_index(self):
        pointers = [0x03600000 + 0x10 * i for i in range(34)]
        with self.assertRaisesRegex(ValueError, "expected 33"):
            decode_protected_szarray_element_pointer(
                0x1F1F1F3D, 0x001D0001, pointers, target_type_code=0x19
            )

    def test_rejects_non_szarray_record(self):
        pointers = [0x03600000 + 0x10 * i for i in range(34)]
        with self.assertRaisesRegex(ValueError, "Expected IL2CPP_TYPE_SZARRAY"):
            decode_protected_szarray_element_pointer(
                0x1F1F1F3E, 0x00190001, pointers, target_type_code=0x19
            )

    def _build_default_value_metadata(
        self, parameters, fields, data, parameter_types=None, field_types=None
    ):
        parameter_types = parameter_types or {}
        field_types = field_types or {}
        metadata = bytearray(512 + len(data))
        struct.pack_into("<Ii", metadata, 0, 0xFAB11BAF, 24)
        parameter_offset = 128
        field_offset = parameter_offset + len(parameters) * 12
        parameter_defs_offset = field_offset + len(fields) * 12
        parameter_defs_count = max((row[0] for row in parameters), default=-1) + 1
        field_defs_offset = parameter_defs_offset + parameter_defs_count * 12
        field_defs_count = max((row[0] for row in fields), default=-1) + 1
        data_offset = field_defs_offset + field_defs_count * 12
        struct.pack_into("<Ii", metadata, 56, parameter_offset, len(parameters) * 12)
        struct.pack_into("<Ii", metadata, 64, field_offset, len(fields) * 12)
        struct.pack_into("<Ii", metadata, 72, data_offset, len(data))
        struct.pack_into("<Ii", metadata, 88, parameter_defs_offset, parameter_defs_count * 12)
        struct.pack_into("<Ii", metadata, 96, field_defs_offset, field_defs_count * 12)
        for index, row in enumerate(parameters):
            struct.pack_into("<iii", metadata, parameter_offset + index * 12, *row)
        for index, row in enumerate(fields):
            struct.pack_into("<iii", metadata, field_offset + index * 12, *row)
        for member_index, _, _ in parameters:
            declared_type_index = parameter_types.get(
                member_index,
                next(row[1] for row in parameters if row[0] == member_index),
            )
            struct.pack_into(
                "<IIi", metadata, parameter_defs_offset + member_index * 12,
                0, 0, declared_type_index,
            )
        for member_index, _, _ in fields:
            declared_type_index = field_types.get(
                member_index,
                next(row[1] for row in fields if row[0] == member_index),
            )
            struct.pack_into(
                "<IiI", metadata, field_defs_offset + member_index * 12,
                0, declared_type_index, 0,
            )
        metadata[data_offset:data_offset + len(data)] = data
        return bytes(metadata), parameter_offset, field_offset

    def test_disables_only_field_default_with_negative_string_length(self):
        metadata, _, field_offset = self._build_default_value_metadata(
            [], [(0, 0, 0)], struct.pack("<i", -5)
        )
        patched, summary = sanitize_string_default_value_references(metadata, [0x0E])
        self.assertEqual(struct.unpack_from("<i", patched, field_offset + 8)[0], -1)
        self.assertEqual(summary["field_defaults_disabled"], 1)
        self.assertEqual(summary["total_defaults_disabled"], 1)
        self.assertEqual(summary["samples"][0]["reason"], "negative string length")

    def test_disables_only_parameter_default_with_negative_string_length(self):
        metadata, parameter_offset, _ = self._build_default_value_metadata(
            [(0, 0, 0)], [], struct.pack("<i", -1)
        )
        patched, summary = sanitize_string_default_value_references(metadata, [0x0E])
        self.assertEqual(struct.unpack_from("<i", patched, parameter_offset + 8)[0], -1)
        self.assertEqual(summary["parameter_defaults_disabled"], 1)
        self.assertEqual(summary["field_defaults_disabled"], 0)

    def test_preserves_valid_string_default_value(self):
        metadata, _, field_offset = self._build_default_value_metadata(
            [], [(0, 0, 0)], struct.pack("<i", 3) + b"abc"
        )
        patched, summary = sanitize_string_default_value_references(metadata, [0x0E])
        self.assertEqual(struct.unpack_from("<i", patched, field_offset + 8)[0], 0)
        self.assertEqual(summary["total_defaults_disabled"], 0)

    def test_disables_string_default_with_out_of_range_payload(self):
        metadata, _, field_offset = self._build_default_value_metadata(
            [], [(0, 0, 8)], struct.pack("<i", 3) + b"abc"
        )
        patched, summary = sanitize_string_default_value_references(metadata, [0x0E])
        self.assertEqual(struct.unpack_from("<i", patched, field_offset + 8)[0], -1)
        self.assertEqual(summary["field_defaults_disabled"], 1)

    def test_disables_default_when_string_field_uses_integer_default_type(self):
        metadata, _, field_offset = self._build_default_value_metadata(
            [], [(0, 1, 0)], struct.pack("<i", 123),
            field_types={0: 0},
        )
        patched, summary = sanitize_string_default_value_references(metadata, [0x0E, 0x08])
        self.assertEqual(struct.unpack_from("<i", patched, field_offset + 8)[0], -1)
        self.assertEqual(
            summary["samples"][0]["reason"],
            "default type disagrees with declared string member type",
        )
        self.assertEqual(summary["samples"][0]["declared_type_code"], "0x0E")
        self.assertEqual(summary["samples"][0]["type_code"], "0x08")

    def test_applies_semantic_type_enum_overrides_only_at_verified_indexes(self):
        raw_codes = [0x12, 0x17, 0x0E, 0x15]
        audit = {
            "candidates": [
                {"type_table_index": 1, "decoded_type_code": "0x08"},
                {"type_table_index": 2, "decoded_type_code": "0x11"},
            ]
        }
        self.assertEqual(
            apply_protected_type_enum_overrides(raw_codes, audit),
            [0x12, 0x08, 0x11, 0x15],
        )
        self.assertEqual(raw_codes, [0x12, 0x17, 0x0E, 0x15])

    def test_rejects_duplicate_semantic_type_enum_override(self):
        audit = {
            "candidates": [
                {"type_table_index": 1, "decoded_type_code": "0x08"},
                {"type_table_index": 1, "decoded_type_code": "0x08"},
            ]
        }
        with self.assertRaisesRegex(ValueError, "Duplicate protected type enum override"):
            apply_protected_type_enum_overrides([0x12, 0x17], audit)

    def test_rejects_out_of_range_semantic_type_enum_override(self):
        audit = {"candidates": [{"type_table_index": 4, "decoded_type_code": "0x08"}]}
        with self.assertRaisesRegex(ValueError, "index is out of range"):
            apply_protected_type_enum_overrides([0x12, 0x17], audit)

    def test_decodes_complete_protected_class_type_record(self):
        expected_bits = 0x40120005  # CLASS, byref flag and attributes
        raw_bits = expected_bits ^ 0x1F1F1F1F
        raw_data = 0x1F1F1F1F ^ 14421
        decoded_data, decoded_bits = decode_protected_type_definition_reference_words(
            raw_data, raw_bits, 14421, 0x12
        )
        self.assertEqual(decoded_data, 14421)
        self.assertEqual(decoded_bits, expected_bits)

    def test_rejects_protected_type_record_with_wrong_definition_index(self):
        raw_bits = 0x00120000 ^ 0x1F1F1F1F
        with self.assertRaisesRegex(ValueError, "expected 14421"):
            decode_protected_type_definition_reference_words(
                14422 ^ 0x1F1F1F1F, raw_bits, 14421, 0x12
            )

    def test_rejects_protected_type_record_with_wrong_semantic_enum(self):
        raw_bits = 0x000E0000 ^ 0x1F1F1F1F
        with self.assertRaisesRegex(ValueError, "expected 0x12"):
            decode_protected_type_definition_reference_words(
                42 ^ 0x1F1F1F1F, raw_bits, 42, 0x12
            )

    def test_classifies_protected_typedef_type_record(self):
        decoded_bits = 0x00120000
        raw_bits = decoded_bits ^ 0x1F1F1F1F
        result = classify_typedef_type_record(
            42, 42 ^ 0x1F1F1F1F, raw_bits
        )
        self.assertEqual(result["mode"], "protected")
        self.assertEqual(result["semantic_type_code"], 0x12)
        self.assertEqual(result["decoded_data_word"], 42)

    def test_classifies_direct_typedef_type_record(self):
        result = classify_typedef_type_record(42, 42, 0x00120000)
        self.assertEqual(result["mode"], "direct")
        self.assertEqual(result["semantic_type_code"], 0x12)

    def test_builds_semantic_map_from_direct_and_protected_anchors(self):
        decoded_bits = 0x00120000
        raw_bits = decoded_bits ^ 0x1F1F1F1F
        result = build_type_definition_semantic_map([
            (0, 4, 0, 0x001C0000),
            (1, 5, 1 ^ 0x1F1F1F1F, raw_bits),
        ])
        self.assertEqual(result["semantic_codes"], {0: 0x1C, 1: 0x12})
        self.assertEqual(result["mode_counts"], {
            "direct": 1, "protected": 1, "unmatched": 0
        })
        self.assertEqual(result["protected_byval_type_indexes"], {5})

    def test_classifies_valid_byval_type_reference(self):
        result = classify_byval_type_reference(
            1, [0, 2, 0], [0x12, 0x12, 0x11], 2
        )
        self.assertTrue(result["in_range"])
        self.assertEqual(result["type_code"], 0x12)
        self.assertTrue(result["data_matches_type_definition"])

    def test_decodes_protected_byval_type_enum_bits(self):
        decoded_bits_word = 0x00120000
        raw_bits_word = decoded_bits_word ^ 0x1F1F1F1F
        result = classify_byval_type_reference(
            0, [0x1F1F1F1E], [0x03], 1, [raw_bits_word]
        )
        self.assertEqual(result["decoded_type_code"], 0x12)
        self.assertTrue(result["xor_data_matches_type_definition"])

    def test_classifies_invalid_byval_type_reference(self):
        result = classify_byval_type_reference(8, [0], [0x12], 0)
        self.assertFalse(result["in_range"])
        self.assertIsNone(result["type_code"])

    def test_classifies_parent_type_code_before_and_after_bits_decode(self):
        raw_codes = [0x12, 0x03, 0x0D]
        decoded_codes = [0x12, 0x1C, 0x12]
        result = classify_type_definition_parent_index(1, raw_codes, decoded_codes)
        self.assertTrue(result["index_in_range"])
        self.assertEqual(result["raw_type_code"], 0x03)
        self.assertEqual(result["decoded_type_code"], 0x1C)

    def test_classifies_parent_index_outside_type_table(self):
        result = classify_type_definition_parent_index(99, [0x12, 0x11])
        self.assertFalse(result["index_in_range"])
        self.assertIsNone(result["raw_type_code"])

    def test_reads_v24_generic_parameter_count_from_metadata_header(self):
        metadata = bytearray(112)
        struct.pack_into("<Ii", metadata, 0, 0xFAB11BAF, 24)
        struct.pack_into("<Ii", metadata, 104, 0x2000, 16 * 123)
        self.assertEqual(read_generic_parameter_count(bytes(metadata)), 123)

    def test_rejects_invalid_generic_parameter_header_size(self):
        metadata = bytearray(112)
        struct.pack_into("<Ii", metadata, 0, 0xFAB11BAF, 24)
        struct.pack_into("<Ii", metadata, 104, 0x2000, 17)
        with self.assertRaisesRegex(ValueError, "Invalid genericParametersSize"):
            read_generic_parameter_count(bytes(metadata))

    def test_rejects_wrong_protected_type_decode(self):
        with self.assertRaisesRegex(ValueError, "did not decode"):
            decode_protected_type_words(0, 0)


    def test_rejects_non_arm_or_non_elf(self):
        with self.assertRaisesRegex(ValueError, "not a complete ELF"):
            parse_elf32_segments(b"not an ELF")


if __name__ == "__main__":
    unittest.main()
