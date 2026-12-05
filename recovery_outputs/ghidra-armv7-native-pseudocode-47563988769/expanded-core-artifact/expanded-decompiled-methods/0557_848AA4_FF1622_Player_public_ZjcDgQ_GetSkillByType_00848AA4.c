/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x848AA4
 * Type: Player
 * IL2CPP signature: public ZjcDgQ GetSkillByType(string GbfKIG) { }
 * Ghidra function: FF1622_Player_public_ZjcDgQ_GetSkillByType_00848AA4
 * Function entry: 00848aa4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_ZjcDgQ_GetSkillByType_00848AA4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r10;
  float fVar7;
  float unaff_s18;
  int *in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  float in_stack_00000030;
  undefined4 in_stack_00000034;
  
  uVar1 = func_0x00c3e350(param_1,6,0);
  if (((*(byte *)(**(int **)(iRam00848be8 + 0x848ac0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00848be8 + 0x848ac0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce184(uVar1,0,unaff_s18 / fRam00848bec,0);
  iVar2 = *in_stack_00000010;
  if (((*(byte *)(**(int **)(iRam00848bf0 + 0x848b30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00848bf0 + 0x848b30) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack0000002c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x30) = uStack0000002c;
  *(float *)(iVar2 + 0x34) = in_stack_00000030;
  *(undefined4 *)(iVar2 + 0x38) = in_stack_00000034;
  func_0x01f6da04();
  iVar2 = *in_stack_00000010;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x30);
  uVar3 = *(undefined4 *)(iVar2 + 0x34);
  uVar4 = *(undefined4 *)(iVar2 + 0x38);
  if (((*(byte *)(**(int **)(iRam00848c04 + 0x848430) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00848c04 + 0x848430) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack0000002c,uVar1,uVar3,uVar4);
  uVar3 = in_stack_00000034;
  uVar1 = uStack0000002c;
  iVar2 = unaff_r10[0x3a];
  fVar7 = in_stack_00000030 + fRam00848854;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce9dc(iVar2,uVar1,fVar7,uVar3);
  iVar5 = *in_stack_00000010;
  iVar2 = unaff_r10[0x82];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar5 + 0x30);
  uVar3 = *(undefined4 *)(iVar5 + 0x34);
  uVar4 = *(undefined4 *)(iVar5 + 0x38);
  func_0x01f6d9c8(&uStack00000020);
  uVar1 = func_0x00bce5f8(uVar1,uVar3,uVar4,uStack00000020);
  iVar5 = *in_stack_00000010;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar5 + 0x30);
  uVar6 = *(undefined4 *)(iVar5 + 0x34);
  uVar4 = *(undefined4 *)(iVar5 + 0x38);
  func_0x01f6da58(&uStack00000014);
  uVar3 = func_0x00bce5f8(uVar3,uVar6,uVar4,uStack00000014);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20(iVar2,uVar1,uVar3,0);
  iVar2 = func_0x008210d8();
  if (iVar2 == 0) {
    iVar2 = **(int **)(iRam00848c08 + 0x8485b0);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam00848c0c + 0x8485d8);
    }
    if (*(char *)(*(int *)(iVar2 + 0x5c) + 0xcea) != '\0') {
      func_0x008885dc();
      (**(code **)(*unaff_r10 + 0x778))();
    }
  }
  return;
}


