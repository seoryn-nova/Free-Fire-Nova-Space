/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A0530
 * Type: NetworkPet
 * IL2CPP signature: public void AddSkill(LDOnTeG Ujwlf) { }
 * Ghidra function: FF1622_NetworkPet_public_void_AddSkill_012A0530
 * Function entry: 012a0530
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_void_AddSkill_012A0530(void)

{
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_012a058c + 0x12a0540));
    *(undefined1 *)(_UNK_012a0590 + 0x12a0554) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_012a0594 + 0x12a055c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a0594 + 0x12a055c) + 0x70) == 0)) {
    func_0x00785150();
  }
  return;
}


