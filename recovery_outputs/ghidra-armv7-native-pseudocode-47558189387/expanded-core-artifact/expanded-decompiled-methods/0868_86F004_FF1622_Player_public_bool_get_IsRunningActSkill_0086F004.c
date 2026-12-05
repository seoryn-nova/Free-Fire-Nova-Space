/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86F004
 * Type: Player
 * IL2CPP signature: public bool get_IsRunningActSkill() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsRunningActSkill_0086F004
 * Function entry: 0086f004
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_Player_public_bool_get_IsRunningActSkill_0086F004(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = func_0x00bcdf38(param_1,param_2,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x31c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = 0;
    iVar1 = func_0x0168a15c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0x78) == 8) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


