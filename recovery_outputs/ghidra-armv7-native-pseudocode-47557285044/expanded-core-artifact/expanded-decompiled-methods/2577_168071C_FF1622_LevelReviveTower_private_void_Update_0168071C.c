/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x168071C
 * Type: LevelReviveTower
 * IL2CPP signature: private void Update() { }
 * Ghidra function: FF1622_LevelReviveTower_private_void_Update_0168071C
 * Function entry: 0168071c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x01680730: Changing call to branch */
/* WARNING: Possible PIC construction at 0x01680a60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00933e0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc89c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc91c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc940: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc984: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dcaa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc9ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x01680aa8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01680a64) */
/* WARNING: Removing unreachable block (ram,0x014dc8dc) */
/* WARNING: Removing unreachable block (ram,0x014dcacc) */
/* WARNING: Removing unreachable block (ram,0x014dc978) */
/* WARNING: Removing unreachable block (ram,0x014dc980) */
/* WARNING: Removing unreachable block (ram,0x014dc988) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelReviveTower_private_void_Update_0168071C(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  func_0x007b3b9c();
  if (unaff_r4 != 0) {
    uVar1 = func_0x019b9834();
    if (((*(byte *)(**(int **)(_UNK_01680b24 + 0x16809f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01680b24 + 0x16809f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011c46dc(0);
    if (piVar2 != (int *)0x0) {
      iVar3 = **(int **)(_UNK_01680b28 + 0x1680a38);
      if (((uint)*(byte *)(iVar3 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) == iVar3)) {
        piVar7 = (int *)0x0;
        if ((uint)*(byte *)(iVar3 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) {
          if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3) {
            piVar2 = (int *)0x0;
          }
          piVar7 = piVar2;
        }
        uVar10 = unaff_r11[-3];
        uVar11 = unaff_r11[-1];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-4];
        unaff_r11[-2] = unaff_r11[-5];
        unaff_r11[-3] = unaff_r11[-6];
        unaff_r11[-4] = unaff_r11[-7];
        if (*(char *)(_UNK_00933e2c + 0x933d2c) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_00933e30 + 0x933d40),uVar1,0x40000000,0);
          *(undefined1 *)(_UNK_00933e34 + 0x933d54) = 1;
        }
        iVar3 = piVar7[0x15];
        if (((*(byte *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x02920b48(iVar3,0,0);
        if (iVar3 == 0) {
          piVar2 = (int *)piVar7[0x15];
        }
        else {
          iVar3 = **(int **)(_UNK_00933e3c + 0x933da0);
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar3 = **(int **)(_UNK_00933e40 + 0x933dc8);
          }
          uVar4 = **(undefined4 **)(iVar3 + 0x5c);
          unaff_r11[-6] = **(undefined4 **)(_UNK_00933e44 + 0x933ddc);
          piVar2 = (int *)func_0x01f2583c(piVar7,uVar4,0,0);
          piVar7[0x15] = (int)piVar2;
        }
        if (piVar2 != (int *)0x0) {
          uVar4 = unaff_r11[-4];
          uVar5 = unaff_r11[-3];
          uVar6 = unaff_r11[-2];
          uVar8 = unaff_r11[-1];
          unaff_r11[1] = unaff_r11[1];
          *unaff_r11 = *unaff_r11;
          unaff_r11[-1] = uVar11;
          unaff_r11[-2] = uVar10;
          unaff_r11[-3] = uVar8;
          unaff_r11[-4] = uVar6;
          unaff_r11[-5] = uVar5;
          unaff_r11[-6] = uVar4;
          *(undefined8 *)(unaff_r11 + -8) = unaff_d8;
          if (*(char *)(_UNK_014dcad8 + 0x14dc868) == '\0') {
            func_0x00775e50(**(undefined4 **)(_UNK_014dcadc + 0x14dc87c),uVar1,0x40000000,0);
            *(undefined1 *)(_UNK_014dcae0 + 0x14dc890) = 1;
          }
          if (piVar2[8] != 0) {
            iVar3 = *(int *)(piVar2[8] + 0x20);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x024f53d4(iVar3,uVar1,0);
            iVar3 = piVar2[8];
            if (iVar3 != 0) {
              iVar9 = *(int *)(iVar3 + 0x20);
              iVar3 = *(int *)(iVar3 + 0x24);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              uVar1 = func_0x024f53cc(iVar9,0);
              if (iVar3 != 0) {
                func_0x024f53d4(iVar3,uVar1,0);
                if (piVar2[8] != 0) {
                  iVar3 = *(int *)(piVar2[8] + 0x18);
                  if (iVar3 == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x02512530(iVar3,0);
                  iVar3 = piVar2[10];
                  if (((*(byte *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar3 = func_0x029326a4(iVar3,0,0);
                  if (iVar3 == 1) {
                    if (piVar2[10] == 0) {
                      halt_baddata();
                    }
                    func_0x0178ad60(piVar2[10],0);
                  }
                  (**(code **)(*piVar2 + 0x168))(piVar2,*(undefined4 *)(*piVar2 + 0x16c));
                  func_0x014dc778(piVar2);
                  iVar3 = **(int **)(_UNK_014dcae8 + 0x14dca30);
                  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
                    func_0x00785150();
                    iVar3 = **(int **)(_UNK_014dcaec + 0x14dca58);
                  }
                  iVar3 = **(int **)(iVar3 + 0x5c);
                  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_014dcaf0 + 0x14dca68));
                  func_0x0178a928(uVar1,piVar2,**(undefined4 **)(_UNK_014dcaf4 + 0x14dca8c),0);
                  if (iVar3 != 0) {
                    unaff_r11[-10] = 0;
                    iVar3 = func_0x01f5942c(iVar3,0x40000000,uVar1,0);
                    piVar2[9] = iVar3;
                    return;
                  }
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


