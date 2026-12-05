/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x848414
 * Type: Player
 * IL2CPP signature: public void ShowFireInfoInMap(byte yfq{tix) { }
 * Ghidra function: FF1622_Player_public_void_ShowFireInfoInMap_00848414
 * Function entry: 00848414
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ShowFireInfoInMap_00848414(void)

{
  int unaff_r4;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r9;
  int *unaff_r10;
  bool in_ZR;
  float fVar7;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  float in_stack_00000030;
  undefined4 in_stack_00000034;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_00848c04 + 0x848430) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00848c04 + 0x848430) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack0000002c,uVar1,uVar2,uVar3);
  uVar2 = in_stack_00000034;
  uVar1 = uStack0000002c;
  iVar4 = unaff_r10[0x3a];
  fVar7 = in_stack_00000030 + _UNK_00848854;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce9dc(iVar4,uVar1,fVar7,uVar2);
  iVar5 = *unaff_r9;
  iVar4 = unaff_r10[0x82];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar5 + 0x30);
  uVar2 = *(undefined4 *)(iVar5 + 0x34);
  uVar3 = *(undefined4 *)(iVar5 + 0x38);
  func_0x01f6d9c8(&uStack00000020);
  uVar1 = func_0x00bce5f8(uVar1,uVar2,uVar3,uStack00000020);
  iVar5 = *unaff_r9;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar5 + 0x30);
  uVar6 = *(undefined4 *)(iVar5 + 0x34);
  uVar3 = *(undefined4 *)(iVar5 + 0x38);
  func_0x01f6da58(&uStack00000014);
  uVar2 = func_0x00bce5f8(uVar2,uVar6,uVar3,uStack00000014);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20(iVar4,uVar1,uVar2,0);
  iVar4 = func_0x008210d8();
  if (iVar4 == 0) {
    iVar4 = **(int **)(_UNK_00848c08 + 0x8485b0);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00848c0c + 0x8485d8);
    }
    if (*(char *)(*(int *)(iVar4 + 0x5c) + 0xcea) != '\0') {
      func_0x008885dc();
      (**(code **)(*unaff_r10 + 0x778))();
    }
  }
  return;
}


