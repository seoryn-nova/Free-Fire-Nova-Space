/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86F0DC
 * Type: Player
 * IL2CPP signature: public bool CheckActSkillCanCast(int z]|XnJH) { }
 * Ghidra function: FF1622_Player_public_bool_CheckActSkillCanCast_0086F0DC
 * Function entry: 0086f0dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_CheckActSkillCanCast_0086F0DC(void)

{
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar1;
  bool in_ZR;
  
  if (in_ZR) {
    iVar1 = *(int *)(unaff_r5 + 0x66c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r4 = 0;
    iVar1 = func_0x00c35a58(iVar1,0);
    if (iVar1 == 0xb) {
      unaff_r4 = 1;
    }
  }
  return unaff_r4;
}


