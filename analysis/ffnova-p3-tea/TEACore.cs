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


        /// <summary>
        /// Reconstructed outer Free Fire 1.62.2 TEA envelope.
        /// The native wrapper forms: PadLen(1) + Pad(0..7) + Salt(2) + Body + Zero(7).
        /// In this build the wrapper writes zero bytes for Pad/Salt/Zero and writes PadLen directly.
        /// </summary>
        public static byte[] Encrypt(ReadOnlySpan<byte> plaintext, ReadOnlySpan<byte> key)
        {
            if (key.Length != KeySize) throw new ArgumentException("TEA key must be exactly 16 bytes.", nameof(key));
            int outputLength = GetEncryptedLength(plaintext.Length);
            byte[] framed = new byte[outputLength];
            int padLength = outputLength - plaintext.Length - 1 - SaltLength - ZeroLength;
            framed[0] = (byte)padLength;
            int bodyOffset = 1 + padLength + SaltLength;
            plaintext.CopyTo(framed.AsSpan(bodyOffset, plaintext.Length));
            // new byte[] is zero-initialized: Pad bytes, 2 salt bytes and trailing 7 bytes stay zero.

            byte[] ciphertext = new byte[outputLength];
            Span<byte> previousPlain = stackalloc byte[BlockSize];
            Span<byte> previousCipher = stackalloc byte[BlockSize];
            previousPlain.Clear();
            previousCipher.Clear();
            Span<byte> blockInput = stackalloc byte[BlockSize];
            Span<byte> blockEncrypted = stackalloc byte[BlockSize];

            for (int offset = 0; offset < framed.Length; offset += BlockSize)
            {
                for (int i = 0; i < BlockSize; i++)
                    blockInput[i] = (byte)(framed[offset + i] ^ previousCipher[i]);

                EncryptBlock(blockInput, blockEncrypted, key);
                for (int i = 0; i < BlockSize; i++)
                    ciphertext[offset + i] = (byte)(blockEncrypted[i] ^ previousPlain[i]);

                blockInput.CopyTo(previousPlain);
                ciphertext.AsSpan(offset, BlockSize).CopyTo(previousCipher);
            }
            return ciphertext;
        }

        /// <summary>
        /// Decrypts the native padded/chained TEA envelope. Returns false for malformed
        /// block lengths, insufficient output capacity, or a failed seven-zero trailer.
        /// </summary>
        public static bool TryDecrypt(ReadOnlySpan<byte> ciphertext, Span<byte> output, out int bytesWritten, ReadOnlySpan<byte> key)
        {
            bytesWritten = 0;
            if (key.Length != KeySize) throw new ArgumentException("TEA key must be exactly 16 bytes.", nameof(key));
            if (ciphertext.Length < 16 || (ciphertext.Length % BlockSize) != 0) return false;

            Span<byte> firstPlain = stackalloc byte[BlockSize];
            DecryptBlock(ciphertext.Slice(0, BlockSize), firstPlain, key);
            int padLength = firstPlain[0] & 0x07;
            int payloadLength = ciphertext.Length - 1 - padLength - SaltLength - ZeroLength;
            if (payloadLength < 0 || output.Length < payloadLength) return false;

            byte[] framed = new byte[ciphertext.Length];
            Span<byte> previousPlain = stackalloc byte[BlockSize];
            Span<byte> previousCipher = stackalloc byte[BlockSize];
            previousPlain.Clear();
            previousCipher.Clear();
            Span<byte> blockInput = stackalloc byte[BlockSize];
            Span<byte> blockDecrypted = stackalloc byte[BlockSize];

            for (int offset = 0; offset < ciphertext.Length; offset += BlockSize)
            {
                for (int i = 0; i < BlockSize; i++)
                    blockInput[i] = (byte)(ciphertext[offset + i] ^ previousPlain[i]);

                DecryptBlock(blockInput, blockDecrypted, key);
                for (int i = 0; i < BlockSize; i++)
                    framed[offset + i] = (byte)(blockDecrypted[i] ^ previousCipher[i]);

                for (int i = 0; i < BlockSize; i++)
                    previousPlain[i] = (byte)(framed[offset + i] ^ previousCipher[i]);
                ciphertext.Slice(offset, BlockSize).CopyTo(previousCipher);
            }

            int trailerStart = framed.Length - ZeroLength;
            for (int i = trailerStart; i < framed.Length; i++)
                if (framed[i] != 0) return false;

            int bodyOffset = 1 + padLength + SaltLength;
            if (bodyOffset + payloadLength > trailerStart) return false;
            framed.AsSpan(bodyOffset, payloadLength).CopyTo(output);
            bytesWritten = payloadLength;
            return true;
        }

        private static void ValidateBuffers(ReadOnlySpan<byte> input, Span<byte> output, ReadOnlySpan<byte> key)
        {
            if (input.Length < BlockSize) throw new ArgumentException("Input must contain at least 8 bytes.", nameof(input));
            if (output.Length < BlockSize) throw new ArgumentException("Output must contain at least 8 bytes.", nameof(output));
            if (key.Length != KeySize) throw new ArgumentException("TEA key must be exactly 16 bytes.", nameof(key));
        }
    }
}
