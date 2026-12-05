/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0F3DC
 * Type: Vehicle
 * IL2CPP signature: public byte GetCurrentPackedOp() { }
 * Ghidra function: FF1622_Vehicle_public_byte_GetCurrentPackedOp_00C0F3DC
 * Function entry: 00c0f3dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_byte_GetCurrentPackedOp_00C0F3DC(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r11;
  bool in_ZR;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(unaff_r11 + -0x2c);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x2c);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x24);
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6da04(iVar1,uVar6,0,uVar5);
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a2c88(iVar1,1,0);
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a2c78(iVar1,1,0);
  fVar2 = (float)func_0x00e76bd8();
  fVar3 = (float)func_0x00e76c98();
  unaff_r4[0xf] = (int)(fVar3 - (fVar2 + (float)unaff_r4[0xe]));
  unaff_r4[0x10] = (int)(fVar2 + (float)unaff_r4[0xe]);
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(unaff_r11 + -0x38,iVar1,0);
  iVar1 = *(int *)(unaff_r11 + -0x34);
  iVar4 = *(int *)(unaff_r11 + -0x30);
  unaff_r4[0x11] = *(int *)(unaff_r11 + -0x38);
  unaff_r4[0x12] = iVar1;
  unaff_r4[0x13] = iVar4;
  func_0x02a07198(unaff_r11 + -0x44);
  func_0x02a02a98(&uStack00000040,0);
  func_0x02a074fc(&uStack00000034,uStack00000040,in_stack_00000044,in_stack_00000048);
  func_0x02a03844(&uStack00000028,*(undefined4 *)(unaff_r11 + -0x44),
                  *(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c));
  unaff_r4[0x14] = uStack00000028;
  unaff_r4[0x15] = in_stack_0000002c;
  unaff_r4[0x16] = in_stack_00000030;
  if (unaff_r4[8] == 0) {
    uVar5 = (**(code **)(*unaff_r4 + 0xf0))();
    iVar4 = unaff_r4[0xb];
    iVar7 = unaff_r4[0xc];
    iVar1 = unaff_r4[0xd];
    if (((*(byte *)(**(int **)(_UNK_00c0f66c + 0xc0f5f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0f66c + 0xc0f5f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&uStack00000018,0);
    iVar1 = func_0x01738728(uVar5,iVar4,iVar7,iVar1);
    unaff_r4[8] = iVar1;
  }
  return;
}


