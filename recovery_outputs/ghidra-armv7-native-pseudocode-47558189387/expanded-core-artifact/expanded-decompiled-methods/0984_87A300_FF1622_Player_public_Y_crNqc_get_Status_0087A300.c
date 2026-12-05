/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A300
 * Type: Player
 * IL2CPP signature: public YcrNqc get_Status() { }
 * Ghidra function: FF1622_Player_public_Y_crNqc_get_Status_0087A300
 * Function entry: 0087a300
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Y_crNqc_get_Status_0087A300(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int iVar2;
  undefined4 uVar3;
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
  
  func_0x00785150();
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0087a574 + 0x87a310));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00e7605c(iVar1,0);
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
  iVar2 = unaff_r4[0xb8];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x60);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,uVar3,0);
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
  uVar3 = uStack0000005c;
  func_0x01f6d9c8(&uStack00000050);
  in_stack_00000044 = 0;
  uStack00000040 = 0;
  in_stack_00000048 = 0;
  func_0x00bce010(&uStack00000040,uVar3,0,in_stack_00000058);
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


