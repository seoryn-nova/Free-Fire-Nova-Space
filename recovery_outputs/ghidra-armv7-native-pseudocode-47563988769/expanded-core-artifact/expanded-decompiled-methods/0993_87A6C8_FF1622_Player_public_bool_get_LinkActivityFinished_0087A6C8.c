/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A6C8
 * Type: Player
 * IL2CPP signature: public bool get_LinkActivityFinished() { }
 * Ghidra function: FF1622_Player_public_bool_get_LinkActivityFinished_0087A6C8
 * Function entry: 0087a6c8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_LinkActivityFinished_0087A6C8(void)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int *unaff_r4;
  int iVar3;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar4;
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
  
  if (!in_ZR && in_NG == in_OV) {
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
  uVar4 = func_0x011c46dc(0);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 == 0) {
    func_0x0079f71c(0);
    uVar2 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar4,uVar2,0x100000,0);
  (**(code **)(*unaff_r4 + 0x778))();
  return;
}


