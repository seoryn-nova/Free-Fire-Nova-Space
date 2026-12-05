/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x888E7C
 * Type: Player
 * IL2CPP signature: private void iahdHKh(bool wqTuwxJ) { }
 * Ghidra function: FF1622_Player_private_void_iahdHKh_00888E7C
 * Function entry: 00888e7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_iahdHKh_00888E7C(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r8;
  int unaff_r9;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5f8();
  iVar3 = *(int *)(unaff_r9 + 0x66c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x30);
  uVar2 = *(undefined4 *)(iVar3 + 0x34);
  uVar4 = *(undefined4 *)(iVar3 + 0x38);
  func_0x01f6da58(&uStack0000000c);
  func_0x00bce5f8(uVar1,uVar2,uVar4,uStack0000000c);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20();
  return;
}


