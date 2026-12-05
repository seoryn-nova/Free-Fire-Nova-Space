/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81AE84
 * Type: Player
 * IL2CPP signature: public bool IsLocalTryingObservered() { }
 * Ghidra function: FF1622_Player_public_bool_IsLocalTryingObservered_0081AE84
 * Function entry: 0081ae84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_IsLocalTryingObservered_0081AE84(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r9;
  int unaff_r10;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined8 uStack00000030;
  undefined8 in_stack_00000038;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  
  iVar5 = *unaff_r6;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(int *)(iVar5 + 8) = (unaff_r10 - in_stack_0000001c) + param_1;
  iVar5 = *unaff_r6;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0xc) = 0;
  iVar5 = *(int *)(unaff_r5 + 0x28);
  func_0x01f6d938(&uStack0000005c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x10) = uStack0000005c;
  *(undefined4 *)(iVar5 + 0x14) = in_stack_00000060;
  *(undefined4 *)(iVar5 + 0x18) = in_stack_00000064;
  iVar5 = *unaff_r6;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x1c) = in_stack_00000014;
  *(undefined4 *)(iVar5 + 0x20) = in_stack_00000018;
  *(undefined4 *)(iVar5 + 0x24) = in_stack_0000002c;
  iVar5 = *unaff_r6;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = iRam0081b014;
  *(undefined4 *)(iVar5 + 0x30) = in_stack_00000020;
  *(undefined4 *)(iVar5 + 0x2c) = in_stack_00000028;
  piVar4 = *(int **)(iVar1 + 0x81af68);
  *(undefined4 *)(iVar5 + 0x28) = in_stack_00000024;
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000030,in_stack_00000024,in_stack_00000028,in_stack_00000020);
  uVar3 = in_stack_00000038;
  uVar2 = uStack00000030;
  iVar5 = *unaff_r6;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined8 *)(iVar5 + 0x34) = uVar2;
  *(undefined8 *)(iVar5 + 0x3c) = uVar3;
  iVar5 = *unaff_r6;
  uVar6 = *(undefined4 *)(unaff_r9 + 0x10);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x44) = uVar6;
  return;
}


