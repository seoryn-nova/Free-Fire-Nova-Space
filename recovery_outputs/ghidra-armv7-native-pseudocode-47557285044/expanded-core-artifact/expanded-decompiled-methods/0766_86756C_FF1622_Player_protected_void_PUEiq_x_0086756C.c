/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86756C
 * Type: Player
 * IL2CPP signature: protected void PUEiqx(^GYzh.bOrFRT [kySBRy, int EmJdfCs) { }
 * Ghidra function: FF1622_Player_protected_void_PUEiq_x_0086756C
 * Function entry: 0086756c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x008675ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867668: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008676d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00933e0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc89c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc91c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc940: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc984: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dcaa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc9ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867824: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867870: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0086789c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867934: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867774: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008677dc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00867938) */
/* WARNING: Removing unreachable block (ram,0x014dc8dc) */
/* WARNING: Removing unreachable block (ram,0x014dcacc) */
/* WARNING: Removing unreachable block (ram,0x008676d4) */
/* WARNING: Removing unreachable block (ram,0x008677e0) */
/* WARNING: Removing unreachable block (ram,0x008677e8) */
/* WARNING: Removing unreachable block (ram,0x014dc978) */
/* WARNING: Removing unreachable block (ram,0x014dc980) */
/* WARNING: Removing unreachable block (ram,0x014dc988) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_PUEiq_x_0086756C(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 != 1) {
    return;
  }
  if (*(int *)(unaff_r4 + 0x2d4) == 0) {
    halt_baddata();
  }
  iVar1 = func_0x0150a694(*(int *)(unaff_r4 + 0x2d4),0);
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00867968 + 0x8676ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00867968 + 0x8676ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011c46dc(0);
    if (((*(byte *)(**(int **)(_UNK_0086796c + 0x867720) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086796c + 0x867720) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00867970 + 0x867748));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00867974 + 0x867760),0);
    if (iVar1 == 0) {
      halt_baddata();
    }
    uVar3 = func_0x019b9834(iVar1,**(undefined4 **)
                                    (FF1622_Player_protected_void_KmukYEJ_0086778C +
                                    _UNK_00867978 + 4),uVar3,0);
    if (piVar2 == (int *)0x0) {
      halt_baddata();
    }
    iVar1 = **(int **)(_UNK_0086797c + 0x8677b4);
    if ((uint)*(byte *)(*piVar2 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) {
      halt_baddata();
    }
    if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
      halt_baddata();
    }
  }
  else {
    iVar1 = func_0x0082227c();
    if (iVar1 != 1) {
      iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00867984 + 0x867850));
      func_0x0201a5ec(iVar1,0);
      if (*(int *)(unaff_r4 + 0x2d4) == 0) {
        halt_baddata();
      }
      uVar3 = *(undefined4 *)(*(int *)(unaff_r4 + 0x2d4) + 0x1c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      iVar9 = _UNK_00867988;
      if (*(int *)(unaff_r4 + 0x2d4) == 0) {
        halt_baddata();
      }
      *(undefined1 *)(iVar1 + 0x10) = *(undefined1 *)(*(int *)(unaff_r4 + 0x2d4) + 0x18);
      if (((*(byte *)(**(int **)(iVar9 + 0x8678b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar9 + 0x8678b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011df0ac(0x1e4,iVar1,2,0);
      if (((*(byte *)(**(int **)(_UNK_0086798c + 0x8678f8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086798c + 0x8678f8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x015077a8(0);
      if (iVar1 == 0) {
        halt_baddata();
      }
      *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
      return;
    }
    if (((*(byte *)(**(int **)(_UNK_00867990 + 0x8675e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00867990 + 0x8675e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011c46dc(0);
    if (((*(byte *)(**(int **)(_UNK_00867994 + 0x867614) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00867994 + 0x867614) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00867998 + 0x86763c));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0086799c + 0x867654),0);
    if (iVar1 == 0) {
      halt_baddata();
    }
    uVar3 = func_0x019b9834(iVar1,**(undefined4 **)(_UNK_008679a0 + 0x867684),uVar3,0);
    if (piVar2 == (int *)0x0) {
      halt_baddata();
    }
    iVar1 = **(int **)(_UNK_008679a4 + 0x8676a8);
    if ((uint)*(byte *)(*piVar2 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) {
      halt_baddata();
    }
    if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
      halt_baddata();
    }
  }
  piVar6 = (int *)0x0;
  if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) {
    if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
      piVar2 = (int *)0x0;
    }
    piVar6 = piVar2;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  if (*(char *)(_UNK_00933e2c + 0x933d2c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00933e30 + 0x933d40),uVar3,0x3f800000,0);
    *(undefined1 *)(_UNK_00933e34 + 0x933d54) = 1;
  }
  iVar1 = piVar6[0x15];
  if (((*(byte *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(iVar1,0,0);
  if (iVar1 == 0) {
    piVar2 = (int *)piVar6[0x15];
  }
  else {
    iVar1 = **(int **)(_UNK_00933e3c + 0x933da0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00933e40 + 0x933dc8);
    }
    uVar4 = **(undefined4 **)(iVar1 + 0x5c);
    unaff_r11[-6] = **(undefined4 **)(_UNK_00933e44 + 0x933ddc);
    piVar2 = (int *)func_0x01f2583c(piVar6,uVar4,0,0);
    piVar6[0x15] = (int)piVar2;
  }
  if (piVar2 != (int *)0x0) {
    uVar4 = unaff_r11[-4];
    uVar5 = unaff_r11[-3];
    uVar7 = unaff_r11[-2];
    uVar8 = unaff_r11[-1];
    unaff_r11[1] = unaff_r11[1];
    *unaff_r11 = *unaff_r11;
    unaff_r11[-1] = unaff_r10;
    unaff_r11[-2] = unaff_r8;
    unaff_r11[-3] = uVar8;
    unaff_r11[-4] = uVar7;
    unaff_r11[-5] = uVar5;
    unaff_r11[-6] = uVar4;
    *(undefined8 *)(unaff_r11 + -8) = unaff_d8;
    if (*(char *)(_UNK_014dcad8 + 0x14dc868) == '\0') {
      func_0x00775e50(**(undefined4 **)(_UNK_014dcadc + 0x14dc87c),uVar3,0x3f800000,0);
      *(undefined1 *)(_UNK_014dcae0 + 0x14dc890) = 1;
    }
    if (piVar2[8] != 0) {
      iVar1 = *(int *)(piVar2[8] + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar1,uVar3,0);
      iVar1 = piVar2[8];
      if (iVar1 != 0) {
        iVar9 = *(int *)(iVar1 + 0x20);
        iVar1 = *(int *)(iVar1 + 0x24);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x024f53cc(iVar9,0);
        if (iVar1 != 0) {
          func_0x024f53d4(iVar1,uVar3,0);
          if (piVar2[8] != 0) {
            iVar1 = *(int *)(piVar2[8] + 0x18);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02512530(iVar1,0);
            iVar1 = piVar2[10];
            if (((*(byte *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(iVar1,0,0);
            if (iVar1 == 1) {
              if (piVar2[10] == 0) {
                halt_baddata();
              }
              func_0x0178ad60(piVar2[10],0);
            }
            (**(code **)(*piVar2 + 0x168))(piVar2,*(undefined4 *)(*piVar2 + 0x16c));
            func_0x014dc778(piVar2);
            iVar1 = **(int **)(_UNK_014dcae8 + 0x14dca30);
            if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
              func_0x00785150();
              iVar1 = **(int **)(_UNK_014dcaec + 0x14dca58);
            }
            iVar1 = **(int **)(iVar1 + 0x5c);
            uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_014dcaf0 + 0x14dca68));
            func_0x0178a928(uVar3,piVar2,**(undefined4 **)(_UNK_014dcaf4 + 0x14dca8c),0);
            if (iVar1 != 0) {
              unaff_r11[-10] = 0;
              iVar1 = func_0x01f5942c(iVar1,0x3f800000,uVar3,0);
              piVar2[9] = iVar1;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


