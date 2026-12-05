/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A6724
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public bool IsDuringCreep() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_bool_IsDuringCreep_012A6724
 * Function entry: 012a6724
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_bool_IsDuringCreep_012A6724(void)

{
  int unaff_r4;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_012a67d8 + 0x12a6738) = 1;
  if (*(int *)(unaff_r4 + 100) == 8) {
    *(byte *)(unaff_r4 + 0x154) = *(byte *)(unaff_r4 + 0x154) ^ 1;
    func_0x012a67e4();
  }
  func_0x012a5dd4();
  return;
}


