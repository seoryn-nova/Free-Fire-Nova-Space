/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x813B8C
 * Type: Player
 * IL2CPP signature: private void YfSJssy() { }
 * Ghidra function: FF1622_Player_private_void_YfSJssy_00813B8C
 * Function entry: 00813b8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_YfSJssy_00813B8C(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r9;
  bool in_ZR;
  float fVar5;
  float fVar6;
  float unaff_s16;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x00bce37c();
  iVar4 = *(int *)(unaff_r9 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0280a17c(iVar4,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce3ac(&uStack00000064,iVar4,0);
  uVar2 = in_stack_0000006c;
  uVar1 = in_stack_00000068;
  uVar3 = uStack00000064;
  fVar5 = *(float *)(unaff_r9 + 0x5c);
  fVar6 = *(float *)(unaff_r9 + 0x60);
  if (((*(byte *)(**(int **)(FF1622_Player_private_void_A_S_KH_00813CE4 + 0x813c18) + 0xbf) & 2) !=
       0) && (*(int *)(**(int **)(FF1622_Player_private_void_A_S_KH_00813CE4 + 0x813c18) + 0x70) ==
              0)) {
    func_0x00785150();
  }
  uVar3 = func_0x00bce184(uVar3,(fVar5 * 15.0) / fVar6,unaff_s16 * 5.0,0);
  iVar4 = *(int *)(unaff_r9 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0280a17c(iVar4,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce160(iVar4,uVar3,uVar1,uVar2);
  return;
}


