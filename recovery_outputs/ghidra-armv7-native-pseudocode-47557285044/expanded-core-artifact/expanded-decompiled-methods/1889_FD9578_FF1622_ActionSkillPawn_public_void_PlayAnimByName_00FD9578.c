/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD9578
 * Type: ActionSkillPawn
 * IL2CPP signature: public void PlayAnimByName(string lWATH{D, float {{B`W}x = 0, bool xWi}EQ = False) { }
 * Ghidra function: FF1622_ActionSkillPawn_public_void_PlayAnimByName_00FD9578
 * Function entry: 00fd9578
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_ActionSkillPawn_public_void_PlayAnimByName_00FD9578(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  func_0x0079f71c(0);
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x50) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x54) = uVar1;
  return;
}


