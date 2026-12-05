/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86DAFC
 * Type: Player
 * IL2CPP signature: public void StopCrouching() { }
 * Ghidra function: FF1622_Player_public_void_StopCrouching_0086DAFC
 * Function entry: 0086dafc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_StopCrouching_0086DAFC(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int unaff_r11;
  float fVar7;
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
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 uStack00000064;
  float in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000064,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8();
  iVar5 = *(int *)(unaff_r4 + 0x41c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x02812ee8(iVar5,0);
  if (((*(byte *)(**(int **)(_UNK_0086e0d8 + 0x86db6c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0d8 + 0x86db6c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar5,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar5 = *(int *)(unaff_r4 + 0x410);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar5,1,0);
  func_0x00825534();
  iVar5 = *(int *)(unaff_r4 + 0x2d0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694500(&uStack00000064,iVar5,0);
  uVar2 = in_stack_0000006c;
  fVar1 = in_stack_00000068;
  uVar4 = uStack00000064;
  if (((*(byte *)(**(int **)(_UNK_0086e0dc + 0x86dc20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0dc + 0x86dc20) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar3 = (float)func_0x011df334(0);
  fVar7 = *(float *)(unaff_r4 + 0x2d8);
  if (((*(byte *)(**(int **)(_UNK_0086e0e0 + 0x86dc60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0e0 + 0x86dc60) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce358(0,fVar3 - fVar7,0);
  if (((*(byte *)(**(int **)(_UNK_0086e0e4 + 0x86dca0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0e4 + 0x86dca0) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_0086e0ec + 0x86dcdc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0ec + 0x86dcdc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000058,uVar4,fVar1,uVar2);
  func_0x00bcdfa4(&uStack0000004c,uStack00000058,in_stack_0000005c,in_stack_00000060);
  iVar6 = *(int *)(unaff_r4 + 0x2d0);
  iVar5 = *(int *)(unaff_r4 + 0x414);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694168(&uStack00000040,iVar6,0);
  func_0x00bcdfb0(&uStack00000034,uStack00000040,in_stack_00000044,in_stack_00000048);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e334(iVar5,uStack00000034,in_stack_00000038,in_stack_0000003c);
  iVar5 = *(int *)(unaff_r4 + 0x414);
  fVar3 = fVar1 * _UNK_0086e0f0;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x0280a17c(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar5,uVar4,fVar3,uVar2);
  iVar5 = *(int *)(unaff_r4 + 0x414);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x14);
  func_0x00bce1a8(&uStack00000028,uVar4,fVar1,uVar2);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar5,uStack00000028,in_stack_0000002c,in_stack_00000030);
  iVar5 = *(int *)(unaff_r4 + 0x414);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x18);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar5,uVar4,fVar1,uVar2);
  iVar5 = *(int *)(unaff_r4 + 0x414);
  uVar4 = func_0x00809b00();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e38c(iVar5,uVar4,0);
  iVar5 = func_0x01f6d890();
  iVar6 = *(int *)(unaff_r4 + 0x414);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(iVar6 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar5,uVar4,0);
  iVar5 = func_0x01f6d890();
  func_0x00bcdfec(&uStack0000001c,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdff8(iVar5,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar5 = func_0x01f6d890();
  if (((*(byte *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e0f4 + 0x86df90) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfbc(unaff_r11 + -0x60,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004(iVar5,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  return;
}


