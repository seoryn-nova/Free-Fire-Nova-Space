/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A63C
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SkySurfing() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SkySurfing_00C2A63C
 * Function entry: 00c2a63c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_SkySurfing_00C2A63C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r5;
  int iVar4;
  int iVar5;
  int *unaff_r10;
  undefined4 uVar6;
  
  iVar5 = **(int **)(param_1 + 0x5c);
  if (iVar5 == 0) {
    iVar4 = 0;
    func_0x00c15be8();
  }
  else {
    iVar4 = unaff_r10[0x8d];
    if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(**(int **)(_UNK_00c2a964 + 0xc2a678) + 0x5c);
    }
    iVar1 = **(int **)(_UNK_00c2a968 + 0xc2a68c);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c2a96c + 0xc2a6b4);
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x4b0);
    uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00c2a970 + 0xc2a6c4));
    func_0x00fc03cc(uVar2);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x01f5942c(iVar5,uVar6,uVar2,0);
    unaff_r10[0x8e] = iVar5;
  }
  if (((*(byte *)(**(int **)(_UNK_00c2a978 + 0xc2a748) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a978 + 0xc2a748) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4();
  if (iVar5 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00829c3c();
    if (iVar5 == 0) {
      iVar4 = 0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x01d154c8(**(undefined4 **)(_UNK_00c2a980 + 0xc2a7d4));
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00a3d2bc(iVar5,iVar4,0);
  if (iVar5 == 0) goto LAB_00c2a8fc;
  iVar4 = func_0x011b75e0(iVar5,0);
  if (iVar4 != 1) goto LAB_00c2a8fc;
  if (((*(byte *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x010f1a70(1,0);
  if (iVar4 == 3) {
    uVar2 = *(undefined4 *)(iVar5 + 0x28);
    iVar4 = **(int **)(_UNK_00c2a988 + 0xc2a870);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00c2a98c + 0xc2a898);
    }
    iVar4 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar4 + 0x5c),0);
    if (iVar4 != 1) goto LAB_00c2a8c4;
    uVar2 = *(undefined4 *)(iVar5 + 0x28);
    piVar3 = *(int **)(_UNK_00c2a994 + 0xc2a8c4);
  }
  else {
LAB_00c2a8c4:
    uVar2 = *(undefined4 *)(iVar5 + 0x24);
    piVar3 = *(int **)(_UNK_00c2a990 + 0xc2a8d4);
  }
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00c1f7f0(uVar2);
LAB_00c2a8fc:
                    /* WARNING: Could not recover jumptable at 0x00c2a920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r10 + 0x3c0))();
  return;
}


