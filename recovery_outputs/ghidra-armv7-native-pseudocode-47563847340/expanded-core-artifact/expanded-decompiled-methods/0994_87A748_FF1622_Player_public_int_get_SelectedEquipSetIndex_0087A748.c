/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A748
 * Type: Player
 * IL2CPP signature: public int get_SelectedEquipSetIndex() { }
 * Ghidra function: FF1622_Player_public_int_get_SelectedEquipSetIndex_0087A748
 * Function entry: 0087a748
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_int_get_SelectedEquipSetIndex_0087A748(void)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined8 uVar3;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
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
  uVar3 = func_0x011c46dc(0);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    func_0x0079f71c(0);
    uVar2 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar3,uVar2,0x100000,0);
  (**(code **)(*unaff_r4 + 0x778))();
  return;
}


