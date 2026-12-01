using System;
using System.Text;
using GCommon;

internal static class Program
{
    private static byte BitwiseReference(byte crc, byte value)
    {
        crc = (byte)(crc & 0x7F);
        for (int bit = 7; bit >= 0; bit--)
        {
            int feedback = ((crc >> 6) ^ (value >> bit)) & 1;
            crc = (byte)((crc << 1) & 0x7F);
            if (feedback != 0) crc ^= 0x09;
        }
        return crc;
    }

    private static void Require(bool condition, string message)
    {
        if (!condition) throw new Exception(message);
    }

    private static int Main()
    {
        // Exhaustive: all 128 valid CRC states x all 256 possible byte values.
        for (int crc = 0; crc < 128; crc++)
        for (int value = 0; value < 256; value++)
            Require(UDPChecksum.CRC7((byte)crc, (byte)value) == BitwiseReference((byte)crc, (byte)value),
                "Mismatch at seed=" + crc + ", value=" + value);

        Require(UDPChecksum.CRC7(0, (byte)0x00) == 0x00, "zero vector");
        Require(UDPChecksum.CRC7(0, (byte)0x01) == 0x09, "single byte vector");
        Require(UDPChecksum.CRC7(0, (byte)0xFF) == 0x79, "FF vector");
        Require(UDPChecksum.CRC7(0, (ushort)0x1234) == 0x6C, "ushort low-byte-first vector");

        byte[] text = Encoding.ASCII.GetBytes("FFNOVA");
        Require(UDPChecksum.CRC7(0, text) == 0x0E, "payload vector");
        byte[] slice = Encoding.ASCII.GetBytes("xFFNOVAy");
        Require(UDPChecksum.CRC7(0, slice, 6, 1) == UDPChecksum.CRC7(0, text), "Count/offset overload");

        byte reliable = UDPChecksum.CalculatePacketCRC7(5, 0x1234, 0xABCD, 0x0102, 0x03, 6, text);
        Require(reliable == 0x58, "reliable packet vector");
        Require(UDPChecksum.GetSerializedHeaderSize(5, 0x1234) == 12, "reliable header size");
        Require(UDPChecksum.GetSerializedHeaderSize(5, 2) == 8, "ACK command exception");

        byte[] abc = Encoding.ASCII.GetBytes("abc");
        byte nonReliable = UDPChecksum.CalculatePacketCRC7(4, 0x1234, 0, 0, 0, 3, abc);
        Require(nonReliable == 0x40, "non-reliable packet vector");
        Require(UDPChecksum.GetSerializedHeaderSize(4, 0x1234) == 8, "non-reliable header size");

        Console.WriteLine("PASS: 32768 exhaustive byte-state cases");
        Console.WriteLine("PASS: ushort, payload, Count/offset overloads");
        Console.WriteLine("PASS: reliable packet CRC7 = 0x58");
        Console.WriteLine("PASS: non-reliable packet CRC7 = 0x40");
        Console.WriteLine("PASS: command 2 ACK header size = 8");
        return 0;
    }
}
