/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A145C
 * Type: NetworkPet
 * IL2CPP signature: private void d]lF]Hh() { }
 * Ghidra function: FF1622_NetworkPet_private_void_d_lF_Hh_012A145C
 * Function entry: 012a145c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_private_void_d_lF_Hh_012A145C(int param_1)

{
  int unaff_r4;
  
  *(undefined1 *)(param_1 + 0x12a1468) = 1;
  if (((*(byte *)(**(int **)(_UNK_012a14a8 + 0x12a1470) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a14a8 + 0x12a1470) + 0x70) == 0)) {
    func_0x00785150();
  }
  *(undefined4 *)(unaff_r4 + 0x24) = 0xffffffff;
  return;
}


