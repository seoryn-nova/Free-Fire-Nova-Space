/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BBA48
 * Type: NetworkCryptologyUtil
 * IL2CPP signature: public static int TeaEncrypt_Len(int nInBufLen) { }
 * Ghidra function: FF1622_NetworkCryptologyUtil_public_static_int_TeaEncrypt_Len_019BBA48
 * Function entry: 019bba48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkCryptologyUtil_public_static_int_TeaEncrypt_Len_019BBA48(int param_1)

{
  undefined4 unaff_r4;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_019bbab8 + 0x19bba64);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x20) = unaff_r4;
  return;
}


