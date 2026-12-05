/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A650
 * Type: Player
 * IL2CPP signature: public int get_Score() { }
 * Ghidra function: FF1622_Player_public_int_get_Score_0087A650
 * Function entry: 0087a650
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_int_get_Score_0087A650(uint param_1)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r6;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  float unaff_r9;
  undefined4 unaff_r10;
  uint in_fpscr;
  double unaff_d8;
  double dVar4;
  undefined8 uVar5;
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
  
  *(undefined4 *)(unaff_r6 + 0x1c) = unaff_r7;
  *(undefined4 *)(unaff_r6 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r6 + 0x24) = unaff_r10;
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  dVar4 = (double)VectorUnsignedToFloat(param_1 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(iVar3 + 0x2c) = (float)dVar4;
  iVar3 = unaff_r4[0x19b];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(float *)(iVar3 + 0x28) = unaff_r9 * (float)unaff_d8;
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
  uVar2 = uStack0000004c;
  func_0x01f6d9c8(&uStack00000040);
  in_stack_00000034 = 0;
  uStack00000030 = 0;
  in_stack_00000038 = 0;
  func_0x00bce010(&uStack00000030,uVar2,0,in_stack_00000048);
  func_0x01f6da04();
  func_0x01f6d9c8(&uStack00000024);
  if (((*(byte *)(**(int **)(FF1622_Player_public_uint_get_TrainingTokenGainLeft_0087A838 + 0x87a764
                            ) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_uint_get_TrainingTokenGainLeft_0087A838 + 0x87a764) +
              0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000010,uStack00000024,in_stack_00000028,in_stack_0000002c);
  piVar1 = *(int **)(_FF1622_Player_public_bool_get_IsInTrap_0087A840 + 0x87a7ac);
  *(undefined8 *)(unaff_r4 + 0x62) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 100) = in_stack_00000018;
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x011c46dc(0);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
    func_0x0079f71c(0);
    uVar2 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar5,uVar2,0x100000,0);
  (**(code **)(*unaff_r4 + 0x778))();
  return;
}


