/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB5104C
 * Type: PlayerNetworkToken
 * IL2CPP signature: private void shq~u(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_PlayerNetworkToken_private_void_shq_u_00B5104C
 * Function entry: 00b5104c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01e917c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01e917c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetworkToken_private_void_shq_u_00B5104C(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_r4;
  undefined4 uVar4;
  int *unaff_r5;
  int iVar5;
  undefined4 uVar6;
  int unaff_r6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined1 *puVar8;
  bool in_ZR;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  if (!in_ZR) {
    func_0x00bce430(param_1,0);
  }
  uVar3 = 0;
  puVar8 = &uStack00000010;
  while( true ) {
    piVar1 = unaff_r4;
    *(undefined4 *)(puVar8 + -4) = in_stack_0000000c;
    *(undefined4 **)(puVar8 + -8) = in_stack_00000008;
    *(undefined4 **)(puVar8 + -0xc) = in_stack_00000004;
    *(int **)(puVar8 + -0x10) = unaff_r9;
    *(undefined4 *)(puVar8 + -0x14) = unaff_r8;
    *(undefined4 **)(puVar8 + -0x18) = unaff_r7;
    *(int *)(puVar8 + -0x1c) = unaff_r6;
    *(int **)(puVar8 + -0x20) = unaff_r5;
    *(undefined4 **)(puVar8 + -0x24) = in_stack_00000000;
    in_stack_00000008 = (undefined4 *)(puVar8 + -8);
    if (*(char *)(_UNK_01e91a64 + 0x1e915fc) == '\0') {
      func_0x00775e50(**(undefined4 **)(_UNK_01e91a68 + 0x1e91610),uVar3);
      *(undefined1 *)(_UNK_01e91a6c + 0x1e91624) = 1;
    }
    if (*(char *)((int)piVar1 + 0x12) != '\0') {
      return;
    }
    if (*(char *)((int)piVar1 + 0x13) != '\0') {
      iVar2 = **(int **)(_UNK_01e91a70 + 0x1e91644);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&LAB_01e9166c + _UNK_01e91a74);
      }
      iVar5 = *(int *)(*(int *)(iVar2 + 0x5c) + 8);
      if (iVar5 != 0) {
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar5 = *(int *)(*(int *)(**(int **)(_UNK_01e91a78 + 0x1e916a4) + 0x5c) + 8);
          if (iVar5 == 0) {
            iVar5 = 0;
            func_0x0079f71c(0);
          }
        }
        func_0x01e91aa4(iVar5,piVar1);
      }
    }
    iVar2 = piVar1[3];
    if (((*(byte *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(iVar2,0,0);
    if (iVar2 == 1) {
      iVar2 = piVar1[3];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01e91b18(iVar2,piVar1);
    }
    iVar2 = piVar1[5];
    if (iVar2 == 0) break;
    unaff_r8 = 0;
    unaff_r7 = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
    in_stack_00000004 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
    in_stack_00000000 = *(undefined4 **)(&LAB_01e9175c + _UNK_01e91a88);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x035105e0(iVar2,*unaff_r7);
    if (iVar2 < 1) break;
    iVar2 = piVar1[5];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r5 = (int *)func_0x035105e8(iVar2,0,*in_stack_00000004);
    unaff_r6 = piVar1[5];
    piVar1[3] = 0;
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03510110(unaff_r6,0,*in_stack_00000000);
    uVar3 = extraout_r1;
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1_00;
    }
    in_stack_0000000c = 0x1e917c4;
    unaff_r4 = unaff_r5;
    unaff_r9 = piVar1;
    puVar8 = puVar8 + -0x28;
  }
  (**(code **)(*piVar1 + 0x138))(piVar1,*(undefined4 *)(*piVar1 + 0x13c));
  if (((*(byte *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(piVar1,0,0);
  if (iVar2 == 1) {
    uVar3 = func_0x0280a20c(piVar1,0);
    if (((*(byte *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar3,0,0);
    if (iVar2 == 1) {
      iVar2 = func_0x0280a20c(piVar1,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x02812ee8(iVar2,0);
      if (((*(byte *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x029326a4(uVar3,0,0);
      if (iVar2 == 1) {
        iVar2 = func_0x0280a20c(piVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x02812ee8(iVar2,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02a03234(iVar2,0,0);
      }
    }
  }
  *(undefined1 *)((int)piVar1 + 0x12) = 1;
  (**(code **)(*piVar1 + 0x140))(piVar1,*(undefined4 *)(*piVar1 + 0x144));
  (**(code **)(*piVar1 + 0x148))(piVar1,*(undefined4 *)(*piVar1 + 0x14c));
  if (((*(byte *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(piVar1,0,0);
  if (iVar2 == 1) {
    uVar3 = func_0x0280a20c(piVar1,0);
    if (((*(byte *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar3,0,0);
    if (iVar2 == 1) {
      uVar3 = func_0x0280a20c(piVar1,0);
      if (((*(byte *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar6 = *(undefined4 *)(puVar8 + -0x20);
      uVar7 = *(undefined4 *)(puVar8 + -0x1c);
      *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(puVar8 + -4);
      *(undefined4 *)(puVar8 + -8) = *in_stack_00000008;
      *(undefined4 *)(puVar8 + -0xc) = *(undefined4 *)(puVar8 + -0xc);
      *(undefined4 *)(puVar8 + -0x10) = *(undefined4 *)(puVar8 + -0x24);
      if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
        func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
        *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
      }
      if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      uVar4 = *(undefined4 *)(puVar8 + -0x10);
      *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(puVar8 + -4);
      *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(puVar8 + -8);
      *(undefined4 *)(puVar8 + -0xc) = *(undefined4 *)(puVar8 + -0xc);
      *(undefined4 *)(puVar8 + -0x10) = uVar7;
      *(undefined4 *)(puVar8 + -0x14) = uVar6;
      *(undefined4 *)(puVar8 + -0x18) = uVar4;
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


