/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x888CA0
 * Type: Player
 * IL2CPP signature: public void SetupSkateboardCamera() { }
 * Ghidra function: FF1622_Player_public_void_SetupSkateboardCamera_00888CA0
 * Function entry: 00888ca0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SetupSkateboardCamera_00888CA0(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *unaff_r9;
  float *pfVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 in_d16;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined1 uStack00000028;
  float fStack0000002c;
  undefined4 uStack00000030;
  
  fStack0000002c = (float)((ulonglong)in_d16 >> 0x20);
  fVar2 = fStack0000002c;
  iVar1 = **(int **)(param_1 + 0x888ca8);
  _uStack00000028 = in_d16;
  uStack00000030 = param_2;
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00888f4c + 0x888cdc);
  }
  pfVar8 = (float *)(unaff_r9 + 0x19c);
  _uStack00000028 = CONCAT44(fVar2 + *(float *)(*(int *)(iVar1 + 0x5c) + 0x2c),_uStack00000028);
  fVar9 = *pfVar8;
  fVar2 = (float)func_0x00bce3a0(&uStack00000028,0);
  iVar1 = unaff_r9[0x3a];
  *pfVar8 = fVar9 + fVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce9e8(iVar1,0);
  uVar6 = uStack00000030;
  iVar4 = unaff_r9[0x3a];
  uVar10 = _uStack00000028;
  uVar5 = fStack0000002c;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x00bce9dc(iVar4,uVar10,uVar5,uVar6);
  if (iVar1 == 1) {
    fVar2 = *pfVar8;
    iVar1 = **(int **)(_UNK_00888f50 + 0x888d88);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00888f54 + 0x888db0);
    }
    if ((fVar2 < *(float *)(*(int *)(iVar1 + 0x5c) + 0x9e8)) && ((uVar3 | 4) == 4)) {
      iVar1 = unaff_r9[0x19b];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uVar10 = uRam00000034;
        func_0x0079f71c(0);
      }
      else {
        uVar10 = *(undefined4 *)(iVar1 + 0x34);
      }
      *(undefined4 *)(iVar1 + 0x28) = uVar10;
      iVar1 = unaff_r9[0x19b];
      iVar4 = unaff_r9[0x82];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar1 + 0x30);
      uVar6 = *(undefined4 *)(iVar1 + 0x34);
      uVar10 = *(undefined4 *)(iVar1 + 0x38);
      func_0x01f6d9c8(&uStack00000018);
      if (((*(byte *)(**(int **)(_UNK_00888f58 + 0x888e78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00888f58 + 0x888e78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar10 = func_0x00bce5f8(uVar5,uVar6,uVar10,uStack00000018);
      iVar1 = unaff_r9[0x19b];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar1 + 0x30);
      uVar6 = *(undefined4 *)(iVar1 + 0x34);
      uVar7 = *(undefined4 *)(iVar1 + 0x38);
      func_0x01f6da58(&uStack0000000c);
      uVar5 = func_0x00bce5f8(uVar5,uVar6,uVar7,uStack0000000c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x012baa20(iVar4,uVar10,uVar5,0);
      return;
    }
  }
  (**(code **)(*unaff_r9 + 0x778))();
  return;
}


