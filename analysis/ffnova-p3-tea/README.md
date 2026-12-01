# FFNOVA P3 — Native TEA block core

Target: Free Fire 1.62.2, ARMv7 IL2CPP.

## Verified native facts

- `NetworkCryptologyUtil.TestKey` is a fixed 16-byte array: `01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F 10`.
- Its backing metadata field is `<PrivateImplementationDetails>.$field-2CC429832452134629F1F6D296EC8AEFB4E4D8A9`, `_ArrayType_16`, at metadata byte offset `0x74C1BF`.
- The native block functions use `BitConverter.ToUInt32`-style reads and `IntToBytes` writes; on this ARM little-endian binary, block words and key words are little-endian.
- `TeaEncryptECB` / `TeaDecryptECB` implement the standard TEA round function with `DELTA = 0x9E3779B9`, `ROUNDS = 16`, and 4 little-endian 32-bit key words.
- `SALT_LEN = 2`; `ZERO_LEN = 7`; `TeaEncrypt_Len(n)` rounds `n + 2 + 7 + 1` upward to an 8-byte boundary.

## What this package implements

`TEACore.cs` contains the TEA block encrypt/decrypt primitives and the exact native output-length calculation. The default `TestKey` is exposed as a defensive copy.

## What remains deliberately outside this core

The surrounding `TeaEncrypt` / `TeaDecrypt` functions add a framing and two-buffer chaining layer around the ECB block primitive. Its exact byte-generation, IV update, and final padding verification are being kept separate until each branch is reconciled against the native implementation. This package therefore must not be used as if `EncryptBlock` were the complete UDP packet encryption format.

## Verification

The .NET test project verifies one fixed 16-round TEA known-answer vector, 4,096 encrypt/decrypt round trips, the exact 16-byte TestKey, and boundary values for the native `TeaEncrypt_Len` formula.

All files are standalone analysis outputs. Nothing has been integrated into the Unity client or merged into the repository's `main` branch.
