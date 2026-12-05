/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB5104C
 * Type: PlayerNetworkToken
 * IL2CPP signature: private void shq~u(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_PlayerNetworkToken_private_void_shq_u_00B5104C
 * Function entry: 00b5104c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetworkToken_private_void_shq_u_00B5104C(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  int *unaff_r4;
  undefined4 *puVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool in_ZR;
  undefined4 in_stack_00000000;
  
  if (!in_ZR) {
    func_0x00bce430(param_1,0);
  }
  if (*(char *)(_UNK_01e91a64 + 0x1e915fc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e91a68 + 0x1e91610),0);
    *(undefined1 *)(_UNK_01e91a6c + 0x1e91624) = 1;
  }
  if (*(char *)((int)unaff_r4 + 0x12) == '\0') {
    if (*(char *)((int)unaff_r4 + 0x13) != '\0') {
      iVar1 = **(int **)(_UNK_01e91a70 + 0x1e91644);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_01e91a74 + 0x1e9166c);
      }
      iVar5 = *(int *)(*(int *)(iVar1 + 0x5c) + 8);
      if (iVar5 != 0) {
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar5 = *(int *)(*(int *)(**(int **)(_UNK_01e91a78 + 0x1e916a4) + 0x5c) + 8);
          if (iVar5 == 0) {
            iVar5 = 0;
            func_0x0079f71c(0);
          }
        }
        func_0x01e91aa4(iVar5);
      }
    }
    iVar1 = unaff_r4[3];
    if (((*(byte *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(iVar1,0,0);
    if (iVar1 == 1) {
      iVar1 = unaff_r4[3];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01e91b18(iVar1);
    }
    iVar1 = unaff_r4[5];
    if (iVar1 != 0) {
      puVar6 = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
      puVar7 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
      puVar4 = *(undefined4 **)(_UNK_01e91a88 + 0x1e9175c);
      while( true ) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e0(iVar1,*puVar6);
        if (iVar1 < 1) break;
        iVar1 = unaff_r4[5];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e8(iVar1,0,*puVar7);
        iVar5 = unaff_r4[5];
        unaff_r4[3] = 0;
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x03510110(iVar5,0,*puVar4);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        FUN_01e915e0(iVar1);
        iVar1 = unaff_r4[5];
      }
    }
    (**(code **)(*unaff_r4 + 0x138))();
    if (((*(byte *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4();
    if (iVar1 == 1) {
      uVar2 = func_0x0280a20c();
      if (((*(byte *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar2,0,0);
      if (iVar1 == 1) {
        iVar1 = func_0x0280a20c();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x02812ee8(iVar1,0);
        if (((*(byte *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x029326a4(uVar2,0,0);
        if (iVar1 == 1) {
          iVar1 = func_0x0280a20c();
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x02812ee8(iVar1,0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x02a03234(iVar1,0,0);
        }
      }
    }
    *(undefined1 *)((int)unaff_r4 + 0x12) = 1;
    (**(code **)(*unaff_r4 + 0x140))();
    (**(code **)(*unaff_r4 + 0x148))();
    if (((*(byte *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4();
    if (iVar1 == 1) {
      uVar2 = func_0x0280a20c();
      if (((*(byte *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar2,0,0);
      if (iVar1 == 1) {
        uVar2 = func_0x0280a20c();
        if (((*(byte *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0x70) == 0)) {
          func_0x00785150();
        }
        if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
          func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
          *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
        }
        if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029320c4 + 0x2932078);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029320c8);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            uVar3 = func_0x02aecc5c(&UNK_029320c8);
            func_0x02aecb30(uVar3,0,0,extraout_r3,in_stack_00000000,unaff_r5);
          }
          *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar2,0);
        return;
      }
    }
  }
  return;
}


