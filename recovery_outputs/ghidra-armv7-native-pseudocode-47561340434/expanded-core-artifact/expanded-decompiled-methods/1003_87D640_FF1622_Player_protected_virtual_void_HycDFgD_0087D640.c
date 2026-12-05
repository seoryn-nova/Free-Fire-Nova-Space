/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87D640
 * Type: Player
 * IL2CPP signature: protected virtual void HycDFgD(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_HycDFgD_0087D640
 * Function entry: 0087d640
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_void_HycDFgD_0087D640(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  int *unaff_r4;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  if (((*(byte *)(**(int **)(_UNK_0087dab0 + 0x87d650) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087dab0 + 0x87d650) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8(param_1,0,0);
  if (iVar1 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_0087dab4 + 0x87d690) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087dab4 + 0x87d690) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc700(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar1 + 0xd8) == '\0') {
    return;
  }
  iVar1 = **(int **)(_UNK_0087dab8 + 0x87d6e0);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0087dabc + 0x87d708);
  }
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 0x68) == 2) {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc700(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar1 + 0x101) == '\0') {
      return;
    }
    iVar1 = **(int **)(_UNK_0087dac0 + 0x87d768);
  }
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc700(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if ((*(char *)(iVar1 + 0xd9) == '\0') || (iVar1 = (**(code **)(*unaff_r4 + 0x3c8))(), iVar1 == 0))
  {
    if (((*(byte *)(**(int **)(_UNK_0087dac4 + 0x87d7d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087dac4 + 0x87d7d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc700(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar1 + 0xda) == '\0') {
      return;
    }
    iVar1 = (**(code **)(*unaff_r4 + 0x3c8))();
    if (iVar1 != 0) {
      return;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0087dac8 + 0x87d840) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087dac8 + 0x87d840) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0087dacc + 0x87d868));
  iVar4 = unaff_r4[0x14f];
  uVar2 = func_0x0280a17c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x01f9431c(iVar1,iVar4,uVar2,0);
  if ((piVar3 == (int *)0x0) || (*piVar3 != **(int **)(_UNK_0087dad0 + 0x87d8c4))) {
    unaff_r4[0x150] = 0;
    func_0x0079f71c(0);
    piVar3 = (int *)0x0;
  }
  else {
    unaff_r4[0x150] = (int)piVar3;
  }
  iVar1 = func_0x02090b70(piVar3,**(undefined4 **)(_UNK_0087dad4 + 0x87d8f8));
  if (((*(byte *)(**(int **)(_UNK_0087dad8 + 0x87d910) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087dad8 + 0x87d910) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar6 = func_0x00bcdf38(iVar1,0,0);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 == 1) {
    iVar4 = unaff_r4[0x1c];
    iVar5 = unaff_r4[0x1d];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar2 = extraout_r1;
    }
    func_0x0169e494(iVar1,uVar2,iVar4,iVar5);
  }
  iVar1 = unaff_r4[0x150];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_0087dadc + 0x87d9c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087dadc + 0x87d9c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack0000002c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
  iVar1 = unaff_r4[0x150];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_0087dae0 + 0x87da44) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087dae0 + 0x87da44) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack0000001c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  return;
}


