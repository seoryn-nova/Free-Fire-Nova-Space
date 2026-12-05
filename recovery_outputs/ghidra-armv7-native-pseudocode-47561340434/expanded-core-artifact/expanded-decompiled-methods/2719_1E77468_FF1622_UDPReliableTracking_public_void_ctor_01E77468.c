/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E77468
 * Type: UDPReliableTracking
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_UDPReliableTracking_public_void_ctor_01E77468
 * Function entry: 01e77468
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPReliableTracking_public_void_ctor_01E77468(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_r4;
  
  func_0x00785150();
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e779bc();
  }
  iVar1 = **(int **)(_UNK_01e77838 + 0x1e774ac);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e7783c + 0x1e774d4);
  }
  if (**(int **)(iVar1 + 0x5c) == 0) {
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e77840 + 0x1e774f4),2);
    uVar2 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77844 + 0x1e7750c),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar4 = _UNK_01e77848;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = func_0x029f48a8(**(undefined4 **)(iVar4 + 0x1e77554),0);
    if (*(uint *)(iVar1 + 0xc) < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar4 = _UNK_01e7784c;
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    iVar4 = **(int **)(iVar4 + 0x1e77588);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_01e77850 + 0x1e775b0);
    }
    piVar5 = *(int **)(_UNK_01e77854 + 0x1e775c0);
    **(int **)(iVar4 + 0x5c) = iVar1;
    iVar1 = *piVar5;
  }
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e77858 + 0x1e775ec);
  }
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 4) == 0) {
    iVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e7785c + 0x1e7760c),2);
    uVar2 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77860 + 0x1e77624),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar1 = _UNK_01e77864;
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    uVar2 = func_0x029f48a8(**(undefined4 **)(iVar1 + 0x1e7766c),0);
    if (*(uint *)(iVar4 + 0xc) < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar1 = _UNK_01e77868;
    *(undefined4 *)(iVar4 + 0x14) = uVar2;
    iVar1 = **(int **)(iVar1 + 0x1e776a0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_01e7786c + 0x1e776c8);
    }
    *(int *)(*(int *)(iVar1 + 0x5c) + 4) = iVar4;
  }
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e77870 + 0x1e776f8);
  }
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 8) == 0) {
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e77874 + 0x1e77718),2);
    uVar2 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77878 + 0x1e77730),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar4 = _UNK_01e7787c;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = func_0x029f48a8(**(undefined4 **)(iVar4 + 0x1e77778),0);
    if (*(uint *)(iVar1 + 0xc) < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar4 = _UNK_01e77880;
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    iVar4 = **(int **)(iVar4 + 0x1e777ac);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_01e77884 + 0x1e777d4);
    }
    *(int *)(*(int *)(iVar4 + 0x5c) + 8) = iVar1;
  }
  return;
}


