/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8131CC
 * Type: Player
 * IL2CPP signature: protected override void OnOnDestroy() { }
 * Ghidra function: FF1622_Player_protected_override_void_OnOnDestroy_008131CC
 * Function entry: 008131cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_override_void_OnOnDestroy_008131CC(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float unaff_r6;
  int unaff_r10;
  int unaff_r11;
  float in_stack_00000018;
  undefined4 uStack00000044;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  iVar3 = func_0x00cf165c();
  if ((iVar3 != 1) || (in_stack_00000018 < unaff_r6 - *(float *)(unaff_r11 + -0x3c))) {
    if (((*(byte *)(**(int **)(_UNK_0081335c + 0x81320c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081335c + 0x81320c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0081378c();
  }
  else {
    func_0x00812b04();
    iVar3 = *(int *)(unaff_r10 + 0xc);
    if (((*(byte *)(**(int **)(_UNK_00813358 + 0x813274) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00813358 + 0x813274) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000050,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce160(iVar3,uStack00000050,in_stack_00000054,in_stack_00000058);
    iVar3 = *(int *)(unaff_r10 + 0x10);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce370(&uStack00000044,iVar3,0);
    uVar2 = in_stack_0000004c;
    uVar1 = uStack00000044;
    iVar3 = *(int *)(unaff_r10 + 0x10);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce37c(iVar3,uVar1,0,uVar2);
  }
  return;
}


