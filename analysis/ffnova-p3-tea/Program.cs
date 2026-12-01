using System;
using FFNOVA.Protocol;

internal static class Program
{
    private static void Require(bool condition, string message)
    {
        if (!condition) throw new Exception(message);
    }

    private static byte[] Hex(string value)
    {
        string[] parts = value.Split(' ', StringSplitOptions.RemoveEmptyEntries);
        byte[] bytes = new byte[parts.Length];
        for (int i = 0; i < parts.Length; i++) bytes[i] = Convert.ToByte(parts[i], 16);
        return bytes;
    }

    private static string ToHex(byte[] bytes) => BitConverter.ToString(bytes).Replace('-', ' ');

    private static int Main()
    {
        byte[] key = TEACore.GetDefaultTestKey();
        Require(key.Length == 16, "default key length");
        Require(ToHex(key) == "01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F 10", "default key bytes");

        byte[] plain = Hex("00 11 22 33 44 55 66 77");
        byte[] expectedCipher = Hex("3D 90 C7 90 67 09 05 4F");
        byte[] cipher = new byte[8];
        byte[] recovered = new byte[8];
        TEACore.EncryptBlock(plain, cipher, key);
        Require(ToHex(cipher) == ToHex(expectedCipher), "native TEA 16-round known-answer vector");
        TEACore.DecryptBlock(cipher, recovered, key);
        Require(ToHex(recovered) == ToHex(plain), "known-answer decrypt");

        // Exercise varied blocks while independently checking inverse correctness.
        var rng = new Random(1622);
        for (int test = 0; test < 4096; test++)
        {
            byte[] source = new byte[8];
            byte[] encrypted = new byte[8];
            byte[] decrypted = new byte[8];
            rng.NextBytes(source);
            TEACore.EncryptBlock(source, encrypted, key);
            TEACore.DecryptBlock(encrypted, decrypted, key);
            Require(ToHex(decrypted) == ToHex(source), "roundtrip failed at test " + test);
        }

        Require(TEACore.GetEncryptedLength(0) == 16, "length(0)");
        Require(TEACore.GetEncryptedLength(1) == 16, "length(1)");
        Require(TEACore.GetEncryptedLength(6) == 16, "length(6)");
        Require(TEACore.GetEncryptedLength(7) == 24, "length(7)");
        Require(TEACore.GetEncryptedLength(14) == 24, "length(14)");
        Require(TEACore.GetEncryptedLength(15) == 32, "length(15)");
        Require(TEACore.GetEncryptedLength(22) == 32, "length(22)");

        Console.WriteLine("PASS: default 16-byte TestKey");
        Console.WriteLine("PASS: TEA A32 16-round known-answer vector = 3D90C7906709054F");
        Console.WriteLine("PASS: 4096 block encrypt/decrypt round trips");
        Console.WriteLine("PASS: TeaEncrypt_Len boundary vectors");
        return 0;
    }
}
