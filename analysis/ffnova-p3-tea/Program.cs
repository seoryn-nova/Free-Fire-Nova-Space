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
        byte[] payload = System.Text.Encoding.ASCII.GetBytes("FFNOVA");
        byte[] expectedEnvelope = Hex("07 A9 BC 3B FD D3 B5 36 B6 D9 95 52 35 F1 33 EC");
        byte[] envelope = TEACore.Encrypt(payload, key);
        Require(ToHex(envelope) == ToHex(expectedEnvelope), "padded TEA envelope reference vector");
        byte[] envelopeOutput = new byte[32];
        Require(TEACore.TryDecrypt(envelope, envelopeOutput, out int envelopeBytes, key), "padded envelope decrypt");
        Require(envelopeBytes == payload.Length, "padded envelope output length");
        Require(ToHex(envelopeOutput.AsSpan(0, envelopeBytes).ToArray()) == ToHex(payload), "padded envelope plaintext");

        for (int length = 0; length <= 512; length++)
        {
            byte[] source = new byte[length];
            rng.NextBytes(source);
            byte[] encryptedEnvelope = TEACore.Encrypt(source, key);
            Require(encryptedEnvelope.Length == TEACore.GetEncryptedLength(length), "envelope length at " + length);
            byte[] destination = new byte[length];
            Require(TEACore.TryDecrypt(encryptedEnvelope, destination, out int written, key), "envelope decrypt at " + length);
            Require(written == length, "envelope written length at " + length);
            for (int i = 0; i < length; i++) Require(source[i] == destination[i], "envelope roundtrip at " + length + ", index " + i);
        }

        byte[] damaged = (byte[])envelope.Clone();
        damaged[damaged.Length - 1] ^= 0x80;
        Require(!TEACore.TryDecrypt(damaged, new byte[32], out _, key), "invalid zero trailer must fail");
        Require(!TEACore.TryDecrypt(new byte[8], new byte[32], out _, key), "short ciphertext must fail");
        Require(!TEACore.TryDecrypt(new byte[17], new byte[32], out _, key), "non-block-multiple ciphertext must fail");

        Console.WriteLine("PASS: default 16-byte TestKey");
        Console.WriteLine("PASS: TEA A32 16-round known-answer vector = 3D90C7906709054F");
        Console.WriteLine("PASS: 4096 block encrypt/decrypt round trips");
        Console.WriteLine("PASS: TeaEncrypt_Len boundary vectors");
        Console.WriteLine("PASS: framed TEA envelope vector FFNOVA");
        Console.WriteLine("PASS: 513 envelope round trips (0..512 bytes)");
        Console.WriteLine("PASS: malformed ciphertext and trailer rejection");
        return 0;
    }
}
