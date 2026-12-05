/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A920
 * Type: Player
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_Player_protected_override_int_GetMaxRepDataCount_0087A920
 * Function entry: 0087a920
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_override_int_GetMaxRepDataCount_0087A920(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r8;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined1 uStack00000040;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  undefined1 uStack00000058;
  float in_stack_0000005c;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    uVar5 = uRam00000018;
    uVar7 = uRam00000014;
    uVar6 = uRam00000010;
    func_0x0079f71c(0);
  }
  else {
    uVar6 = *(undefined4 *)(unaff_r5 + 0x10);
    uVar7 = *(undefined4 *)(unaff_r5 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r5 + 0x18);
  }
  iVar3 = _UNK_0087abf8;
  *(undefined4 *)(unaff_r5 + 0x24) = uVar5;
  *(undefined4 *)(unaff_r5 + 0x20) = uVar7;
  piVar2 = *(int **)(iVar3 + 0x87a974);
  *(undefined4 *)(unaff_r5 + 0x1c) = uVar6;
  iVar4 = unaff_r4[0x19b];
  iVar3 = *piVar2;
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_0087abfc + 0x87a9a4);
  }
  uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x18);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x2c) = uVar6;
  iVar3 = unaff_r4[0xb8];
  iVar4 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0166e7ac(&uStack00000058,iVar3,0);
  fVar1 = in_stack_0000005c;
  fVar8 = *(float *)(*(int *)(**(int **)(_UNK_0087ac00 + 0x87aa00) + 0x5c) + 0x18);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(float *)(iVar4 + 0x28) = fVar1 * fVar8;
  func_0x01f6d9c8(&uStack0000004c);
  uVar6 = uStack0000004c;
  func_0x01f6d9c8(&uStack00000040);
  in_stack_00000034 = 0;
  uStack00000030 = 0;
  in_stack_00000038 = 0;
  func_0x00bce010(&uStack00000030,uVar6,0,in_stack_00000048);
  func_0x01f6da04();
  func_0x01f6d9c8(&uStack00000024);
  if (((*(byte *)(**(int **)(_UNK_0087ac04 + 0x87aa94) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087ac04 + 0x87aa94) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000010,uStack00000024,in_stack_00000028,in_stack_0000002c);
  piVar2 = *(int **)(_UNK_0087ac08 + 0x87aae0);
  *(undefined8 *)(unaff_r4 + 0x62) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 100) = in_stack_00000018;
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar9 = func_0x011c46dc(0);
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 0) {
    func_0x0079f71c(0);
    uVar6 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar9,uVar6,0x100000,0);
  iVar3 = **(int **)(**(int **)(_UNK_0087ac0c + 0x87ab44) + 0x5c);
  uVar6 = func_0x007ade20(**(undefined4 **)(_UNK_0087ac10 + 0x87ab48));
  func_0x00bce154(uVar6);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5942c(iVar3,0x3dcccccd,uVar6,0);
  (**(code **)(*unaff_r4 + 0x778))();
  unaff_r4[0xb8] = unaff_r8;
  func_0x0087ac18();
  func_0x008240e8();
  return;
}


