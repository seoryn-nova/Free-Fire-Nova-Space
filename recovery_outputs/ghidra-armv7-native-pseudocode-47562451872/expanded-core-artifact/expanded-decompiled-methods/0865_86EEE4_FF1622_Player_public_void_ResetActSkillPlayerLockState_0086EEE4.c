/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86EEE4
 * Type: Player
 * IL2CPP signature: public void ResetActSkillPlayerLockState() { }
 * Ghidra function: FF1622_Player_public_void_ResetActSkillPlayerLockState_0086EEE4
 * Function entry: 0086eee4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_ResetActSkillPlayerLockState_0086EEE4(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FF1622_Player_public_virtual_void_OnActSkillFinished_0086EEF4[_UNK_0086ef8c] = (code)0x1;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x31c);
  if (((*(byte *)(**(int **)(_UNK_0086ef90 + 0x86ef00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086ef90 + 0x86ef00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = 0;
  iVar1 = func_0x00bcdf38(uVar3,0,0);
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


