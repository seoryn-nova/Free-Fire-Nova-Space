"""Independent reference-model checks for recovered TssSdt ring/XOR behavior.

These tests validate the decoded algorithm model only; they do not compile Unity C#.
"""
import unittest


class LongSlotModel:
    def __init__(self, key: int, length: int = 3, initial_index: int = 0):
        self.values = [0] * length
        self.write_key = key
        self.xor_key = 0  # native m_xor_key starts at zero until first SetValue
        self.index = initial_index % length

    def get_value(self) -> int:
        return self.values[self.index] ^ self.xor_key

    def set_value(self, value: int) -> None:
        next_index = self.index + 1
        if next_index == len(self.values):
            next_index = 0
        self.xor_key = self.write_key
        self.values[next_index] = value ^ self.xor_key
        self.index = next_index


class TssSdtStorageModelTests(unittest.TestCase):
    def test_new_zero_filled_slot_reads_zero(self):
        slot = LongSlotModel(key=0)
        self.assertEqual(slot.get_value(), 0)

    def test_initial_cursor_uses_int_key_modulo_three(self):
        slot = LongSlotModel(key=0x1234, initial_index=65534)
        self.assertEqual(slot.index, 2)
        self.assertEqual(slot.get_value(), 0)

    def test_xor_is_reversed_on_read(self):
        slot = LongSlotModel(key=0x123456789ABCDEF)
        slot.set_value(987654321)
        self.assertEqual(slot.get_value(), 987654321)
        self.assertNotEqual(slot.values[slot.index], 987654321)

    def test_ring_advances_and_wraps_after_three_slots(self):
        slot = LongSlotModel(key=0x55AA)
        values = [101, -202, 303, -404, 505, -606, 707]
        expected_indices = [1, 2, 0, 1, 2, 0, 1]
        for value, expected_index in zip(values, expected_indices):
            slot.set_value(value)
            self.assertEqual(slot.index, expected_index)
            self.assertEqual(slot.get_value(), value)

    def test_small_float_thousand_scale(self):
        for value in (0.0, 1.25, -9.875, 123.456):
            stored = int(value * 1000.0)
            self.assertAlmostEqual(stored / 1000.0, value, places=3)


if __name__ == "__main__":
    unittest.main(verbosity=2)
