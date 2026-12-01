# FFNOVA P3 — Native TEA reconstruction

Target: Free Fire 1.62.2, ARMv7 IL2CPP.

## Verified native facts

- `NetworkCryptologyUtil.TestKey` is a fixed 16-byte array: `01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F 10`.
- Its backing field is `<PrivateImplementationDetails>.$field-2CC429832452134629F1F6D296EC8AEFB4E4D8A9`, `_ArrayType_16`, at metadata byte offset `0x74C1BF`.
- `TeaEncryptECB` and `TeaDecryptECB` use 32-bit little-endian words, `DELTA = 0x9E3779B9`, and 16 rounds.
- Native constants: `SALT_LEN = 2`, `ZERO_LEN = 7`.
- `TeaEncrypt_Len(n)` returns `roundUpTo8(n + 2 + 7 + 1)`.
- The outer native functions use three 8-byte work buffers (`enc_src_buf`, `enc_iv_plain`, `enc_iv_crypt`) and the matching two buffers on decrypt.
- The encryption wrapper stores the computed pad length in byte 0 and writes zero bytes in the padding/salt/trailer staging loops. The decryption wrapper reads the low three bits of byte 0 and checks the final seven bytes are zero.

## What this package implements

`TEACore.cs` includes:

- exact 16-round TEA block encryption and decryption;
- the 16-byte fixed TestKey;
- the native output-length formula;
- the reconstructed framed encrypt/decrypt envelope, using the two-buffer feedback chain observed in the native code;
- rejection of invalid block lengths and a failed seven-zero trailer.

## Verification

The .NET 8 test project checks a TEA block known-answer vector, 4,096 block round trips, 513 envelope round trips (payload lengths 0 through 512), an envelope regression vector for `FFNOVA`, length boundaries, and malformed input rejection.

Important limitation: these tests prove internal consistency and the reconstructed formulas. They are not yet a differential test against an invocation of the original Android native method. Before deploying the wrapper in the backend, compare at least one packet captured from a running 1.62.2 client, or execute the native library under an ARM-compatible harness.

All source files are standalone analysis outputs on temporary branch `ffnova-native-audit-20261201`. Nothing was merged to `main` or integrated into the Unity runtime project.