/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128EF14
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void ILxHql^() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_ILxHql_0128EF14
 * Function entry: 0128ef14
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01e917c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01e917c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_ILxHql_0128EF14
               (int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  undefined4 *unaff_r4;
  undefined4 uVar5;
  int *unaff_r5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r6;
  undefined4 uVar8;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  undefined4 uStack_1c;
  
  if (*(char *)(_FF1622_MultiControllerVehicle_private_void_y_Oz_pT_0128F128 + 0x128ef38) == '\0') {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_MultiControllerVehicle_private_void_y_Oz_pT_0128F128 + 0x128ef50));
    *(undefined1 *)(iRam0128f130 + 0x128ef64) = 1;
  }
  if (param_2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = (**(code **)(*param_2 + 0xf0))(param_2,*(undefined4 *)(*param_2 + 0xf4));
  if (iVar1 == 0x4c) {
    iVar1 = func_0x01f59d38(param_3,4,0);
    if ((iVar1 != 0) || (iVar1 = func_0x01f59d38(param_3,8,0), iVar1 == 1)) {
      if (((*(byte *)(**(int **)(iRam0128f134 + 0x128efc8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0128f134 + 0x128efc8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01d154c8(**(undefined4 **)(iRam0128f138 + 0x128eff0));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(iRam0128f13c + 0x128f014));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00b1ae48(iVar1,0);
      func_0x0128ec64(param_1,uVar2);
    }
    iVar1 = func_0x01f59d38(param_3,2,0);
    if (((param_4 != 0 && iVar1 != 0) && (0 < *(int *)(param_4 + 0xc))) &&
       (piVar3 = *(int **)(param_4 + 0x10), piVar3 != (int *)0x0)) {
      iVar1 = *piVar3;
      uVar4 = (uint)*(byte *)(**(int **)(iRam0128f140 + 0x128f088) + 0xb8);
      if ((*(byte *)(iVar1 + 0xb8) < uVar4) ||
         (*(int *)(*(int *)(iVar1 + 100) + uVar4 * 4 + -4) != **(int **)(iRam0128f140 + 0x128f088)))
      {
        func_0x007d5514(&uStack_1c,*(undefined4 *)(iVar1 + 0x20));
        uVar2 = func_0x007a0650(uStack_1c);
        func_0x0079f670(uVar2,0,0);
        func_0x007dba24(&uStack_1c);
      }
      else {
        iVar1 = func_0x00cbbb80(piVar3,0);
        if (iVar1 == 2) {
          uVar2 = 0;
          puVar9 = (undefined1 *)register0x00000054;
          while( true ) {
            piVar3 = param_1;
            *(undefined4 *)(puVar9 + -4) = unaff_lr;
            *(undefined4 **)(puVar9 + -8) = unaff_r11;
            *(undefined4 **)(puVar9 + -0xc) = unaff_r10;
            *(int **)(puVar9 + -0x10) = unaff_r9;
            *(undefined4 *)(puVar9 + -0x14) = unaff_r8;
            *(undefined4 **)(puVar9 + -0x18) = unaff_r7;
            *(int *)(puVar9 + -0x1c) = unaff_r6;
            *(int **)(puVar9 + -0x20) = unaff_r5;
            *(undefined4 **)(puVar9 + -0x24) = unaff_r4;
            unaff_r11 = (undefined4 *)(puVar9 + -8);
            if (*(char *)(_UNK_01e91a64 + 0x1e915fc) == '\0') {
              func_0x00775e50(**(undefined4 **)(_UNK_01e91a68 + 0x1e91610),uVar2);
              *(undefined1 *)(_UNK_01e91a6c + 0x1e91624) = 1;
            }
            if (*(char *)((int)piVar3 + 0x12) != '\0') {
              return;
            }
            if (*(char *)((int)piVar3 + 0x13) != '\0') {
              iVar1 = **(int **)(_UNK_01e91a70 + 0x1e91644);
              if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                func_0x00785150();
                iVar1 = **(int **)(&LAB_01e9166c + _UNK_01e91a74);
              }
              iVar6 = *(int *)(*(int *)(iVar1 + 0x5c) + 8);
              if (iVar6 != 0) {
                if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar6 = *(int *)(*(int *)(**(int **)(_UNK_01e91a78 + 0x1e916a4) + 0x5c) + 8);
                  if (iVar6 == 0) {
                    iVar6 = 0;
                    func_0x0079f71c(0);
                  }
                }
                func_0x01e91aa4(iVar6,piVar3);
              }
            }
            iVar1 = piVar3[3];
            if (((*(byte *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_01e91a7c + 0x1e916dc) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(iVar1,0,0);
            if (iVar1 == 1) {
              iVar1 = piVar3[3];
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              func_0x01e91b18(iVar1,piVar3);
            }
            iVar1 = piVar3[5];
            if (iVar1 == 0) break;
            unaff_r8 = 0;
            unaff_r7 = *(undefined4 **)(_UNK_01e91a80 + 0x1e9174c);
            unaff_r10 = *(undefined4 **)(_UNK_01e91a84 + 0x1e91754);
            unaff_r4 = *(undefined4 **)(&LAB_01e9175c + _UNK_01e91a88);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            iVar1 = func_0x035105e0(iVar1,*unaff_r7);
            if (iVar1 < 1) break;
            iVar1 = piVar3[5];
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            unaff_r5 = (int *)func_0x035105e8(iVar1,0,*unaff_r10);
            unaff_r6 = piVar3[5];
            piVar3[3] = 0;
            if (unaff_r6 == 0) {
              func_0x0079f71c(0);
            }
            func_0x03510110(unaff_r6,0,*unaff_r4);
            uVar2 = extraout_r1;
            if (unaff_r5 == (int *)0x0) {
              func_0x0079f71c(0);
              uVar2 = extraout_r1_00;
            }
            unaff_lr = 0x1e917c4;
            param_1 = unaff_r5;
            unaff_r9 = piVar3;
            puVar9 = puVar9 + -0x28;
          }
          (**(code **)(*piVar3 + 0x138))(piVar3,*(undefined4 *)(*piVar3 + 0x13c));
          if (((*(byte *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_01e91a8c + 0x1e9180c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x029326a4(piVar3,0,0);
          if (iVar1 == 1) {
            uVar2 = func_0x0280a20c(piVar3,0);
            if (((*(byte *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_01e91a90 + 0x1e9185c) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(uVar2,0,0);
            if (iVar1 == 1) {
              iVar1 = func_0x0280a20c(piVar3,0);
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
                iVar1 = func_0x0280a20c(piVar3,0);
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
          *(undefined1 *)((int)piVar3 + 0x12) = 1;
          (**(code **)(*piVar3 + 0x140))(piVar3,*(undefined4 *)(*piVar3 + 0x144));
          (**(code **)(*piVar3 + 0x148))(piVar3,*(undefined4 *)(*piVar3 + 0x14c));
          if (((*(byte *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_01e91a98 + 0x1e9198c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x029326a4(piVar3,0,0);
          if (iVar1 == 1) {
            uVar2 = func_0x0280a20c(piVar3,0);
            if (((*(byte *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_01e91a9c + 0x1e919dc) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(uVar2,0,0);
            if (iVar1 == 1) {
              uVar2 = func_0x0280a20c(piVar3,0);
              if (((*(byte *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_01e91aa0 + 0x1e91a2c) + 0x70) == 0)) {
                func_0x00785150();
              }
              uVar7 = *(undefined4 *)(puVar9 + -0x20);
              uVar8 = *(undefined4 *)(puVar9 + -0x1c);
              *(undefined4 *)(puVar9 + -4) = *(undefined4 *)(puVar9 + -4);
              *(undefined4 *)(puVar9 + -8) = *unaff_r11;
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
              *(undefined4 *)(puVar9 + -0x10) = uVar8;
              *(undefined4 *)(puVar9 + -0x14) = uVar7;
              *(undefined4 *)(puVar9 + -0x18) = uVar5;
              UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029320c4 + 0x2932078);
              if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029320c8);
                if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                  uVar7 = func_0x02aecc5c(&UNK_029320c8);
                  func_0x02aecb30(uVar7,0,0);
                }
                *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
              }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(uVar2,0);
              return;
            }
          }
          return;
        }
      }
    }
  }
  return;
}


