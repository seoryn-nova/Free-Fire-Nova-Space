/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2AFBC
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void StopHitFly() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_StopHitFly_00C2AFBC
 * Function entry: 00c2afbc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_StopHitFly_00C2AFBC(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r10;
  
  iVar1 = func_0x029f836c();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x88);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    iVar4 = *(int *)(unaff_r10 + 0x48);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(undefined4 *)(iVar4 + 0x58);
    uVar5 = *(undefined4 *)(iVar4 + 0x5c);
    uVar6 = *(undefined4 *)(iVar4 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uVar7,uVar5,uVar6);
  }
  piVar2 = *(int **)(unaff_r10 + 0x48);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xf0))(piVar2,1,*(undefined4 *)(*piVar2 + 0xf4));
  iVar1 = *(int *)(unaff_r10 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x20);
  if (((*(byte *)(**(int **)(_UNK_00c2b35c + 0xc2b088) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b35c + 0xc2b088) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(uVar5,0);
  if ((iVar1 == 0) && (uVar3 = *(uint *)(unaff_r10 + 0x16c), uVar3 != 0xffffffff)) {
    iVar1 = *(int *)(unaff_r10 + 0x168);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar3 = *(uint *)(unaff_r10 + 0x16c);
    }
    if ((int)uVar3 < *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(unaff_r10 + 0x168);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = *(int *)(unaff_r10 + 0x48);
      iVar1 = *(int *)(iVar1 + uVar3 * 4 + 0x10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar4 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar5;
    }
  }
  iVar1 = *(int *)(unaff_r10 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x24);
  if (((*(byte *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(uVar5,0);
  if ((iVar1 == 0) && (uVar3 = *(uint *)(unaff_r10 + 0x170), uVar3 != 0xffffffff)) {
    iVar1 = *(int *)(unaff_r10 + 0x168);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar3 = *(uint *)(unaff_r10 + 0x170);
    }
    if ((int)uVar3 < *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(unaff_r10 + 0x168);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = *(int *)(unaff_r10 + 0x48);
      iVar1 = *(int *)(iVar1 + uVar3 * 4 + 0x10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar4 + 0x24);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar5;
    }
  }
  iVar1 = *(int *)(unaff_r10 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(uVar5,0);
  if ((iVar1 == 0) && (uVar3 = *(uint *)(unaff_r10 + 0x174), uVar3 != 0xffffffff)) {
    iVar1 = *(int *)(unaff_r10 + 0x168);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar3 = *(uint *)(unaff_r10 + 0x174);
    }
    if ((int)uVar3 < *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(unaff_r10 + 0x168);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = *(int *)(unaff_r10 + 0x48);
      iVar1 = *(int *)(iVar1 + uVar3 * 4 + 0x10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(iVar4 + 0x1c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar5;
    }
  }
  return;
}


