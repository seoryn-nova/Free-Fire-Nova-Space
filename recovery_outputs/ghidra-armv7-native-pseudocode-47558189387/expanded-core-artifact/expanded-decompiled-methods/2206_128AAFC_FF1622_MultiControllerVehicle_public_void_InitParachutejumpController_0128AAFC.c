/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128AAFC
 * Type: MultiControllerVehicle
 * IL2CPP signature: public void InitParachutejumpController() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_void_InitParachutejumpController_0128AAFC
 * Function entry: 0128aafc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_void_InitParachutejumpController_0128AAFC
               (int param_1,uint param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_r4;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 *puVar9;
  undefined4 *unaff_r11;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0128abb8 + 0x128ab20));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0128abbc + 0x128ab44));
  iVar3 = unaff_r4[0x11];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(iVar3 + 8);
  uVar6 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00b1f1e8(iVar1,1,uVar4,uVar6);
  uVar4 = unaff_r11[-4];
  uVar6 = unaff_r11[-3];
  uVar5 = unaff_r11[-2];
  uVar7 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r9;
  unaff_r11[-3] = unaff_r8;
  unaff_r11[-4] = uVar7;
  unaff_r11[-5] = uVar5;
  unaff_r11[-6] = uVar6;
  unaff_r11[-7] = uVar4;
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
      iVar3 = *(int *)(*(int *)(iVar1 + 0x5c) + 8);
      if (iVar3 != 0) {
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = *(int *)(*(int *)(**(int **)(_UNK_01e91a78 + 0x1e916a4) + 0x5c) + 8);
          if (iVar3 == 0) {
            iVar3 = 0;
            func_0x0079f71c(0);
          }
        }
        func_0x01e91aa4(iVar3);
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
      puVar8 = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
      puVar9 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
      puVar2 = *(undefined4 **)(_UNK_01e91a88 + 0x1e9175c);
      while( true ) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e0(iVar1,*puVar8);
        if (iVar1 < 1) break;
        iVar1 = unaff_r4[5];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e8(iVar1,0,*puVar9);
        iVar3 = unaff_r4[5];
        unaff_r4[3] = 0;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x03510110(iVar3,0,*puVar2);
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
      uVar4 = func_0x0280a20c();
      if (((*(byte *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar4,0,0);
      if (iVar1 == 1) {
        iVar1 = func_0x0280a20c();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x02812ee8(iVar1,0);
        if (((*(byte *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_01e91a94 + 0x1e918cc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x029326a4(uVar4,0,0);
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
      uVar4 = func_0x0280a20c();
      if (((*(byte *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar4,0,0);
      if (iVar1 == 1) {
        uVar4 = func_0x0280a20c();
        if (((*(byte *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar6 = unaff_r11[-6];
        uVar5 = unaff_r11[-5];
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
        uVar7 = unaff_r11[-2];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-1];
        unaff_r11[-2] = uVar5;
        unaff_r11[-3] = uVar6;
        unaff_r11[-4] = uVar7;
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
        (*UNRECOVERED_JUMPTABLE)(uVar4,0);
        return;
      }
    }
  }
  return;
}


