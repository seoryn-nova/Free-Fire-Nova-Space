/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86778C
 * Type: Player
 * IL2CPP signature: protected void KmukYEJ(int EmJdfCs) { }
 * Ghidra function: FF1622_Player_protected_void_KmukYEJ_0086778C
 * Function entry: 0086778c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x008677dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00933e0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc89c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc91c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc940: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc984: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dcaa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc9ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867824: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x008677e0) */
/* WARNING: Removing unreachable block (ram,0x014dc8dc) */
/* WARNING: Removing unreachable block (ram,0x014dcacc) */
/* WARNING: Removing unreachable block (ram,0x014dc978) */
/* WARNING: Removing unreachable block (ram,0x014dc980) */
/* WARNING: Removing unreachable block (ram,0x014dc988) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_KmukYEJ_0086778C(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_r4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  uVar1 = func_0x019b9834();
  if (unaff_r4 != (int *)0x0) {
    iVar2 = **(int **)(_UNK_0086797c + 0x8677b4);
    if (((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*unaff_r4 + 0xb8)) &&
       (*(int *)(*(int *)(*unaff_r4 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) == iVar2)) {
      piVar6 = (int *)0x0;
      if ((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*unaff_r4 + 0xb8)) {
        if (*(int *)(*(int *)(*unaff_r4 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2) {
          unaff_r4 = (int *)0x0;
        }
        piVar6 = unaff_r4;
      }
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = unaff_r11[-1];
      unaff_r11[-2] = unaff_r11[-2];
      unaff_r11[-3] = unaff_r11[-3];
      unaff_r11[-4] = unaff_r11[-4];
      if (*(char *)(_UNK_00933e2c + 0x933d2c) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_00933e30 + 0x933d40),uVar1,0x3f800000,0);
        *(undefined1 *)(_UNK_00933e34 + 0x933d54) = 1;
      }
      iVar2 = piVar6[0x15];
      if (((*(byte *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x02920b48(iVar2,0,0);
      if (iVar2 == 0) {
        piVar3 = (int *)piVar6[0x15];
      }
      else {
        iVar2 = **(int **)(_UNK_00933e3c + 0x933da0);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(_UNK_00933e40 + 0x933dc8);
        }
        uVar4 = **(undefined4 **)(iVar2 + 0x5c);
        unaff_r11[-6] = **(undefined4 **)(_UNK_00933e44 + 0x933ddc);
        piVar3 = (int *)func_0x01f2583c(piVar6,uVar4,0,0);
        piVar6[0x15] = (int)piVar3;
      }
      if (piVar3 != (int *)0x0) {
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
          func_0x00775e50(**(undefined4 **)(_UNK_014dcadc + 0x14dc87c),uVar1,0x3f800000,0);
          *(undefined1 *)(_UNK_014dcae0 + 0x14dc890) = 1;
        }
        if (piVar3[8] != 0) {
          iVar2 = *(int *)(piVar3[8] + 0x20);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          func_0x024f53d4(iVar2,uVar1,0);
          iVar2 = piVar3[8];
          if (iVar2 != 0) {
            iVar9 = *(int *)(iVar2 + 0x20);
            iVar2 = *(int *)(iVar2 + 0x24);
            if (iVar9 == 0) {
              func_0x0079f71c(0);
            }
            uVar1 = func_0x024f53cc(iVar9,0);
            if (iVar2 != 0) {
              func_0x024f53d4(iVar2,uVar1,0);
              if (piVar3[8] != 0) {
                iVar2 = *(int *)(piVar3[8] + 0x18);
                if (iVar2 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x02512530(iVar2,0);
                iVar2 = piVar3[10];
                if (((*(byte *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar2 = func_0x029326a4(iVar2,0,0);
                if (iVar2 == 1) {
                  if (piVar3[10] == 0) {
                    halt_baddata();
                  }
                  func_0x0178ad60(piVar3[10],0);
                }
                (**(code **)(*piVar3 + 0x168))(piVar3,*(undefined4 *)(*piVar3 + 0x16c));
                func_0x014dc778(piVar3);
                iVar2 = **(int **)(_UNK_014dcae8 + 0x14dca30);
                if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar2 = **(int **)(_UNK_014dcaec + 0x14dca58);
                }
                iVar2 = **(int **)(iVar2 + 0x5c);
                uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_014dcaf0 + 0x14dca68));
                func_0x0178a928(uVar1,piVar3,**(undefined4 **)(_UNK_014dcaf4 + 0x14dca8c),0);
                if (iVar2 != 0) {
                  unaff_r11[-10] = 0;
                  iVar2 = func_0x01f5942c(iVar2,0x3f800000,uVar1,0);
                  piVar3[9] = iVar2;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


