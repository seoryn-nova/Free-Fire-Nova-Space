/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BBA40
 * Type: NetworkCryptologyUtil
 * IL2CPP signature: private static int rand() { }
 * Ghidra function: FF1622_NetworkCryptologyUtil_private_static_int_rand_019BBA40
 * Function entry: 019bba40
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkCryptologyUtil_private_static_int_rand_019BBA40
               (int param_1,undefined4 param_2,uint param_3)

{
  undefined4 unaff_r4;
  
  if (((param_3 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_019bbab8 + 0x19bba64);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x20) = unaff_r4;
  return;
}


