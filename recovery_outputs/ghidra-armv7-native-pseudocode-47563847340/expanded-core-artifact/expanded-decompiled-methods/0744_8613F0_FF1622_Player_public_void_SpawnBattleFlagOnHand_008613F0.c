/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8613F0
 * Type: Player
 * IL2CPP signature: public void SpawnBattleFlagOnHand() { }
 * Ghidra function: FF1622_Player_public_void_SpawnBattleFlagOnHand_008613F0
 * Function entry: 008613f0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0085f9f4: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SpawnBattleFlagOnHand_008613F0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar6;
  int unaff_r10;
  int *piVar7;
  int *unaff_r11;
  int *piVar8;
  int iVar9;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x01f98ef0();
  *(undefined4 *)(unaff_r4 + 0x3f4) = uVar2;
  iVar3 = func_0x0082b2c0();
  if ((iVar3 != 4) && (iVar3 = func_0x0082b2c0(), iVar3 != 2)) {
    return;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  piVar8 = unaff_r11 + -0xc;
  if (*(char *)(iRam0085fd24 + 0x85f6d8) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0085fd28 + 0x85f6ec));
    *(undefined1 *)(iRam0085fd2c + 0x85f700) = 1;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x1f8);
  if (((*(byte *)(**(int **)(iRam0085fd30 + 0x85f70c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0085fd30 + 0x85f70c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(uVar2,0,0);
  if (iVar3 == 1) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x400);
    if (((*(byte *)(**(int **)(FF1622_Player_public_void_StopOnGrapplingHook_0085F74C +
                              iRam0085fd34 + 4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Player_public_void_StopOnGrapplingHook_0085F74C +
                           iRam0085fd34 + 4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(uVar2,0,0);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x400);
    if (iVar3 == 1) {
      if (((*(byte *)(**(int **)(iRam0085fd38 + 0x85f794) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd38 + 0x85f794) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce424(uVar2,0);
      *(undefined4 *)(unaff_r4 + 0x400) = 0;
      uVar2 = 0;
    }
    if (((*(byte *)(**(int **)(iRam0085fd3c + 0x85f7d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd3c + 0x85f7d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdfc8(uVar2,0,0);
    if (iVar3 == 1) {
      if (((*(byte *)(**(int **)(iRam0085fd40 + 0x85f818) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd40 + 0x85f818) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam0085fd44 + 0x85f840));
      iVar1 = func_0x0085fd88();
      iVar4 = *(int *)(**(int **)(iRam0085fd48 + 0x85f868) + 0x5c);
      puVar5 = (undefined4 *)(iVar4 + 0x1af4);
      if (iVar1 != 0) {
        puVar5 = (undefined4 *)(iVar4 + 0x1afc);
      }
      uVar2 = *puVar5;
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r11[-0xc] = 0;
      unaff_r11[-0xb] = 0;
      uVar2 = func_0x01f946d8(iVar3,uVar2,0,0);
      if (((*(byte *)(**(int **)(iRam0085fd4c + 0x85f8b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd4c + 0x85f8b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdf38(uVar2,0,0);
      if (iVar3 == 1) {
        iVar4 = *(int *)(unaff_r4 + 0x1f8);
        if (((*(byte *)(**(int **)(iRam0085fd50 + 0x85f8fc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0085fd50 + 0x85f8fc) + 0x70) == 0)) {
          func_0x00785150();
        }
        unaff_r11[-0xc] = 0;
        unaff_r11[-0xb] = 0;
        unaff_r11[-10] = 0;
        unaff_r11[-9] = 0;
        unaff_r11[-8] = 0;
        unaff_r11[-7] = 0;
        unaff_r11[-6] = 0;
        iVar3 = func_0x01f98c64(uVar2,iVar4,0,0);
        *(int *)(unaff_r4 + 0x400) = iVar3;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x02090a88(iVar3,**(undefined4 **)(iRam0085fd54 + 0x85f970));
        if (((*(byte *)(**(int **)(iRam0085fd58 + 0x85f988) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0085fd58 + 0x85f988) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x00bcdf38(iVar3,0,0);
        if (iVar1 == 1) {
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(unaff_r4 + 0x408) = *(undefined4 *)(iVar3 + 0xc);
        }
        iVar3 = *(int *)(unaff_r4 + 0x400);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar9 = 0x85f9f8;
        iVar1 = iVar3;
        piVar7 = unaff_r11;
        goto SUB_02813134;
      }
    }
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x1fc);
  if (((*(byte *)(**(int **)(iRam0085fd5c + 0x85fa08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0085fd5c + 0x85fa08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(uVar2,0,0);
  if (iVar3 == 1) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x404);
    if (((*(byte *)(**(int **)(iRam0085fd60 + 0x85fa4c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd60 + 0x85fa4c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(uVar2,0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)(unaff_r4 + 0x404);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x028131d8(iVar3,0);
      if (iVar3 == 1) {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x404);
        if (((*(byte *)(**(int **)(iRam0085fd64 + 0x85fab8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0085fd64 + 0x85fab8) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce424(uVar2,0);
        *(undefined4 *)(unaff_r4 + 0x404) = 0;
      }
    }
    uVar2 = *(undefined4 *)(unaff_r4 + 0x404);
    if (((*(byte *)(**(int **)(iRam0085fd68 + 0x85faf8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd68 + 0x85faf8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdfc8(uVar2,0,0);
    if (iVar3 == 1) {
      if (((*(byte *)(**(int **)(iRam0085fd6c + 0x85fb38) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd6c + 0x85fb38) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam0085fd70 + 0x85fb60));
      iVar1 = func_0x0085fd88();
      iVar4 = *(int *)(**(int **)(iRam0085fd74 + 0x85fb84) + 0x5c);
      puVar5 = (undefined4 *)(iVar4 + 0x1af8);
      if (iVar1 != 0) {
        puVar5 = (undefined4 *)(iVar4 + 0x1b00);
      }
      uVar2 = *puVar5;
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r11[-0xc] = 0;
      unaff_r11[-0xb] = 0;
      uVar2 = func_0x01f946d8(iVar3,uVar2,0,0);
      if (((*(byte *)(**(int **)(iRam0085fd78 + 0x85fbd4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd78 + 0x85fbd4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdf38(uVar2,0,0);
      if (iVar3 == 1) {
        uVar6 = *(undefined4 *)(unaff_r4 + 0x1fc);
        if (((*(byte *)(**(int **)(_FF1622_Player_public_int_get_CurHypeLevel_0085FD7C + 0x85fc18) +
                       0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_FF1622_Player_public_int_get_CurHypeLevel_0085FD7C + 0x85fc18) +
                    0x70) == 0)) {
          func_0x00785150();
        }
        unaff_r11[-0xc] = 0;
        unaff_r11[-0xb] = 0;
        unaff_r11[-10] = 0;
        unaff_r11[-9] = 0;
        unaff_r11[-8] = 0;
        unaff_r11[-7] = 0;
        unaff_r11[-6] = 0;
        iVar3 = func_0x01f98c64(uVar2,uVar6,0,0);
        *(int *)(unaff_r4 + 0x404) = iVar3;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x02090a88(iVar3,**(undefined4 **)
                                        (FF1622_Player_public_int_get_CurHypeLevel_0085FD7C +
                                        0x85fc8c));
        if (((*(byte *)(**(int **)(iRam0085fd84 + 0x85fca4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0085fd84 + 0x85fca4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x00bcdf38(iVar3,0,0);
        if (iVar1 == 1) {
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(unaff_r4 + 0x40c) = *(undefined4 *)(iVar3 + 0xc);
        }
        iVar3 = *(int *)(unaff_r4 + 0x404);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r4 = unaff_r11[-4];
        iVar1 = unaff_r11[-3];
        iVar4 = unaff_r11[-2];
        unaff_r10 = unaff_r11[-1];
        piVar7 = (int *)*unaff_r11;
        iVar9 = unaff_r11[1];
        piVar8 = unaff_r11 + 2;
SUB_02813134:
        piVar8[-1] = iVar9;
        piVar8[-2] = (int)piVar7;
        piVar8[-3] = unaff_r10;
        piVar8[-4] = iVar4;
        piVar8[-5] = iVar1;
        piVar8[-6] = unaff_r4;
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            uVar2 = func_0x02aecc5c(&UNK_028131a0);
            func_0x02aecb30(uVar2,0,0);
          }
          *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar3,0);
        return;
      }
    }
  }
  return;
}


