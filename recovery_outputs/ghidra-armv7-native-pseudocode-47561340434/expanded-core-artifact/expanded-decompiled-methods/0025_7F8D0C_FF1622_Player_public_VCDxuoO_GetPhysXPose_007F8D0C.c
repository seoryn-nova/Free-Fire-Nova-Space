/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x7F8D0C
 * Type: Player
 * IL2CPP signature: public VCDxuoO GetPhysXPose() { }
 * Ghidra function: FF1622_Player_public_VCDxuoO_GetPhysXPose_007F8D0C
 * Function entry: 007f8d0c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */

void FF1622_Player_public_VCDxuoO_GetPhysXPose_007F8D0C(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar6;
  int unaff_r9;
  bool in_CY;
  
  if (!in_CY) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (*(code *)*param_2)();
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 0xc))();
  iVar2 = func_0x02778b28(uVar1,iVar2 + -1,0);
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 8))();
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 0xc))();
  func_0x0058f0d0((iVar6 + unaff_r7) - iVar3,uVar1);
  iVar2 = (iVar2 - unaff_r7) + extraout_r1;
  while ((int)extraout_r1 < iVar2) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 0xc))();
    func_0x0058f0d0(iVar2,uVar1);
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 0xc))();
    iVar2 = iVar2 + -1;
    func_0x0058f0d0(iVar2,uVar1);
    iVar6 = *(int *)(unaff_r4 + 8);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = *(uint *)(iVar6 + 0xc);
    if (uVar5 <= extraout_r1_01) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
      uVar5 = *(uint *)(iVar6 + 0xc);
    }
    uVar1 = *(undefined4 *)(iVar6 + extraout_r1_01 * 4 + 0x10);
    if (uVar5 <= extraout_r1_00) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(undefined4 *)(iVar6 + extraout_r1_00 * 4 + 0x10) = uVar1;
  }
  iVar2 = *(int *)(unaff_r4 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(uint *)(iVar2 + 0xc) <= extraout_r1) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(iVar2 + extraout_r1 * 4 + 0x10) = unaff_r6;
  iVar2 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 8))();
  iVar6 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 0xc))();
  if (iVar2 < iVar6) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 8))();
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(unaff_r9 + 0xc) + 0x60) + 0x14))();
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  }
  uVar5 = *(uint *)(unaff_r4 + 0x10);
  *(uint *)(unaff_r4 + 0x10) = uVar5 + 1;
  *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)(0xfffffffe < uVar5);
  return;
}


