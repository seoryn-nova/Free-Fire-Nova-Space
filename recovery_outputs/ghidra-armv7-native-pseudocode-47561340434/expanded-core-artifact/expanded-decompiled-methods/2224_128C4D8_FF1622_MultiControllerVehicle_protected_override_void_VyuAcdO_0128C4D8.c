/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128C4D8
 * Type: MultiControllerVehicle
 * IL2CPP signature: protected override void VyuAcdO(bool wqTuwxJ) { }
 * Ghidra function: FF1622_MultiControllerVehicle_protected_override_void_VyuAcdO_0128C4D8
 * Function entry: 0128c4d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_protected_override_void_VyuAcdO_0128C4D8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  undefined4 uVar8;
  int unaff_r8;
  
  func_0x0079f71c();
  iVar1 = func_0x01f2387c();
  if (iVar1 == 0) {
    iVar1 = **(int **)(_UNK_0128c76c + 0x128c590);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_0128c770 + 0x128c5b8);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0128c760 + 0x128c50c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0128c760 + 0x128c50c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128c764 + 0x128c534));
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128c768 + 0x128c550),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x019bb820(iVar2,uVar8,uVar3,0);
  }
  iVar2 = *(int *)(unaff_r8 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (((*(byte *)(**(int **)(_UNK_0128c774 + 0x128c5e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0128c774 + 0x128c5e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128c778 + 0x128c60c));
  piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0128c77c + 0x128c624),2);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = *(int *)(unaff_r4 + 0x14);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar7 != 0) && (iVar6 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar5[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar5[4] = iVar7;
  if ((iVar1 != 0) && (iVar7 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar5[5] = iVar1;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x019b9834(iVar4,**(undefined4 **)(_UNK_0128c780 + 0x128c714),piVar5,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar2,uVar3,0);
  return;
}


