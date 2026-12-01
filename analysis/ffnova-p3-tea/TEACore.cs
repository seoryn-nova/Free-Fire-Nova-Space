using System;
using System.Buffers.Binary;

namespace FFNOVA.Protocol
{
    /// <summary>
    /// Native TEA block core reconstructed from Free Fire 1.62.2.
    /// Word encoding is little-endian; the native loop uses 16 rounds.
    /// This class intentionally does not implement the outer salt/padding/chaining envelope.
    /// </summary>
    public static class TEACore
    {
        public const int BlockSize = 8;
        public const int KeySize = 16;
        public const int Rounds = 16;
        public const int SaltLength = 2;
        public const int ZeroLength = 7;
        public const uint Delta = 0x9E3779B9u;

        // Extracted from NetworkCryptologyUtil.TestKey in global-metadata.dat.
        // Metadata Git blob SHA-1: 6fb5b7d2c16f4bdc001244767e72a67d2571950f
        // Backing field offset: 0x74C1BF.
        private static readonly byte[] DefaultTestKeyBytes =
        {
            0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08,
            0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x10
        };

        public static byte[] GetDefaultTestKey() => (byte[])DefaultTestKeyBytes.Clone();

        /// <summary>
        /// Native TeaEncrypt_Len formula: round up (input + SALT_LEN + ZERO_LEN + 1) to 8.
        /// This returns the encrypted envelope length, not a raw TEA block length.
        /// </summary>
        public static int GetEncryptedLength(int inputLength)
        {
            if (inputLength < 0) throw new ArgumentOutOfRangeException(nameof(inputLength));
            long framed = (long)inputLength + SaltLength + ZeroLength + 1;
            long rounded = (framed + (BlockSize - 1)) & ~(long)(BlockSize - 1);
            if (rounded > int.MaxValue) throw new ArgumentOutOfRangeException(nameof(inputLength));
            return (int)rounded;
        }

        public static void EncryptBlock(ReadOnlySpan<byte> input, Span<byte> output, ReadOnlySpan<byte> key)
        {
            ValidateBuffers(input, output, key);
            uint v0 = BinaryPrimitives.ReadUInt32LittleEndian(input.Slice(0, 4));
            uint v1 = BinaryPrimitives.ReadUInt32LittleEndian(input.Slice(4, 4));
            uint k0 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(0, 4));
            uint k1 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(4, 4));
            uint k2 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(8, 4));
            uint k3 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(12, 4));

            uint sum = 0;
            unchecked
            {
                for (int round = 0; round < Rounds; round++)
                {
                    sum += Delta;
                    v0 += ((v1 << 4) + k0) ^ (v1 + sum) ^ ((v1 >> 5) + k1);
                    v1 += ((v0 << 4) + k2) ^ (v0 + sum) ^ ((v0 >> 5) + k3);
                }
            }

            BinaryPrimitives.WriteUInt32LittleEndian(output.Slice(0, 4), v0);
            BinaryPrimitives.WriteUInt32LittleEndian(output.Slice(4, 4), v1);
        }

        public static void DecryptBlock(ReadOnlySpan<byte> input, Span<byte> output, ReadOnlySpan<byte> key)
        {
            ValidateBuffers(input, output, key);
            uint v0 = BinaryPrimitives.ReadUInt32LittleEndian(input.Slice(0, 4));
            uint v1 = BinaryPrimitives.ReadUInt32LittleEndian(input.Slice(4, 4));
            uint k0 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(0, 4));
            uint k1 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(4, 4));
            uint k2 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(8, 4));
            uint k3 = BinaryPrimitives.ReadUInt32LittleEndian(key.Slice(12, 4));

            uint sum = unchecked(Delta * Rounds);
            unchecked
            {
                for (int round = 0; round < Rounds; round++)
                {
                    v1 -= ((v0 << 4) + k2) ^ (v0 + sum) ^ ((v0 >> 5) + k3);
                    v0 -= ((v1 << 4) + k0) ^ (v1 + sum) ^ ((v1 >> 5) + k1);
                    sum -= Delta;
                }
            }

            BinaryPrimitives.WriteUInt32LittleEndian(output.Slice(0, 4), v0);
            BinaryPrimitives.WriteUInt32LittleEndian(output.Slice(4, 4), v1);
        }

        private static void ValidateBuffers(ReadOnlySpan<byte> input, Span<byte> output, ReadOnlySpan<byte> key)
        {
            if (input.Length < BlockSize) throw new ArgumentException("Input must contain at least 8 bytes.", nameof(input));
            if (output.Length < BlockSize) throw new ArgumentException("Output must contain at least 8 bytes.", nameof(output));
            if (key.Length != KeySize) throw new ArgumentException("TEA key must be exactly 16 bytes.", nameof(key));
        }
    }
}
