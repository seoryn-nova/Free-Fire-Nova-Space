/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128A210
 * Type: MultiControllerVehicle
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_void_ctor_0128A210
 * Function entry: 0128a210
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_void_ctor_0128A210(undefined4 param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_r4;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 *puVar10;
  undefined4 *unaff_r11;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0128a2ac + 0x128a228));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0128a2b0 + 0x128a24c));
  iVar5 = unaff_r4[0x12];
  iVar7 = unaff_r4[0x13];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00b1e620(iVar1,1,iVar5,iVar7);
  uVar2 = unaff_r11[-4];
  uVar4 = unaff_r11[-3];
  uVar6 = unaff_r11[-2];
  uVar8 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r9;
  unaff_r11[-3] = unaff_r8;
  unaff_r11[-4] = uVar8;
  unaff_r11[-5] = uVar6;
  unaff_r11[-6] = uVar4;
  unaff_r11[-7] = uVar2;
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
      puVar9 = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
      puVar10 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
      puVar3 = *(undefined4 **)(_UNK_01e91a88 + 0x1e9175c);
      while( true ) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e0(iVar1,*puVar9);
        if (iVar1 < 1) break;
        iVar1 = unaff_r4[5];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e8(iVar1,0,*puVar10);
        iVar5 = unaff_r4[5];
        unaff_r4[3] = 0;
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x03510110(iVar5,0,*puVar3);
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
        uVar4 = unaff_r11[-6];
        uVar6 = unaff_r11[-5];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-1];
        unaff_r11[-2] = unaff_r11[-7];
        if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
          func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
          *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
        }
        if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
          func_0x02aecb18();
        }
        uVar8 = unaff_r11[-2];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-1];
        unaff_r11[-2] = uVar6;
        unaff_r11[-3] = uVar4;
        unaff_r11[-4] = uVar8;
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
        (*UNRECOVERED_JUMPTABLE)(uVar2,0);
        return;
      }
    }
  }
  return;
}


