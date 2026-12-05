/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A01A8
 * Type: NetworkPet
 * IL2CPP signature: protected void WjIjfg(bool IyxY|Aa) { }
 * Ghidra function: FF1622_NetworkPet_protected_void_WjIjf_g_012A01A8
 * Function entry: 012a01a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_NetworkPet_protected_void_WjIjf_g_012A01A8
          (undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  if (*(float *)(unaff_r4 + 0x34) < param_5 - param_3) {
    if (((*(byte *)(**(int **)(iRam012a020c + 0x12a01c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012a020c + 0x12a01c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x011df334(0);
    unaff_r5 = 1;
    *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  }
  return unaff_r5;
}


