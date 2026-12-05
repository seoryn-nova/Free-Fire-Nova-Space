/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7758C
 * Type: UDPReliableTracking
 * IL2CPP signature: public bool get_NeedFlushForLongDeactiveTime() { }
 * Ghidra function: FF1622_UDPReliableTracking_public_bool_get_NeedFlushForLongDeactiveTime_01E7758C
 * Function entry: 01e7758c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPReliableTracking_public_bool_get_NeedFlushForLongDeactiveTime_01E7758C
               (int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_01e77850 + 0x1e775b0);
  }
  piVar5 = *(int **)(_UNK_01e77854 + 0x1e775c0);
  **(undefined4 **)(param_1 + 0x5c) = unaff_r4;
  iVar1 = *piVar5;
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e77858 + 0x1e775ec);
  }
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 4) == 0) {
    iVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e7785c + 0x1e7760c),2);
    uVar3 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77860 + 0x1e77624),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar1 = _UNK_01e77864;
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
    uVar3 = func_0x029f48a8(**(undefined4 **)(iVar1 + 0x1e7766c),0);
    if (*(uint *)(iVar2 + 0xc) < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar1 = _UNK_01e77868;
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
    iVar1 = **(int **)(iVar1 + 0x1e776a0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_01e7786c + 0x1e776c8);
    }
    *(int *)(*(int *)(iVar1 + 0x5c) + 4) = iVar2;
  }
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e77870 + 0x1e776f8);
  }
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 8) == 0) {
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e77874 + 0x1e77718),2);
    uVar3 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77878 + 0x1e77730),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar2 = _UNK_01e7787c;
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    uVar3 = func_0x029f48a8(**(undefined4 **)(iVar2 + 0x1e77778),0);
    if (*(uint *)(iVar1 + 0xc) < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar2 = _UNK_01e77880;
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
    iVar2 = **(int **)(iVar2 + 0x1e777ac);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_01e77884 + 0x1e777d4);
    }
    *(int *)(*(int *)(iVar2 + 0x5c) + 8) = iVar1;
  }
  return;
}


