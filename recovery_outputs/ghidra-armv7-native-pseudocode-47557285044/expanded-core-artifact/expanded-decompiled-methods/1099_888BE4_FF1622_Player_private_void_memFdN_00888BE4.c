/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x888BE4
 * Type: Player
 * IL2CPP signature: private void ]memFdN() { }
 * Ghidra function: FF1622_Player_private_void_memFdN_00888BE4
 * Function entry: 00888be4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_memFdN_00888BE4(int *param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  float fVar10;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  float in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined8 uStack00000028;
  undefined4 in_stack_00000030;
  
  if (*(char *)(_UNK_00888f38 + 0x888bf8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00888f3c + 0x888c0c));
    *(undefined1 *)(_UNK_00888f40 + 0x888c20) = 1;
  }
  uStack00000028 = 0;
  in_stack_00000030 = 0;
  iVar3 = param_1[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(iVar3 + 0x30);
  uVar5 = *(undefined4 *)(iVar3 + 0x34);
  uVar7 = *(undefined4 *)(iVar3 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_00888f44 + 0x888c54) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00888f44 + 0x888c54) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000018,uVar4,uVar5,uVar7);
  fVar1 = in_stack_0000001c;
  uStack00000028 = CONCAT44(in_stack_0000001c,uStack00000018);
  iVar3 = **(int **)(_UNK_00888f48 + 0x888ca8);
  in_stack_00000030 = in_stack_00000020;
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_00888f4c + 0x888cdc);
  }
  pfVar9 = (float *)(param_1 + 0x19c);
  uStack00000028 =
       CONCAT44(fVar1 + *(float *)(*(int *)(iVar3 + 0x5c) + 0x2c),(undefined4)uStack00000028);
  fVar10 = *pfVar9;
  fVar1 = (float)func_0x00bce3a0(&uStack00000028,0);
  iVar3 = param_1[0x3a];
  *pfVar9 = fVar10 + fVar1;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00bce9e8(iVar3,0);
  uVar7 = in_stack_00000030;
  iVar6 = param_1[0x3a];
  uVar4 = (undefined4)uStack00000028;
  uVar5 = uStack00000028._4_4_;
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x00bce9dc(iVar6,uVar4,uVar5,uVar7);
  if (iVar3 == 1) {
    fVar1 = *pfVar9;
    iVar3 = **(int **)(_UNK_00888f50 + 0x888d88);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_00888f54 + 0x888db0);
    }
    if ((fVar1 < *(float *)(*(int *)(iVar3 + 0x5c) + 0x9e8)) && ((uVar2 | 4) == 4)) {
      iVar3 = param_1[0x19b];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
        uVar4 = uRam00000034;
        func_0x0079f71c(0);
      }
      else {
        uVar4 = *(undefined4 *)(iVar3 + 0x34);
      }
      *(undefined4 *)(iVar3 + 0x28) = uVar4;
      iVar3 = param_1[0x19b];
      iVar6 = param_1[0x82];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar3 + 0x30);
      uVar7 = *(undefined4 *)(iVar3 + 0x34);
      uVar4 = *(undefined4 *)(iVar3 + 0x38);
      func_0x01f6d9c8(&uStack00000018,param_1,0);
      if (((*(byte *)(**(int **)(_UNK_00888f58 + 0x888e78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00888f58 + 0x888e78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar4 = func_0x00bce5f8(uVar5,uVar7,uVar4,uStack00000018);
      iVar3 = param_1[0x19b];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar3 + 0x30);
      uVar7 = *(undefined4 *)(iVar3 + 0x34);
      uVar8 = *(undefined4 *)(iVar3 + 0x38);
      func_0x01f6da58(&uStack0000000c,param_1,0);
      uVar5 = func_0x00bce5f8(uVar5,uVar7,uVar8,uStack0000000c);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x012baa20(iVar6,uVar4,uVar5,0);
      return;
    }
  }
  (**(code **)(*param_1 + 0x778))(param_1,0,0,*(undefined4 *)(*param_1 + 0x77c));
  return;
}


