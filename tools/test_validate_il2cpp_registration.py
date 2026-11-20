import struct
import unittest

from validate_il2cpp_registration import (
    Segment,
    map_va_to_offset,
    parse_elf32_segments,
    validate_registration,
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

    def test_rejects_non_arm_or_non_elf(self):
        with self.assertRaisesRegex(ValueError, "not a complete ELF"):
            parse_elf32_segments(b"not an ELF")


if __name__ == "__main__":
    unittest.main()
