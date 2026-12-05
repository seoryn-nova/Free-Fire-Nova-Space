/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86DD04
 * Type: Player
 * IL2CPP signature: public virtual bool IsIgnoreHighFalling() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_IsIgnoreHighFalling_0086DD04
 * Function entry: 0086dd04
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_IsIgnoreHighFalling_0086DD04(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 unaff_r6;
  int iVar3;
  float unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  float fVar4;
  undefined4 uStack00000000;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  func_0x00bcdfa4();
  func_0x00bcdfa4(&uStack0000004c,in_stack_00000058,in_stack_0000005c,in_stack_00000060);
  uVar1 = uStack0000004c;
  iVar3 = *(int *)(unaff_r4 + 0x2d0);
  iVar2 = *(int *)(unaff_r4 + 0x414);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694168(&uStack00000040,iVar3,0);
  uStack00000000 = uVar1;
  func_0x00bcdfb0(&uStack00000034,uStack00000040,in_stack_00000044,in_stack_00000048);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00d9e334(iVar2,uStack00000034,in_stack_00000038,in_stack_0000003c);
  iVar2 = *(int *)(unaff_r4 + 0x414);
  fVar4 = unaff_r8 * _UNK_0086e0f0;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a17c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bce910(iVar2,unaff_r6,fVar4,unaff_r9);
  iVar2 = *(int *)(unaff_r4 + 0x414);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  uStack00000000 = 0;
  func_0x00bce1a8(&uStack00000028,unaff_r6,unaff_r8,unaff_r9);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bce910(iVar2,uStack00000028,in_stack_0000002c,in_stack_00000030);
  iVar2 = *(int *)(unaff_r4 + 0x414);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bce910(iVar2,unaff_r6,unaff_r8,unaff_r9);
  iVar2 = *(int *)(unaff_r4 + 0x414);
  uVar1 = func_0x00809b00();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e38c(iVar2,uVar1,0);
  iVar2 = func_0x01f6d890();
  iVar3 = *(int *)(unaff_r4 + 0x414);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar2,uVar1,0);
  iVar2 = func_0x01f6d890();
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bcdff8(iVar2,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar2 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x54);
  func_0x00bce004(iVar2,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  return;
}


