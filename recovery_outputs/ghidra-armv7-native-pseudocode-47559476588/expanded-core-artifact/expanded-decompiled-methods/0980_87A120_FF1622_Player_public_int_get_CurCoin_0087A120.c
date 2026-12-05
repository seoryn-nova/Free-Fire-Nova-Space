/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A120
 * Type: Player
 * IL2CPP signature: public int get_CurCoin() { }
 * Ghidra function: FF1622_Player_public_int_get_CurCoin_0087A120
 * Function entry: 0087a120
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_int_get_CurCoin_0087A120(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int *unaff_r4;
  int unaff_r5;
  undefined8 uVar6;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined8 in_stack_00000038;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined1 uStack00000050;
  undefined4 in_stack_00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 uStack00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  
  if (*(char *)(param_1 + 0x87a128) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0087a55c + 0x87a13c));
    *(undefined1 *)(_FF1622_Player_public_uint_get_CurEpicClothLevel_0087A560 + 0x87a150) = 1;
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = func_0x00825d14();
    if (iVar1 != 0) {
      return;
    }
    piVar2 = (int *)func_0x00825d84();
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x3f8))(piVar2,*(undefined4 *)(*piVar2 + 0x3fc)), iVar1 == 1)
       ) {
      (**(code **)(*piVar2 + 0x140))(piVar2,*(undefined4 *)(*piVar2 + 0x144));
    }
    func_0x00841e30();
    if (((*(byte *)(**(int **)(_UNK_0087a564 + 0x87a1c4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087a564 + 0x87a1c4) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar6 = func_0x011c46dc(0);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      func_0x0079f71c(0);
      uVar5 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar6,uVar5,0x80000,0);
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0087a568 + 0x87a230),1);
    uStack00000030 = 0xb;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0087a56c + 0x87a250),&uStack00000030);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar2[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar2[4] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x33,piVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0087a570 + 0x87a2e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0087a570 + 0x87a2e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0087a574 + 0x87a310));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00e7605c(iVar1,0);
  }
  func_0x008240e8();
  iVar1 = unaff_r4[0x9e];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce1fc(iVar1,**(undefined4 **)(_UNK_0087a578 + 0x87a364));
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    (**(code **)(*unaff_r4 + 0x778))();
  }
  unaff_r4[0xb8] = unaff_r5;
  iVar1 = func_0x01f6d890();
  iVar3 = unaff_r4[0xb8];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar3 + 0x60);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,uVar5,0);
  iVar1 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0087a57c + 0x87a400) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a57c + 0x87a400) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000074,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar1,uStack00000074,in_stack_00000078,in_stack_0000007c);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0166e7ac(&uStack00000068);
  func_0x01f6da04();
  func_0x01f6d9c8(&uStack0000005c);
  uVar5 = uStack0000005c;
  func_0x01f6d9c8(&uStack00000050);
  in_stack_00000044 = 0;
  uStack00000040 = 0;
  in_stack_00000048 = 0;
  func_0x00bce010(&uStack00000040,uVar5,0,in_stack_00000058);
  if (((*(byte *)(**(int **)(_UNK_0087a580 + 0x87a4dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a580 + 0x87a4dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000030,uStack00000040,in_stack_00000044,in_stack_00000048);
  *(ulonglong *)(unaff_r4 + 0x62) = CONCAT44(in_stack_00000034,uStack00000030);
  *(undefined8 *)(unaff_r4 + 100) = in_stack_00000038;
  func_0x01f6d9c8(&uStack00000024);
  func_0x019c9670(&uStack00000010,uStack00000024,in_stack_00000028,in_stack_0000002c);
  *(undefined8 *)(unaff_r4 + 0xb9) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 0xbb) = in_stack_00000018;
  return;
}


