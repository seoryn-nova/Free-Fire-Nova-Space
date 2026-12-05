/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x867B70
 * Type: Player
 * IL2CPP signature: public virtual void PlayBigHeadHypeEffect() { }
 * Ghidra function: FF1622_Player_public_virtual_void_PlayBigHeadHypeEffect_00867B70
 * Function entry: 00867b70
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00867bac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867c14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00933e0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc89c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc91c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc940: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc984: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dcaa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc9ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00867c5c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00867c18) */
/* WARNING: Removing unreachable block (ram,0x014dc8dc) */
/* WARNING: Removing unreachable block (ram,0x014dcacc) */
/* WARNING: Removing unreachable block (ram,0x014dc978) */
/* WARNING: Removing unreachable block (ram,0x014dc980) */
/* WARNING: Removing unreachable block (ram,0x014dc988) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_PlayBigHeadHypeEffect_00867B70(void)

{
  int iVar1;
  undefined4 uVar2;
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
  
  func_0x00785150();
  iVar1 = func_0x027d5e2c(**(undefined4 **)
                            (FF1622_Player_private_void_Suwamq_00867B7C + iRam00867c94 + 4));
  uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam00867c98 + 0x867b98),0);
  if ((iVar1 != 0) &&
     (uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam00867c9c + 0x867bc8),uVar2,0),
     unaff_r4 != (int *)0x0)) {
    iVar1 = **(int **)(iRam00867ca0 + 0x867bec);
    if (((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*unaff_r4 + 0xb8)) &&
       (*(int *)(*(int *)(*unaff_r4 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) == iVar1)) {
      piVar6 = (int *)0x0;
      if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*unaff_r4 + 0xb8)) {
        if (*(int *)(*(int *)(*unaff_r4 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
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
        func_0x00775e50(**(undefined4 **)(_UNK_00933e30 + 0x933d40),uVar2,0x3f800000,0);
        *(undefined1 *)(_UNK_00933e34 + 0x933d54) = 1;
      }
      iVar1 = piVar6[0x15];
      if (((*(byte *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x02920b48(iVar1,0,0);
      if (iVar1 == 0) {
        piVar3 = (int *)piVar6[0x15];
      }
      else {
        iVar1 = **(int **)(_UNK_00933e3c + 0x933da0);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(&LAB_00933dc8 + _UNK_00933e40);
        }
        uVar4 = **(undefined4 **)(iVar1 + 0x5c);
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
          func_0x00775e50(**(undefined4 **)(_UNK_014dcadc + 0x14dc87c),uVar2,0x3f800000,0);
          *(undefined1 *)(_UNK_014dcae0 + 0x14dc890) = 1;
        }
        if (piVar3[8] != 0) {
          iVar1 = *(int *)(piVar3[8] + 0x20);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x024f53d4(iVar1,uVar2,0);
          iVar1 = piVar3[8];
          if (iVar1 != 0) {
            iVar9 = *(int *)(iVar1 + 0x20);
            iVar1 = *(int *)(iVar1 + 0x24);
            if (iVar9 == 0) {
              func_0x0079f71c(0);
            }
            uVar2 = func_0x024f53cc(iVar9,0);
            if (iVar1 != 0) {
              func_0x024f53d4(iVar1,uVar2,0);
              if (piVar3[8] != 0) {
                iVar1 = *(int *)(piVar3[8] + 0x18);
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x02512530(iVar1,0);
                iVar1 = piVar3[10];
                if (((*(byte *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar1 = func_0x029326a4(iVar1,0,0);
                if (iVar1 == 1) {
                  if (piVar3[10] == 0) {
                    halt_baddata();
                  }
                  func_0x0178ad60(piVar3[10],0);
                }
                (**(code **)(*piVar3 + 0x168))(piVar3,*(undefined4 *)(*piVar3 + 0x16c));
                func_0x014dc778(piVar3);
                iVar1 = **(int **)(_UNK_014dcae8 + 0x14dca30);
                if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar1 = **(int **)(&LAB_014dca58 + _UNK_014dcaec);
                }
                iVar1 = **(int **)(iVar1 + 0x5c);
                uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_014dcaf0 + 0x14dca68));
                func_0x0178a928(uVar2,piVar3,**(undefined4 **)(_UNK_014dcaf4 + 0x14dca8c),0);
                if (iVar1 != 0) {
                  unaff_r11[-10] = 0;
                  iVar1 = func_0x01f5942c(iVar1,0x3f800000,uVar2,0);
                  piVar3[9] = iVar1;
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


