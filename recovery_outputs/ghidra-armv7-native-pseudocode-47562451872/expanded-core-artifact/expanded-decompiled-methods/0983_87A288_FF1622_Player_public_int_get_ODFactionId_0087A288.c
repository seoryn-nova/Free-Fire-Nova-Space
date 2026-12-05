/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A288
 * Type: Player
 * IL2CPP signature: public int get_ODFactionId() { }
 * Ghidra function: FF1622_Player_public_int_get_ODFactionId_0087A288
 * Function entry: 0087a288
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_int_get_ODFactionId_0087A288(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar3;
  int unaff_r8;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined8 uStack00000030;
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
  
  uVar1 = func_0x007a0dd8();
  func_0x0079f670(uVar1,0,0);
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_0087a570 + 0x87a2e8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a570 + 0x87a2e8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0087a574 + 0x87a310));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00e7605c(iVar2,0);
  func_0x008240e8();
  iVar2 = unaff_r4[0x9e];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce1fc(iVar2,**(undefined4 **)(_UNK_0087a578 + 0x87a364));
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    (**(code **)(*unaff_r4 + 0x778))();
  }
  unaff_r4[0xb8] = unaff_r5;
  iVar2 = func_0x01f6d890();
  iVar3 = unaff_r4[0xb8];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x60);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar2,uVar1,0);
  iVar2 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0087a57c + 0x87a400) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a57c + 0x87a400) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000074,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar2,uStack00000074,in_stack_00000078,in_stack_0000007c);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0166e7ac(&uStack00000068);
  func_0x01f6da04();
  func_0x01f6d9c8(&uStack0000005c);
  uVar1 = uStack0000005c;
  func_0x01f6d9c8(&uStack00000050);
  in_stack_00000044 = 0;
  uStack00000040 = 0;
  in_stack_00000048 = 0;
  func_0x00bce010(&uStack00000040,uVar1,0,in_stack_00000058);
  if (((*(byte *)(**(int **)(_UNK_0087a580 + 0x87a4dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087a580 + 0x87a4dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000030,uStack00000040,in_stack_00000044,in_stack_00000048);
  *(undefined8 *)(unaff_r4 + 0x62) = uStack00000030;
  *(undefined8 *)(unaff_r4 + 100) = in_stack_00000038;
  func_0x01f6d9c8(&uStack00000024);
  func_0x019c9670(&uStack00000010,uStack00000024,in_stack_00000028,in_stack_0000002c);
  *(undefined8 *)(unaff_r4 + 0xb9) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 0xbb) = in_stack_00000018;
  return;
}


