/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2B0B8
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void IKRestore() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_IKRestore_00C2B0B8
 * Function entry: 00c2b0b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_IKRestore_00C2B0B8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r10;
  
  uVar2 = *(uint *)(unaff_r10 + 0x16c);
  if (uVar2 != 0xffffffff) {
    iVar3 = *(int *)(unaff_r10 + 0x168);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uVar2 = *(uint *)(unaff_r10 + 0x16c);
    }
    if ((int)uVar2 < *(int *)(iVar3 + 0xc)) {
      iVar3 = *(int *)(unaff_r10 + 0x168);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      iVar4 = *(int *)(unaff_r10 + 0x48);
      iVar3 = *(int *)(iVar3 + uVar2 * 4 + 0x10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar4 + 0x20);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
    }
  }
  iVar3 = *(int *)(unaff_r10 + 0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x24);
  if (((*(byte *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b360 + 0xc2b170) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027af988(uVar1,0);
  if ((iVar3 == 0) && (uVar2 = *(uint *)(unaff_r10 + 0x170), uVar2 != 0xffffffff)) {
    iVar3 = *(int *)(unaff_r10 + 0x168);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uVar2 = *(uint *)(unaff_r10 + 0x170);
    }
    if ((int)uVar2 < *(int *)(iVar3 + 0xc)) {
      iVar3 = *(int *)(unaff_r10 + 0x168);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      iVar4 = *(int *)(unaff_r10 + 0x48);
      iVar3 = *(int *)(iVar3 + uVar2 * 4 + 0x10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar4 + 0x24);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
    }
  }
  iVar3 = *(int *)(unaff_r10 + 0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2b364 + 0xc2b258) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027af988(uVar1,0);
  if ((iVar3 == 0) && (uVar2 = *(uint *)(unaff_r10 + 0x174), uVar2 != 0xffffffff)) {
    iVar3 = *(int *)(unaff_r10 + 0x168);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      uVar2 = *(uint *)(unaff_r10 + 0x174);
    }
    if ((int)uVar2 < *(int *)(iVar3 + 0xc)) {
      iVar3 = *(int *)(unaff_r10 + 0x168);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      iVar4 = *(int *)(unaff_r10 + 0x48);
      iVar3 = *(int *)(iVar3 + uVar2 * 4 + 0x10);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar4 + 0x1c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
    }
  }
  return;
}


