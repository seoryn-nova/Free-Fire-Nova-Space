/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2B028
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void CrossOver() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_CrossOver_00C2B028
 * Function entry: 00c2b028
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_CrossOver_00C2B028(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r10;
  
  func_0x02a022bc();
  piVar1 = *(int **)(unaff_r10 + 0x48);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0xf0))(piVar1,1,*(undefined4 *)(*piVar1 + 0xf4));
  iVar2 = *(int *)(unaff_r10 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x20);
  if (((*(byte *)(**(int **)(_UNK_00c2b35c + 0xc2b088) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b35c + 0xc2b088) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar3,0);
  if ((iVar2 == 0) && (uVar4 = *(uint *)(unaff_r10 + 0x16c), uVar4 != 0xffffffff)) {
    iVar2 = *(int *)(unaff_r10 + 0x168);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uVar4 = *(uint *)(unaff_r10 + 0x16c);
    }
    if ((int)uVar4 < *(int *)(iVar2 + 0xc)) {
      iVar2 = *(int *)(unaff_r10 + 0x168);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar4) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = *(int *)(unaff_r10 + 0x48);
      iVar2 = *(int *)(iVar2 + uVar4 * 4 + 0x10);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar5 + 0x20);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x10) = uVar3;
    }
  }
  iVar2 = *(int *)(unaff_r10 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x24);
  if (((*(byte *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar3,0);
  if ((iVar2 == 0) && (uVar4 = *(uint *)(unaff_r10 + 0x170), uVar4 != 0xffffffff)) {
    iVar2 = *(int *)(unaff_r10 + 0x168);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uVar4 = *(uint *)(unaff_r10 + 0x170);
    }
    if ((int)uVar4 < *(int *)(iVar2 + 0xc)) {
      iVar2 = *(int *)(unaff_r10 + 0x168);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar4) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = *(int *)(unaff_r10 + 0x48);
      iVar2 = *(int *)(iVar2 + uVar4 * 4 + 0x10);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar5 + 0x24);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x10) = uVar3;
    }
  }
  iVar2 = *(int *)(unaff_r10 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar3,0);
  if ((iVar2 == 0) && (uVar4 = *(uint *)(unaff_r10 + 0x174), uVar4 != 0xffffffff)) {
    iVar2 = *(int *)(unaff_r10 + 0x168);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uVar4 = *(uint *)(unaff_r10 + 0x174);
    }
    if ((int)uVar4 < *(int *)(iVar2 + 0xc)) {
      iVar2 = *(int *)(unaff_r10 + 0x168);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar4) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = *(int *)(unaff_r10 + 0x48);
      iVar2 = *(int *)(iVar2 + uVar4 * 4 + 0x10);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = *(undefined4 *)(iVar5 + 0x1c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x10) = uVar3;
    }
  }
  return;
}


