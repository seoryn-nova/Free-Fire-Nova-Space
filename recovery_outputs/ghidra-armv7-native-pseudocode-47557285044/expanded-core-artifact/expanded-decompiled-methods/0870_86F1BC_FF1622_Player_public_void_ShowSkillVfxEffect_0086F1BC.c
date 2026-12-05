/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86F1BC
 * Type: Player
 * IL2CPP signature: public void ShowSkillVfxEffect(Player.psnG DU[lxOk) { }
 * Ghidra function: FF1622_Player_public_void_ShowSkillVfxEffect_0086F1BC
 * Function entry: 0086f1bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_ShowSkillVfxEffect_0086F1BC(int param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar1;
  
  (**(code **)(param_1 + 0x778))();
  iVar1 = *(int *)(unaff_r7 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x30) = unaff_r6;
  *(undefined4 *)(iVar1 + 0x34) = unaff_r5;
  *(undefined4 *)(iVar1 + 0x38) = unaff_r4;
  return;
}


