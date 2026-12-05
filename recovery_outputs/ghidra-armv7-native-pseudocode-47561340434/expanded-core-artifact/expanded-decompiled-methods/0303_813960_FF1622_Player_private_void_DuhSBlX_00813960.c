/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x813960
 * Type: Player
 * IL2CPP signature: private void DuhSBlX() { }
 * Ghidra function: FF1622_Player_private_void_DuhSBlX_00813960
 * Function entry: 00813960
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_DuhSBlX_00813960(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r9;
  int unaff_r11;
  float fVar5;
  float fVar6;
  float unaff_s16;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (((*(byte *)(**(int **)(_UNK_00813cd0 + 0x813974) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00813cd0 + 0x813974) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce358(param_1 * _UNK_00813cd4,0x40000000,0);
  if (((*(byte *)(**(int **)(_UNK_00813cd8 + 0x8139c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00813cd8 + 0x8139c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x016b05ac(0);
  *(undefined4 *)(unaff_r11 + -0x4c) = uVar1;
  func_0x00bce040(&uStack00000030,unaff_r11 + -0x48,0);
  func_0x00bcdfa4(&uStack00000024,uStack00000030,in_stack_00000034,in_stack_00000038);
  func_0x00bcdfb0(&uStack00000018);
  if (((*(byte *)(**(int **)(_UNK_00813cdc + 0x813a3c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00813cdc + 0x813a3c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00cf29f8();
  if (iVar2 == 1) {
    *(undefined4 *)(unaff_r11 + -0x48) = 0;
    *(undefined4 *)(unaff_r11 + -0x40) = 0;
  }
  iVar2 = *(int *)(unaff_r11 + -0x4c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0770(iVar2,0);
  iVar2 = *(int *)(unaff_r9 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a17c(iVar2,0);
  if (((*(byte *)(**(int **)(_FF1622_Player_private_void_A_S_KH_00813CE4 + 0x813b14) + 0xbf) & 2) !=
       0) && (*(int *)(**(int **)(_FF1622_Player_private_void_A_S_KH_00813CE4 + 0x813b14) + 0x70) ==
              0)) {
    func_0x00785150();
  }
  func_0x00bcdfb0(unaff_r11 + -0x58);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce01c(iVar2,*(undefined4 *)(unaff_r11 + -0x58),*(undefined4 *)(unaff_r11 + -0x54),
                  *(undefined4 *)(unaff_r11 + -0x50));
  iVar2 = *(int *)(unaff_r9 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r9 + 0x68);
  uVar4 = *(undefined4 *)(unaff_r9 + 0x6c);
  uVar1 = *(undefined4 *)(unaff_r9 + 0x70);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce37c(iVar2,uVar3,uVar4,uVar1);
  iVar2 = *(int *)(unaff_r9 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a17c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce3ac(&uStack00000064,iVar2,0);
  uVar4 = in_stack_0000006c;
  uVar3 = in_stack_00000068;
  uVar1 = uStack00000064;
  fVar5 = *(float *)(unaff_r9 + 0x5c);
  fVar6 = *(float *)(unaff_r9 + 0x60);
  if (((*(byte *)(**(int **)(FF1622_Player_private_void_A_S_KH_00813CE4 + 0x813c18) + 0xbf) & 2) !=
       0) && (*(int *)(**(int **)(FF1622_Player_private_void_A_S_KH_00813CE4 + 0x813c18) + 0x70) ==
              0)) {
    func_0x00785150();
  }
  uVar1 = func_0x00bce184(uVar1,(fVar5 * 15.0) / fVar6,unaff_s16 * 5.0,0);
  iVar2 = *(int *)(unaff_r9 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a17c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce160(iVar2,uVar1,uVar3,uVar4);
  return;
}


