/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x868268
 * Type: Player
 * IL2CPP signature: public void DelayEquipBoard() { }
 * Ghidra function: FF1622_Player_public_void_DelayEquipBoard_00868268
 * Function entry: 00868268
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_DelayEquipBoard_00868268(int param_1)

{
  int iVar1;
  float unaff_r8;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(param_1,0);
  if (((*(byte *)(**(int **)(iRam00868590 + 0x868298) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00868590 + 0x868298) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar1 = func_0x01606c48();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(iRam00868594 + 0x868324) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00868594 + 0x868324) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack00000008,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  if (((*(byte *)(**(int **)(iRam00868598 + 0x868384) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00868598 + 0x868384) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027a4704();
  if (iVar1 == 1) {
    iVar1 = func_0x01606c48();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(FF1622_Player_public_void_DebugPlayerVisibilityInfo_0086859C +
                              0x868400) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Player_public_void_DebugPlayerVisibilityInfo_0086859C + 0x868400)
                + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcec28(&uStack00000008,0x43340000,0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
    if (unaff_r8 == 0.0) {
      unaff_r8 = fRam008685a4;
    }
    iVar1 = func_0x01606c48();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    in_stack_0000000c = 0;
    uStack00000008 = 0;
    in_stack_00000010 = 0;
    func_0x00bce010(&uStack00000008,0,unaff_r8,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  }
  iVar1 = func_0x01606c48();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x00bce010(&uStack00000008,0x3f800000,0x3f800000,0x3f800000);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce178(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


