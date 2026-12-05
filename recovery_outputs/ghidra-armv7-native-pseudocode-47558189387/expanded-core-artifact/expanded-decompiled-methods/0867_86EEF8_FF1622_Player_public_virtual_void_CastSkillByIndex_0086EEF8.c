/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86EEF8
 * Type: Player
 * IL2CPP signature: public virtual void CastSkillByIndex(int z]|XnJH, bool IyAJvJ = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_CastSkillByIndex_0086EEF8
 * Function entry: 0086eef8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_virtual_void_CastSkillByIndex_0086EEF8(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (((*(byte *)(**(int **)(param_1 + 0x86ef00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x86ef00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = 0;
  iVar1 = func_0x00bcdf38();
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
    if (*(int *)(iVar1 + 0x78) == 4) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


