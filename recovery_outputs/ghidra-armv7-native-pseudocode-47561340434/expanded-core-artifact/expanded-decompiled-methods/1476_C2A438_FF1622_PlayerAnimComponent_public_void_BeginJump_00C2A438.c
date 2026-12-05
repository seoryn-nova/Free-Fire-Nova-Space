/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A438
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void BeginJump() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_BeginJump_00C2A438
 * Function entry: 00c2a438
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_BeginJump_00C2A438(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r8;
  int iVar6;
  int unaff_r9;
  int *unaff_r10;
  bool in_ZR;
  undefined4 uVar7;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  func_0x00c12624(&uStack00000018);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x009fab20(iVar1,in_stack_00000024,uStack00000018,in_stack_0000001c);
  iVar2 = **(int **)(_UNK_00c2a948 + 0xc2a49c);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c2a94c + 0xc2a4c4);
  }
  if (*(float *)(*(int *)(iVar2 + 0x5c) + 0x4b0) <= 0.0) {
LAB_00c2a738:
    iVar2 = unaff_r9;
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00c2a950 + 0xc2a4e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a950 + 0xc2a4e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e0e68(0);
    if (iVar2 != 0) goto LAB_00c2a738;
    if (((*(byte *)(**(int **)(_UNK_00c2a954 + 0xc2a520) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2a954 + 0xc2a520) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x02920b48(iVar1,0,0);
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = 0;
      iVar3 = func_0x00809b00(iVar1,0);
      if (iVar3 == 1) goto LAB_00c2a57c;
      if (unaff_r9 != 0) goto LAB_00c2a734;
    }
    else {
LAB_00c2a57c:
      if (unaff_r9 != 0) {
        if (((*(byte *)(**(int **)(_UNK_00c2a958 + 0xc2a590) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c2a958 + 0xc2a590) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x029326a4(iVar1,0,0);
        if (iVar2 == 1) {
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x00809b00(iVar1,0);
          if (iVar2 == 1) {
            unaff_r10[0x8d] = unaff_r9;
          }
        }
LAB_00c2a734:
        func_0x00c15be8();
        goto LAB_00c2a738;
      }
      if ((unaff_r10[0x8d] != 0) && (unaff_r8 == 0)) {
        iVar3 = **(int **)(_UNK_00c2a95c + 0xc2a614);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(FF1622_PlayerAnimComponent_public_void_SkySurfing_00C2A63C +
                            _UNK_00c2a960);
        }
        iVar6 = **(int **)(iVar3 + 0x5c);
        if (iVar6 != 0) {
          iVar2 = unaff_r10[0x8d];
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar6 = **(int **)(**(int **)(_UNK_00c2a964 + 0xc2a678) + 0x5c);
          }
          iVar3 = **(int **)(_UNK_00c2a968 + 0xc2a68c);
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar3 = **(int **)(_UNK_00c2a96c + 0xc2a6b4);
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x4b0);
          uVar5 = func_0x007ade20(**(undefined4 **)(_UNK_00c2a970 + 0xc2a6c4));
          func_0x00fc03cc(uVar5);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          iVar3 = func_0x01f5942c(iVar6,uVar7,uVar5,0);
          unaff_r10[0x8e] = iVar3;
          goto LAB_00c2a73c;
        }
      }
      iVar2 = 0;
      func_0x00c15be8();
    }
  }
LAB_00c2a73c:
  if (((*(byte *)(**(int **)(_UNK_00c2a978 + 0xc2a748) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a978 + 0xc2a748) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar1,0,0);
  if (iVar3 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00829c3c(iVar1,0);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c2a980 + 0xc2a7d4));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00a3d2bc(iVar1,iVar2,0);
  if ((iVar1 == 0) || (iVar2 = func_0x011b75e0(iVar1,0), iVar2 != 1)) goto LAB_00c2a8fc;
  if (((*(byte *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x010f1a70(1,0);
  if (iVar2 == 3) {
    uVar5 = *(undefined4 *)(iVar1 + 0x28);
    iVar2 = **(int **)(_UNK_00c2a988 + 0xc2a870);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00c2a98c + 0xc2a898);
    }
    iVar2 = func_0x01f91f84(uVar5,**(undefined4 **)(iVar2 + 0x5c),0);
    if (iVar2 != 1) goto LAB_00c2a8c4;
    uVar5 = *(undefined4 *)(iVar1 + 0x28);
    piVar4 = *(int **)(_UNK_00c2a994 + 0xc2a8c4);
  }
  else {
LAB_00c2a8c4:
    uVar5 = *(undefined4 *)(iVar1 + 0x24);
    piVar4 = *(int **)(_UNK_00c2a990 + 0xc2a8d4);
  }
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00c1f7f0(uVar5);
LAB_00c2a8fc:
                    /* WARNING: Could not recover jumptable at 0x00c2a920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r10 + 0x3c0))();
  return;
}


