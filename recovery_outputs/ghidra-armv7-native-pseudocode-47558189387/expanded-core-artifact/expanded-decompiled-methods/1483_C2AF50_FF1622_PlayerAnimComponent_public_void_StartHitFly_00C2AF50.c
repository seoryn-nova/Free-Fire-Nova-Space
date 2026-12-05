/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2AF50
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void StartHitFly() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_StartHitFly_00C2AF50
 * Function entry: 00c2af50
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_StartHitFly_00C2AF50(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r7;
  undefined4 uVar7;
  int unaff_r10;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x60);
  if (((*(byte *)(**(int **)(_UNK_00c2b358 + 0xc2af70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b358 + 0xc2af70) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack00000010,0);
  iVar1 = func_0x029f836c(uVar2,uVar5,uVar7,uStack00000010);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x88);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    iVar6 = *(int *)(unaff_r10 + 0x48);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(undefined4 *)(iVar6 + 0x58);
    uVar2 = *(undefined4 *)(iVar6 + 0x5c);
    uVar5 = *(undefined4 *)(iVar6 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uVar7,uVar2,uVar5);
  }
  piVar3 = *(int **)(unaff_r10 + 0x48);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar3 + 0xf0))(piVar3,1,*(undefined4 *)(*piVar3 + 0xf4));
  iVar1 = *(int *)(unaff_r10 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x20);
  if (((*(byte *)(**(int **)(_UNK_00c2b35c + 0xc2b088) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b35c + 0xc2b088) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(uVar2,0);
  if ((iVar1 == 0) && (uVar4 = *(uint *)(unaff_r10 + 0x16c), uVar4 != 0xffffffff)) {
    iVar1 = *(int *)(unaff_r10 + 0x168);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar4 = *(uint *)(unaff_r10 + 0x16c);
    }
    if ((int)uVar4 < *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(unaff_r10 + 0x168);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar6 = *(int *)(unaff_r10 + 0x48);
      iVar1 = *(int *)(iVar1 + uVar4 * 4 + 0x10);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = *(undefined4 *)(iVar6 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
    }
  }
  iVar1 = *(int *)(unaff_r10 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x24);
  if (((*(byte *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(uVar2,0);
  if ((iVar1 == 0) && (uVar4 = *(uint *)(unaff_r10 + 0x170), uVar4 != 0xffffffff)) {
    iVar1 = *(int *)(unaff_r10 + 0x168);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar4 = *(uint *)(unaff_r10 + 0x170);
    }
    if ((int)uVar4 < *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(unaff_r10 + 0x168);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar6 = *(int *)(unaff_r10 + 0x48);
      iVar1 = *(int *)(iVar1 + uVar4 * 4 + 0x10);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = *(undefined4 *)(iVar6 + 0x24);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
    }
  }
  iVar1 = *(int *)(unaff_r10 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(uVar2,0);
  if ((iVar1 == 0) && (uVar4 = *(uint *)(unaff_r10 + 0x174), uVar4 != 0xffffffff)) {
    iVar1 = *(int *)(unaff_r10 + 0x168);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar4 = *(uint *)(unaff_r10 + 0x174);
    }
    if ((int)uVar4 < *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(unaff_r10 + 0x168);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar6 = *(int *)(unaff_r10 + 0x48);
      iVar1 = *(int *)(iVar1 + uVar4 * 4 + 0x10);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = *(undefined4 *)(iVar6 + 0x1c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
    }
  }
  return;
}


