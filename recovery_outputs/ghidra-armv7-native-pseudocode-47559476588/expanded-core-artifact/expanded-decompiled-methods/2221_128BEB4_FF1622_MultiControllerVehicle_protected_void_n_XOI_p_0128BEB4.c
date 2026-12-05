/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128BEB4
 * Type: MultiControllerVehicle
 * IL2CPP signature: protected void n`XOIp(GSQPDYs Ujwlf, bool C~PrrCf) { }
 * Ghidra function: FF1622_MultiControllerVehicle_protected_void_n_XOI_p_0128BEB4
 * Function entry: 0128beb4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_protected_void_n_XOI_p_0128BEB4(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 *puVar5;
  int unaff_r5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  piVar1 = (int *)func_0x007b3b9c(*param_1);
  iVar6 = *(int *)(unaff_r4 + 0x38);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar6 != 0) && (iVar2 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar1 + 0x20)), iVar2 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[4] = iVar6;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  piVar1 = (int *)func_0x01e914e8();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01e91a64 + 0x1e915fc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e91a68 + 0x1e91610),0);
    *(undefined1 *)(_UNK_01e91a6c + 0x1e91624) = 1;
  }
  if (*(char *)((int)piVar1 + 0x12) == '\0') {
    if (*(char *)((int)piVar1 + 0x13) != '\0') {
      iVar6 = **(int **)(_UNK_01e91a70 + 0x1e91644);
      if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
        func_0x00785150();
        iVar6 = **(int **)(_UNK_01e91a74 + 0x1e9166c);
      }
      iVar2 = *(int *)(*(int *)(iVar6 + 0x5c) + 8);
      if (iVar2 != 0) {
        if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = *(int *)(*(int *)(**(int **)(_UNK_01e91a78 + 0x1e916a4) + 0x5c) + 8);
          if (iVar2 == 0) {
            iVar2 = 0;
            func_0x0079f71c(0);
          }
        }
        func_0x01e91aa4(iVar2,piVar1);
      }
    }
    iVar6 = piVar1[3];
    if (((*(byte *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x029326a4(iVar6,0,0);
    if (iVar6 == 1) {
      iVar6 = piVar1[3];
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01e91b18(iVar6,piVar1);
    }
    iVar6 = piVar1[5];
    if (iVar6 != 0) {
      puVar7 = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
      puVar8 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
      puVar5 = *(undefined4 **)(_UNK_01e91a88 + 0x1e9175c);
      while( true ) {
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x035105e0(iVar6,*puVar7);
        if (iVar6 < 1) break;
        iVar6 = piVar1[5];
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x035105e8(iVar6,0,*puVar8);
        iVar2 = piVar1[5];
        piVar1[3] = 0;
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x03510110(iVar2,0,*puVar5);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        FUN_01e915e0(iVar6);
        iVar6 = piVar1[5];
      }
    }
    (**(code **)(*piVar1 + 0x138))(piVar1,*(undefined4 *)(*piVar1 + 0x13c));
    if (((*(byte *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x029326a4(piVar1,0,0);
    if (iVar6 == 1) {
      uVar3 = func_0x0280a20c(piVar1,0);
      if (((*(byte *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x029326a4(uVar3,0,0);
      if (iVar6 == 1) {
        iVar6 = func_0x0280a20c(piVar1,0);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x02812ee8(iVar6,0);
        if (((*(byte *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar6 = func_0x029326a4(uVar3,0,0);
        if (iVar6 == 1) {
          iVar6 = func_0x0280a20c(piVar1,0);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          iVar6 = func_0x02812ee8(iVar6,0);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          func_0x02a03234(iVar6,0,0);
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
    iVar6 = func_0x029326a4(piVar1,0,0);
    if (iVar6 == 1) {
      uVar3 = func_0x0280a20c(piVar1,0);
      if (((*(byte *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x029326a4(uVar3,0,0);
      if (iVar6 == 1) {
        uVar3 = func_0x0280a20c(piVar1,0);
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
            uVar4 = func_0x02aecc5c(&UNK_029320c8);
            func_0x02aecb30(uVar4,0,0);
          }
          *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar3,0);
        return;
      }
    }
  }
  return;
}


