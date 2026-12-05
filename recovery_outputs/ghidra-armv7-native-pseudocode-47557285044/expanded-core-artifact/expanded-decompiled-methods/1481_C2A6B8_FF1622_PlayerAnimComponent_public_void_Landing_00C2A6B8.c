/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A6B8
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void Landing() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_Landing_00C2A6B8
 * Function entry: 00c2a6b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_Landing_00C2A6B8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_r5;
  undefined4 unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  
  uVar1 = func_0x007ade20(**(undefined4 **)(param_2 + 0xc2a6c4));
  func_0x00fc03cc(uVar1);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f5942c();
  unaff_r10[0x8e] = iVar2;
  if (((*(byte *)(**(int **)(_UNK_00c2a978 + 0xc2a748) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a978 + 0xc2a748) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4();
  if (iVar2 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00829c3c();
    if (iVar2 == 0) {
      unaff_r7 = 0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_00c2a980 + 0xc2a7d4));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00a3d2bc(iVar2,unaff_r7,0);
  if (iVar2 == 0) goto LAB_00c2a8fc;
  iVar3 = func_0x011b75e0(iVar2,0);
  if (iVar3 != 1) goto LAB_00c2a8fc;
  if (((*(byte *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x010f1a70(1,0);
  if (iVar3 == 3) {
    uVar1 = *(undefined4 *)(iVar2 + 0x28);
    iVar3 = **(int **)(_UNK_00c2a988 + 0xc2a870);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_00c2a98c + 0xc2a898);
    }
    iVar3 = func_0x01f91f84(uVar1,**(undefined4 **)(iVar3 + 0x5c),0);
    if (iVar3 != 1) goto LAB_00c2a8c4;
    uVar1 = *(undefined4 *)(iVar2 + 0x28);
    piVar4 = *(int **)(_UNK_00c2a994 + 0xc2a8c4);
  }
  else {
LAB_00c2a8c4:
    uVar1 = *(undefined4 *)(iVar2 + 0x24);
    piVar4 = *(int **)(_UNK_00c2a990 + 0xc2a8d4);
  }
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00c1f7f0(uVar1);
LAB_00c2a8fc:
                    /* WARNING: Could not recover jumptable at 0x00c2a920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r10 + 0x3c0))();
  return;
}


