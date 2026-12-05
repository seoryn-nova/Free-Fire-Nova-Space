/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A4C8
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void FallingHigh() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_FallingHigh_00C2A4C8
 * Function entry: 00c2a4c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_FallingHigh_00C2A4C8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  undefined4 uVar4;
  int unaff_r8;
  int iVar5;
  int unaff_r9;
  int *unaff_r10;
  undefined4 uVar6;
  
  if (*(float *)(param_1 + 0x4b0) <= 0.0) {
LAB_00c2a738:
    iVar1 = unaff_r9;
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00c2a950 + 0xc2a4e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a950 + 0xc2a4e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e0e68(0);
    if (iVar1 != 0) goto LAB_00c2a738;
    if (((*(byte *)(**(int **)(_UNK_00c2a954 + 0xc2a520) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a954 + 0xc2a520) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48();
    if (iVar1 == 0) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = 0;
      iVar2 = func_0x00809b00();
      if (iVar2 == 1) goto LAB_00c2a57c;
      if (unaff_r9 != 0) goto LAB_00c2a734;
    }
    else {
LAB_00c2a57c:
      if (unaff_r9 != 0) {
        if (((*(byte *)(**(int **)(_UNK_00c2a958 + 0xc2a590) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c2a958 + 0xc2a590) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x029326a4();
        if (iVar1 == 1) {
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00809b00();
          if (iVar1 == 1) {
            unaff_r10[0x8d] = unaff_r9;
          }
        }
LAB_00c2a734:
        func_0x00c15be8();
        goto LAB_00c2a738;
      }
      if ((unaff_r10[0x8d] != 0) && (unaff_r8 == 0)) {
        iVar2 = **(int **)(_UNK_00c2a95c + 0xc2a614);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(FF1622_PlayerAnimComponent_public_void_SkySurfing_00C2A63C +
                            _UNK_00c2a960);
        }
        iVar5 = **(int **)(iVar2 + 0x5c);
        if (iVar5 != 0) {
          iVar1 = unaff_r10[0x8d];
          if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
            func_0x00785150();
            iVar5 = **(int **)(**(int **)(_UNK_00c2a964 + 0xc2a678) + 0x5c);
          }
          iVar2 = **(int **)(_UNK_00c2a968 + 0xc2a68c);
          if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
            func_0x00785150();
            iVar2 = **(int **)(_UNK_00c2a96c + 0xc2a6b4);
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x4b0);
          uVar4 = func_0x007ade20(**(undefined4 **)(_UNK_00c2a970 + 0xc2a6c4));
          func_0x00fc03cc(uVar4);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x01f5942c(iVar5,uVar6,uVar4,0);
          unaff_r10[0x8e] = iVar2;
          goto LAB_00c2a73c;
        }
      }
      iVar1 = 0;
      func_0x00c15be8();
    }
  }
LAB_00c2a73c:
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
      iVar1 = 0;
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
  iVar1 = func_0x00a3d2bc(iVar2,iVar1,0);
  if ((iVar1 == 0) || (iVar2 = func_0x011b75e0(iVar1,0), iVar2 != 1)) goto LAB_00c2a8fc;
  if (((*(byte *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x010f1a70(1,0);
  if (iVar2 == 3) {
    uVar4 = *(undefined4 *)(iVar1 + 0x28);
    iVar2 = **(int **)(_UNK_00c2a988 + 0xc2a870);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00c2a98c + 0xc2a898);
    }
    iVar2 = func_0x01f91f84(uVar4,**(undefined4 **)(iVar2 + 0x5c),0);
    if (iVar2 != 1) goto LAB_00c2a8c4;
    uVar4 = *(undefined4 *)(iVar1 + 0x28);
    piVar3 = *(int **)(_UNK_00c2a994 + 0xc2a8c4);
  }
  else {
LAB_00c2a8c4:
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    piVar3 = *(int **)(_UNK_00c2a990 + 0xc2a8d4);
  }
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00c1f7f0(uVar4);
LAB_00c2a8fc:
                    /* WARNING: Could not recover jumptable at 0x00c2a920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r10 + 0x3c0))();
  return;
}


