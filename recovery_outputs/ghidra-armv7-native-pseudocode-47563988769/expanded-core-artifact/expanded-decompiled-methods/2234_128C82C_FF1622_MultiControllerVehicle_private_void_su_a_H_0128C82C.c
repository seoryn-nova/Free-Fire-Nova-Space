/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128C82C
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void }sua]H() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_su_a_H_0128C82C
 * Function entry: 0128c82c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01e917c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01e917c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_su_a_H_0128C82C(int param_1)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_r4;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  iVar6 = unaff_r4[0x11];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar7 = *(undefined4 *)(iVar6 + 8);
  uVar9 = *(undefined4 *)(iVar6 + 0xc);
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00b1e230(param_1,1,uVar7,uVar9);
  uVar7 = 0;
  puVar2 = (undefined4 *)unaff_r11[-4];
  piVar4 = (int *)unaff_r11[-3];
  iVar6 = unaff_r11[-2];
  puVar10 = (undefined4 *)unaff_r11[-1];
  puVar11 = (undefined4 *)*unaff_r11;
  uVar9 = unaff_r11[1];
  puVar12 = unaff_r11 + 2;
  while( true ) {
    piVar1 = unaff_r4;
    puVar12[-1] = uVar9;
    puVar12[-2] = puVar11;
    puVar12[-3] = unaff_r10;
    puVar12[-4] = unaff_r9;
    puVar12[-5] = unaff_r8;
    puVar12[-6] = puVar10;
    puVar12[-7] = iVar6;
    puVar12[-8] = piVar4;
    puVar12[-9] = puVar2;
    puVar11 = puVar12 + -2;
    if (*(char *)(_UNK_01e91a64 + 0x1e915fc) == '\0') {
      func_0x00775e50(**(undefined4 **)(_UNK_01e91a68 + 0x1e91610),uVar7);
      *(undefined1 *)(_UNK_01e91a6c + 0x1e91624) = 1;
    }
    if (*(char *)((int)piVar1 + 0x12) != '\0') {
      return;
    }
    if (*(char *)((int)piVar1 + 0x13) != '\0') {
      iVar6 = **(int **)(_UNK_01e91a70 + 0x1e91644);
      if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
        func_0x00785150();
        iVar6 = **(int **)(&LAB_01e9166c + _UNK_01e91a74);
      }
      iVar5 = *(int *)(*(int *)(iVar6 + 0x5c) + 8);
      if (iVar5 != 0) {
        if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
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
    if (iVar6 == 0) break;
    unaff_r8 = 0;
    puVar10 = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
    unaff_r10 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
    puVar2 = *(undefined4 **)(&LAB_01e9175c + _UNK_01e91a88);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x035105e0(iVar6,*puVar10);
    if (iVar6 < 1) break;
    iVar6 = piVar1[5];
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)func_0x035105e8(iVar6,0,*unaff_r10);
    iVar6 = piVar1[5];
    piVar1[3] = 0;
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03510110(iVar6,0,*puVar2);
    uVar7 = extraout_r1;
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
      uVar7 = extraout_r1_00;
    }
    uVar9 = 0x1e917c4;
    unaff_r4 = piVar4;
    unaff_r9 = piVar1;
    puVar12 = puVar12 + -10;
  }
  (**(code **)(*piVar1 + 0x138))(piVar1,*(undefined4 *)(*piVar1 + 0x13c));
  if (((*(byte *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x029326a4(piVar1,0,0);
  if (iVar6 == 1) {
    uVar7 = func_0x0280a20c(piVar1,0);
    if (((*(byte *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x029326a4(uVar7,0,0);
    if (iVar6 == 1) {
      iVar6 = func_0x0280a20c(piVar1,0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = func_0x02812ee8(iVar6,0);
      if (((*(byte *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x029326a4(uVar7,0,0);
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
    uVar7 = func_0x0280a20c(piVar1,0);
    if (((*(byte *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x029326a4(uVar7,0,0);
    if (iVar6 == 1) {
      uVar7 = func_0x0280a20c(piVar1,0);
      if (((*(byte *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar9 = puVar12[-8];
      uVar8 = puVar12[-7];
      puVar12[-1] = puVar12[-1];
      puVar12[-2] = *puVar11;
      puVar12[-3] = puVar12[-3];
      puVar12[-4] = puVar12[-9];
      if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
        func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
        *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
      }
      if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
        func_0x02aecb18();
      }
      uVar3 = puVar12[-4];
      puVar12[-1] = puVar12[-1];
      puVar12[-2] = puVar12[-2];
      puVar12[-3] = puVar12[-3];
      puVar12[-4] = uVar8;
      puVar12[-5] = uVar9;
      puVar12[-6] = uVar3;
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029320c4 + 0x2932078);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029320c8);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          uVar9 = func_0x02aecc5c(&UNK_029320c8);
          func_0x02aecb30(uVar9,0,0);
        }
        *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar7,0);
      return;
    }
  }
  return;
}


