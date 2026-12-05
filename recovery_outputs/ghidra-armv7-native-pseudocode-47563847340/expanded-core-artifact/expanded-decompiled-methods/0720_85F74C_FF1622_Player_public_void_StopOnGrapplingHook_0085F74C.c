/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85F74C
 * Type: Player
 * IL2CPP signature: public void StopOnGrapplingHook() { }
 * Ghidra function: FF1622_Player_public_void_StopOnGrapplingHook_0085F74C
 * Function entry: 0085f74c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0085f9f4: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_StopOnGrapplingHook_0085F74C(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r10;
  int *unaff_r11;
  int *piVar7;
  int iVar8;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  uVar5 = *(undefined4 *)(unaff_r4 + 0x400);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(iRam0085fd38 + 0x85f794) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd38 + 0x85f794) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce424(uVar5,0);
    *(undefined4 *)(unaff_r4 + 0x400) = 0;
    uVar5 = 0;
  }
  if (((*(byte *)(**(int **)(iRam0085fd3c + 0x85f7d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0085fd3c + 0x85f7d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8(uVar5,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(iRam0085fd40 + 0x85f818) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd40 + 0x85f818) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0085fd44 + 0x85f840));
    iVar2 = func_0x0085fd88();
    iVar3 = *(int *)(**(int **)(iRam0085fd48 + 0x85f868) + 0x5c);
    puVar4 = (undefined4 *)(iVar3 + 0x1af4);
    if (iVar2 != 0) {
      puVar4 = (undefined4 *)(iVar3 + 0x1afc);
    }
    uVar5 = *puVar4;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000000 = 0;
    in_stack_00000004 = 0;
    uVar5 = func_0x01f946d8(iVar1,uVar5,0,0);
    if (((*(byte *)(**(int **)(iRam0085fd4c + 0x85f8b8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd4c + 0x85f8b8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar5,0,0);
    if (iVar1 == 1) {
      iVar3 = *(int *)(unaff_r4 + 0x1f8);
      if (((*(byte *)(**(int **)(iRam0085fd50 + 0x85f8fc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd50 + 0x85f8fc) + 0x70) == 0)) {
        func_0x00785150();
      }
      in_stack_00000000 = 0;
      in_stack_00000004 = 0;
      in_stack_00000008 = 0;
      in_stack_0000000c = 0;
      in_stack_00000010 = 0;
      in_stack_00000014 = 0;
      in_stack_00000018 = 0;
      iVar1 = func_0x01f98c64(uVar5,iVar3,0,0);
      *(int *)(unaff_r4 + 0x400) = iVar1;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02090a88(iVar1,**(undefined4 **)(iRam0085fd54 + 0x85f970));
      if (((*(byte *)(**(int **)(iRam0085fd58 + 0x85f988) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd58 + 0x85f988) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x00bcdf38(iVar1,0,0);
      if (iVar2 == 1) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(unaff_r4 + 0x408) = *(undefined4 *)(iVar1 + 0xc);
      }
      iVar1 = *(int *)(unaff_r4 + 0x400);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = 0x85f9f8;
      iVar2 = iVar1;
      piVar7 = unaff_r11;
      goto SUB_02813134;
    }
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x1fc);
  if (((*(byte *)(**(int **)(iRam0085fd5c + 0x85fa08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0085fd5c + 0x85fa08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar5,0,0);
  if (iVar1 == 1) {
    uVar5 = *(undefined4 *)(unaff_r4 + 0x404);
    if (((*(byte *)(**(int **)(iRam0085fd60 + 0x85fa4c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd60 + 0x85fa4c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar5,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x404);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x028131d8(iVar1,0);
      if (iVar1 == 1) {
        uVar5 = *(undefined4 *)(unaff_r4 + 0x404);
        if (((*(byte *)(**(int **)(iRam0085fd64 + 0x85fab8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0085fd64 + 0x85fab8) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce424(uVar5,0);
        *(undefined4 *)(unaff_r4 + 0x404) = 0;
      }
    }
    uVar5 = *(undefined4 *)(unaff_r4 + 0x404);
    if (((*(byte *)(**(int **)(iRam0085fd68 + 0x85faf8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085fd68 + 0x85faf8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar5,0,0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam0085fd6c + 0x85fb38) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd6c + 0x85fb38) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0085fd70 + 0x85fb60));
      iVar2 = func_0x0085fd88();
      iVar3 = *(int *)(**(int **)(iRam0085fd74 + 0x85fb84) + 0x5c);
      puVar4 = (undefined4 *)(iVar3 + 0x1af8);
      if (iVar2 != 0) {
        puVar4 = (undefined4 *)(iVar3 + 0x1b00);
      }
      uVar5 = *puVar4;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_00000000 = 0;
      in_stack_00000004 = 0;
      uVar5 = func_0x01f946d8(iVar1,uVar5,0,0);
      if (((*(byte *)(**(int **)(iRam0085fd78 + 0x85fbd4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0085fd78 + 0x85fbd4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdf38(uVar5,0,0);
      if (iVar1 == 1) {
        uVar6 = *(undefined4 *)(unaff_r4 + 0x1fc);
        if (((*(byte *)(**(int **)(_FF1622_Player_public_int_get_CurHypeLevel_0085FD7C + 0x85fc18) +
                       0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_FF1622_Player_public_int_get_CurHypeLevel_0085FD7C + 0x85fc18) +
                    0x70) == 0)) {
          func_0x00785150();
        }
        in_stack_00000000 = 0;
        in_stack_00000004 = 0;
        in_stack_00000008 = 0;
        in_stack_0000000c = 0;
        in_stack_00000010 = 0;
        in_stack_00000014 = 0;
        in_stack_00000018 = 0;
        iVar1 = func_0x01f98c64(uVar5,uVar6,0,0);
        *(int *)(unaff_r4 + 0x404) = iVar1;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x02090a88(iVar1,**(undefined4 **)
                                        (FF1622_Player_public_int_get_CurHypeLevel_0085FD7C +
                                        0x85fc8c));
        if (((*(byte *)(**(int **)(iRam0085fd84 + 0x85fca4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0085fd84 + 0x85fca4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x00bcdf38(iVar1,0,0);
        if (iVar2 == 1) {
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(unaff_r4 + 0x40c) = *(undefined4 *)(iVar1 + 0xc);
        }
        iVar1 = *(int *)(unaff_r4 + 0x404);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r4 = unaff_r11[-4];
        iVar2 = unaff_r11[-3];
        iVar3 = unaff_r11[-2];
        unaff_r10 = unaff_r11[-1];
        piVar7 = (int *)*unaff_r11;
        iVar8 = unaff_r11[1];
        register0x00000054 = (BADSPACEBASE *)(unaff_r11 + 2);
SUB_02813134:
        *(int *)((int)register0x00000054 + -4) = iVar8;
        *(int **)((int)register0x00000054 + -8) = piVar7;
        *(int *)((int)register0x00000054 + -0xc) = unaff_r10;
        *(int *)((int)register0x00000054 + -0x10) = iVar3;
        *(int *)((int)register0x00000054 + -0x14) = iVar2;
        *(int *)((int)register0x00000054 + -0x18) = unaff_r4;
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            uVar5 = func_0x02aecc5c(&UNK_028131a0);
            func_0x02aecb30(uVar5,0,0);
          }
          *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar1,0);
        return;
      }
    }
  }
  return;
}


