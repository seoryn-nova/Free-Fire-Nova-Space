/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128BEB4
 * Type: MultiControllerVehicle
 * IL2CPP signature: protected void n`XOIp(GSQPDYs Ujwlf, bool C~PrrCf) { }
 * Ghidra function: FF1622_MultiControllerVehicle_protected_void_n_XOI_p_0128BEB4
 * Function entry: 0128beb4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01e917c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01e917c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_protected_void_n_XOI_p_0128BEB4(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  undefined1 *puVar9;
  undefined4 *in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  
  piVar1 = (int *)func_0x007b3b9c(*param_1);
  iVar8 = *(int *)(unaff_r4 + 0x38);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar8 != 0) && (iVar2 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar1 + 0x20)), iVar2 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[4] = iVar8;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  piVar1 = (int *)func_0x01e914e8();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar3 = 0;
  puVar9 = &uStack00000018;
  while( true ) {
    piVar4 = piVar1;
    *(undefined4 *)(puVar9 + -4) = in_stack_00000014;
    *(undefined4 **)(puVar9 + -8) = in_stack_00000010;
    *(undefined4 **)(puVar9 + -0xc) = unaff_r10;
    *(int **)(puVar9 + -0x10) = unaff_r9;
    *(undefined4 *)(puVar9 + -0x14) = unaff_r8;
    *(undefined4 **)(puVar9 + -0x18) = in_stack_0000000c;
    *(int *)(puVar9 + -0x1c) = in_stack_00000008;
    *(int **)(puVar9 + -0x20) = in_stack_00000004;
    *(undefined4 **)(puVar9 + -0x24) = in_stack_00000000;
    in_stack_00000010 = (undefined4 *)(puVar9 + -8);
    if (*(char *)(_UNK_01e91a64 + 0x1e915fc) == '\0') {
      func_0x00775e50(**(undefined4 **)(_UNK_01e91a68 + 0x1e91610),uVar3);
      *(undefined1 *)(_UNK_01e91a6c + 0x1e91624) = 1;
    }
    if (*(char *)((int)piVar4 + 0x12) != '\0') {
      return;
    }
    if (*(char *)((int)piVar4 + 0x13) != '\0') {
      iVar8 = **(int **)(_UNK_01e91a70 + 0x1e91644);
      if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
        func_0x00785150();
        iVar8 = **(int **)(&LAB_01e9166c + _UNK_01e91a74);
      }
      iVar2 = *(int *)(*(int *)(iVar8 + 0x5c) + 8);
      if (iVar2 != 0) {
        if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = *(int *)(*(int *)(**(int **)(_UNK_01e91a78 + 0x1e916a4) + 0x5c) + 8);
          if (iVar2 == 0) {
            iVar2 = 0;
            func_0x0079f71c(0);
          }
        }
        func_0x01e91aa4(iVar2,piVar4);
      }
    }
    iVar8 = piVar4[3];
    if (((*(byte *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x029326a4(iVar8,0,0);
    if (iVar8 == 1) {
      iVar8 = piVar4[3];
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01e91b18(iVar8,piVar4);
    }
    iVar8 = piVar4[5];
    if (iVar8 == 0) break;
    unaff_r8 = 0;
    in_stack_0000000c = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
    unaff_r10 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
    in_stack_00000000 = *(undefined4 **)(&LAB_01e9175c + _UNK_01e91a88);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x035105e0(iVar8,*in_stack_0000000c);
    if (iVar8 < 1) break;
    iVar8 = piVar4[5];
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000004 = (int *)func_0x035105e8(iVar8,0,*unaff_r10);
    in_stack_00000008 = piVar4[5];
    piVar4[3] = 0;
    if (in_stack_00000008 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03510110(in_stack_00000008,0,*in_stack_00000000);
    uVar3 = extraout_r1;
    if (in_stack_00000004 == (int *)0x0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1_00;
    }
    in_stack_00000014 = 0x1e917c4;
    piVar1 = in_stack_00000004;
    unaff_r9 = piVar4;
    puVar9 = puVar9 + -0x28;
  }
  (**(code **)(*piVar4 + 0x138))(piVar4,*(undefined4 *)(*piVar4 + 0x13c));
  if (((*(byte *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x029326a4(piVar4,0,0);
  if (iVar8 == 1) {
    uVar3 = func_0x0280a20c(piVar4,0);
    if (((*(byte *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x029326a4(uVar3,0,0);
    if (iVar8 == 1) {
      iVar8 = func_0x0280a20c(piVar4,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x02812ee8(iVar8,0);
      if (((*(byte *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x029326a4(uVar3,0,0);
      if (iVar8 == 1) {
        iVar8 = func_0x0280a20c(piVar4,0);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x02812ee8(iVar8,0);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02a03234(iVar8,0,0);
      }
    }
  }
  *(undefined1 *)((int)piVar4 + 0x12) = 1;
  (**(code **)(*piVar4 + 0x140))(piVar4,*(undefined4 *)(*piVar4 + 0x144));
  (**(code **)(*piVar4 + 0x148))(piVar4,*(undefined4 *)(*piVar4 + 0x14c));
  if (((*(byte *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x029326a4(piVar4,0,0);
  if (iVar8 == 1) {
    uVar3 = func_0x0280a20c(piVar4,0);
    if (((*(byte *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x029326a4(uVar3,0,0);
    if (iVar8 == 1) {
      uVar3 = func_0x0280a20c(piVar4,0);
      if (((*(byte *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar6 = *(undefined4 *)(puVar9 + -0x20);
      uVar7 = *(undefined4 *)(puVar9 + -0x1c);
      *(undefined4 *)(puVar9 + -4) = *(undefined4 *)(puVar9 + -4);
      *(undefined4 *)(puVar9 + -8) = *in_stack_00000010;
      *(undefined4 *)(puVar9 + -0xc) = *(undefined4 *)(puVar9 + -0xc);
      *(undefined4 *)(puVar9 + -0x10) = *(undefined4 *)(puVar9 + -0x24);
      if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
        func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
        *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
      }
      if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      uVar5 = *(undefined4 *)(puVar9 + -0x10);
      *(undefined4 *)(puVar9 + -4) = *(undefined4 *)(puVar9 + -4);
      *(undefined4 *)(puVar9 + -8) = *(undefined4 *)(puVar9 + -8);
      *(undefined4 *)(puVar9 + -0xc) = *(undefined4 *)(puVar9 + -0xc);
      *(undefined4 *)(puVar9 + -0x10) = uVar7;
      *(undefined4 *)(puVar9 + -0x14) = uVar6;
      *(undefined4 *)(puVar9 + -0x18) = uVar5;
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029320c4 + 0x2932078);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029320c8);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          uVar6 = func_0x02aecc5c(&UNK_029320c8);
          func_0x02aecb30(uVar6,0,0);
        }
        *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar3,0);
      return;
    }
  }
  return;
}


