/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128D51C
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void A`nhpq`(ParachutejumpCarController.WWdwt[s jcBsTC) { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_A_nhpq_0128D51C
 * Function entry: 0128d51c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_A_nhpq_0128D51C(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint uVar6;
  int unaff_r10;
  bool in_ZR;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128e144 + 0x128d53c));
  iVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128e148 + 0x128d554),1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  *(int *)(iVar2 + 0x10) = unaff_r5;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019b9834(iVar1,**(undefined4 **)(_UNK_0128e14c + 0x128d5e0),iVar2,0);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  iVar1 = *(int *)(unaff_r10 + 0x34);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(uint *)(iVar1 + 0x10);
  iVar1 = *(int *)(iVar1 + 0x14);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(uint *)(unaff_r6 + 0x18);
  iVar2 = *(int *)(unaff_r10 + 0x30);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0128e150 + 0x128d668) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0128e150 + 0x128d668) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d720b4(iVar2,1,uVar6 + uVar5,iVar1 + (uint)CARRY4(uVar6,uVar5));
  iVar1 = *(int *)(unaff_r10 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,1,0);
  return;
}


