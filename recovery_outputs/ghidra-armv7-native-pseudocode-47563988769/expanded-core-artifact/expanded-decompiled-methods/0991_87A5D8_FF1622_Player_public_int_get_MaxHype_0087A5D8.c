/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A5D8
 * Type: Player
 * IL2CPP signature: public int get_MaxHype() { }
 * Ghidra function: FF1622_Player_public_int_get_MaxHype_0087A5D8
 * Function entry: 0087a5d8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_int_get_MaxHype_0087A5D8(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int *unaff_r4;
  uint unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  float unaff_r9;
  undefined4 uVar6;
  int unaff_r11;
  uint in_fpscr;
  double dVar7;
  double dVar8;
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
  
  *(undefined1 *)(param_1 + 0x87a5e4) = 1;
  dVar7 = (double)VectorUnsignedToFloat(unaff_r5 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0x10) = unaff_r7;
  *(float *)(iVar3 + 0x14) = unaff_r9;
  *(undefined4 *)(iVar3 + 0x18) = unaff_r6;
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
    uVar6 = uRam00000018;
    uVar5 = uRam00000014;
    uVar4 = uRam00000010;
    func_0x0079f71c(0);
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x10);
    uVar5 = *(undefined4 *)(iVar3 + 0x14);
    uVar6 = *(undefined4 *)(iVar3 + 0x18);
  }
  uVar1 = *(uint *)(unaff_r11 + 8);
  *(undefined4 *)(iVar3 + 0x1c) = uVar4;
  *(undefined4 *)(iVar3 + 0x20) = uVar5;
  *(undefined4 *)(iVar3 + 0x24) = uVar6;
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  dVar8 = (double)VectorUnsignedToFloat(uVar1 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(iVar3 + 0x2c) = (float)dVar8;
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(float *)(iVar3 + 0x28) = unaff_r9 * (float)dVar7;
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (_FF1622_Player_public_uint_get_TrainingTokenGainLeft_0087A838 < *(float *)(iVar3 + 0x28)) {
    iVar3 = unaff_r4[0x19b];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar3 + 0x28) = 0xc0000000;
  }
  func_0x01f6d9c8(&uStack0000004c);
  uVar4 = uStack0000004c;
  func_0x01f6d9c8(&uStack00000040);
  in_stack_00000034 = 0;
  uStack00000030 = 0;
  in_stack_00000038 = 0;
  func_0x00bce010(&uStack00000030,uVar4,0,in_stack_00000048);
  func_0x01f6da04();
  func_0x01f6d9c8(&uStack00000024);
  if (((*(byte *)(**(int **)(FF1622_Player_public_uint_get_TrainingTokenGainLeft_0087A838 + 0x87a764
                            ) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_uint_get_TrainingTokenGainLeft_0087A838 + 0x87a764) +
              0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000010,uStack00000024,in_stack_00000028,in_stack_0000002c);
  piVar2 = *(int **)(_FF1622_Player_public_bool_get_IsInTrap_0087A840 + 0x87a7ac);
  *(undefined8 *)(unaff_r4 + 0x62) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 100) = in_stack_00000018;
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar9 = func_0x011c46dc(0);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 0) {
    func_0x0079f71c(0);
    uVar4 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar9,uVar4,0x100000,0);
  (**(code **)(*unaff_r4 + 0x778))();
  return;
}


