/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x813044
 * Type: Player
 * IL2CPP signature: protected void cKPjwn(bool IyxY|Aa) { }
 * Ghidra function: FF1622_Player_protected_void_cKP_jwn_00813044
 * Function entry: 00813044
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_cKP_jwn_00813044(void)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r10;
  int unaff_r11;
  float unaff_s16;
  float fVar5;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  func_0x008135dc();
  if (((*(byte *)(**(int **)(_UNK_00813344 + 0x813054) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00813344 + 0x813054) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000050,0);
  *(undefined4 *)(unaff_r11 + -0x38) = in_stack_00000058;
  *(ulonglong *)(unaff_r11 + -0x40) = CONCAT44(in_stack_00000054,uStack00000050);
  iVar4 = *(int *)(unaff_r10 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce34c(&uStack00000044,iVar4,0);
  uVar3 = in_stack_0000004c;
  fVar2 = in_stack_00000048;
  uVar1 = uStack00000044;
  fVar5 = *(float *)(unaff_r10 + 100);
  if (((*(byte *)(**(int **)(_UNK_00813348 + 0x8130cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00813348 + 0x8130cc) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar5 = (float)func_0x00bce358(ABS(fVar5) * unaff_s16 * _UNK_0081334c,0x3f800000,0);
  func_0x00bce364(&uStack00000038,0);
  func_0x00bcdfa4(&uStack0000002c,uStack00000038,in_stack_0000003c,in_stack_00000040);
  func_0x00bcdfb0(&uStack00000020,uVar1,fVar2,uVar3);
  if (((*(byte *)(**(int **)(_UNK_00813350 + 0x813168) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00813350 + 0x813168) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00cf165c(uVar1,fVar2,uVar3,uStack00000020);
  if ((iVar4 != 1) || (fVar5 < fVar2 - *(float *)(unaff_r11 + -0x3c))) {
    if (((*(byte *)(**(int **)(_UNK_0081335c + 0x81320c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081335c + 0x81320c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0081378c();
  }
  else {
    func_0x00812b04();
    iVar4 = *(int *)(unaff_r10 + 0xc);
    if (((*(byte *)(**(int **)(_UNK_00813358 + 0x813274) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00813358 + 0x813274) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000050,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce160(iVar4,uStack00000050,in_stack_00000054,in_stack_00000058);
    iVar4 = *(int *)(unaff_r10 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce370(&uStack00000044,iVar4,0);
    uVar3 = in_stack_0000004c;
    uVar1 = uStack00000044;
    iVar4 = *(int *)(unaff_r10 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce37c(iVar4,uVar1,0,uVar3);
  }
  return;
}


