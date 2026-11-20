import struct
import unittest

from validate_il2cpp_registration import (
    Segment,
    map_va_to_offset,
    parse_elf32_segments,
    validate_registration,
    decode_alternating_page_xor,
    decode_protected_type_words,
    decode_protected_pointer,
)


class RegistrationValidationTests(unittest.TestCase):
    def test_maps_virtual_address_through_load_segment(self):
        segments = [Segment(0x200, 0x1000, 0x500, 0x600, 5)]
        self.assertEqual(map_va_to_offset(0x1100, 4, segments), 0x300)

    def test_rejects_unmapped_virtual_address(self):
        with self.assertRaisesRegex(ValueError, "not mapped"):
            map_va_to_offset(0x3000, 4, [Segment(0, 0x1000, 0x100, 0x100, 5)])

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

    def test_rejects_wrong_protected_type_decode(self):
        with self.assertRaisesRegex(ValueError, "did not decode"):
            decode_protected_type_words(0, 0)


    def test_decodes_only_unmapped_xor_protected_pointer(self):
        segments = [Segment(0x200, 0x1000, 0x500, 0x600, 5)]
        valid = 0x1200
        raw = valid ^ 0x1F1F1F1F
        self.assertEqual(decode_protected_pointer(raw, segments), valid)

    def test_preserves_already_mapped_pointer(self):
        segments = [Segment(0x200, 0x1000, 0x500, 0x600, 5)]
        self.assertEqual(decode_protected_pointer(0x1200, segments), 0x1200)

    def test_rejects_pointer_when_raw_and_decoded_are_unmapped(self):
        segments = [Segment(0x200, 0x1000, 0x500, 0x600, 5)]
        with self.assertRaisesRegex(ValueError, "not mapped"):
            decode_protected_pointer(0xFFFFFFFF, segments)

    def test_rejects_non_arm_or_non_elf(self):
        with self.assertRaisesRegex(ValueError, "not a complete ELF"):
            parse_elf32_segments(b"not an ELF")


if __name__ == "__main__":
    unittest.main()
