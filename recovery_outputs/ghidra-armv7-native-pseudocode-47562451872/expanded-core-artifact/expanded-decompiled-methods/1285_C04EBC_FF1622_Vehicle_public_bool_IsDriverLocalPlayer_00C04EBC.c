/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC04EBC
 * Type: Vehicle
 * IL2CPP signature: public bool IsDriverLocalPlayer() { }
 * Ghidra function: FF1622_Vehicle_public_bool_IsDriverLocalPlayer_00C04EBC
 * Function entry: 00c04ebc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c04ed4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c04ef8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c04f28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c04f48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c04f74: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c04fa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c050a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c0510c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00933e0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc89c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc8d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc91c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc940: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc984: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dcaa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x014dc9ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c05154: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c05110) */
/* WARNING: Removing unreachable block (ram,0x014dc8dc) */
/* WARNING: Removing unreachable block (ram,0x014dcacc) */
/* WARNING: Removing unreachable block (ram,0x014dc978) */
/* WARNING: Removing unreachable block (ram,0x014dc980) */
/* WARNING: Removing unreachable block (ram,0x014dc988) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_bool_IsDriverLocalPlayer_00C04EBC(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r6;
  int *piVar7;
  undefined1 unaff_r7;
  undefined4 uVar8;
  int iVar9;
  int *unaff_r8;
  undefined4 uVar10;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar11;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined4 in_stack_00000010;
  
  iVar5 = *unaff_r8;
  if ((unaff_r4 != 0) && (uVar12 = func_0x0081ff5c(), iVar5 != 0)) {
    *(undefined8 *)(iVar5 + 0x10) = uVar12;
    if (unaff_r10 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = *unaff_r8;
    if ((unaff_r4 != 0) && (uVar1 = func_0x00820084(), iVar5 != 0)) {
      *(undefined4 *)(iVar5 + 0x18) = uVar1;
      if (unaff_r10 == 0) {
        func_0x0079f71c(0);
      }
      if (*unaff_r8 != 0) {
        *(char *)(*unaff_r8 + 0x1c) = (char)*(undefined4 *)(unaff_r6 + 0x28);
        if (unaff_r10 == 0) {
          func_0x0079f71c(0);
        }
        if (*unaff_r8 != 0) {
          *(undefined4 *)(*unaff_r8 + 0x20) = in_stack_00000010;
          if (unaff_r10 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = _UNK_00c05190;
          *(undefined1 *)(unaff_r10 + 0x10) = unaff_r7;
          if (((*(byte *)(**(int **)(iVar5 + 0xc04fc8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iVar5 + 0xc04fc8) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x011df0ac(0x1dc);
          if (unaff_r9 != 0) {
            return;
          }
          if (((*(byte *)(**(int **)(_UNK_00c05194 + 0xc0501c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00c05194 + 0xc0501c) + 0x70) == 0)) {
            func_0x00785150();
          }
          piVar2 = (int *)func_0x011c46dc(0);
          if (((*(byte *)(**(int **)(_UNK_00c05198 + 0xc05050) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00c05198 + 0xc05050) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0519c + 0xc05078));
          uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c051a0 + 0xc05090),0);
          if ((iVar5 != 0) &&
             (uVar1 = func_0x019b9834(iVar5,**(undefined4 **)(_UNK_00c051a4 + 0xc050c0),uVar1,0),
             piVar2 != (int *)0x0)) {
            iVar5 = **(int **)(_UNK_00c051a8 + 0xc050e4);
            if (((uint)*(byte *)(iVar5 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) &&
               (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar5 + 0xb8) * 4 + -4) == iVar5)
               ) {
              piVar7 = (int *)0x0;
              if ((uint)*(byte *)(iVar5 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) {
                if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar5 + 0xb8) * 4 + -4) !=
                    iVar5) {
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
              iVar5 = piVar7[0x15];
              if (((*(byte *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar5 = func_0x02920b48(iVar5,0,0);
              if (iVar5 == 0) {
                piVar2 = (int *)piVar7[0x15];
              }
              else {
                iVar5 = **(int **)(_UNK_00933e3c + 0x933da0);
                if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar5 = **(int **)(_UNK_00933e40 + 0x933dc8);
                }
                uVar3 = **(undefined4 **)(iVar5 + 0x5c);
                unaff_r11[-6] = **(undefined4 **)(_UNK_00933e44 + 0x933ddc);
                piVar2 = (int *)func_0x01f2583c(piVar7,uVar3,0,0);
                piVar7[0x15] = (int)piVar2;
              }
              if (piVar2 != (int *)0x0) {
                uVar3 = unaff_r11[-4];
                uVar4 = unaff_r11[-3];
                uVar6 = unaff_r11[-2];
                uVar8 = unaff_r11[-1];
                unaff_r11[1] = unaff_r11[1];
                *unaff_r11 = *unaff_r11;
                unaff_r11[-1] = uVar11;
                unaff_r11[-2] = uVar10;
                unaff_r11[-3] = uVar8;
                unaff_r11[-4] = uVar6;
                unaff_r11[-5] = uVar4;
                unaff_r11[-6] = uVar3;
                *(undefined8 *)(unaff_r11 + -8) = unaff_d8;
                if (*(char *)(_UNK_014dcad8 + 0x14dc868) == '\0') {
                  func_0x00775e50(**(undefined4 **)(_UNK_014dcadc + 0x14dc87c),uVar1,0x40000000,0);
                  *(undefined1 *)(_UNK_014dcae0 + 0x14dc890) = 1;
                }
                if (piVar2[8] != 0) {
                  iVar5 = *(int *)(piVar2[8] + 0x20);
                  if (iVar5 == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x024f53d4(iVar5,uVar1,0);
                  iVar5 = piVar2[8];
                  if (iVar5 != 0) {
                    iVar9 = *(int *)(iVar5 + 0x20);
                    iVar5 = *(int *)(iVar5 + 0x24);
                    if (iVar9 == 0) {
                      func_0x0079f71c(0);
                    }
                    uVar1 = func_0x024f53cc(iVar9,0);
                    if (iVar5 != 0) {
                      func_0x024f53d4(iVar5,uVar1,0);
                      if (piVar2[8] != 0) {
                        iVar5 = *(int *)(piVar2[8] + 0x18);
                        if (iVar5 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x02512530(iVar5,0);
                        iVar5 = piVar2[10];
                        if (((*(byte *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0xbf) & 2) != 0) &&
                           (*(int *)(**(int **)(_UNK_014dcae4 + 0x14dc9a8) + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        iVar5 = func_0x029326a4(iVar5,0,0);
                        if (iVar5 == 1) {
                          if (piVar2[10] == 0) {
                            halt_baddata();
                          }
                          func_0x0178ad60(piVar2[10],0);
                        }
                        (**(code **)(*piVar2 + 0x168))(piVar2,*(undefined4 *)(*piVar2 + 0x16c));
                        func_0x014dc778(piVar2);
                        iVar5 = **(int **)(_UNK_014dcae8 + 0x14dca30);
                        if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
                          func_0x00785150();
                          iVar5 = **(int **)(_UNK_014dcaec + 0x14dca58);
                        }
                        iVar5 = **(int **)(iVar5 + 0x5c);
                        uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_014dcaf0 + 0x14dca68));
                        func_0x0178a928(uVar1,piVar2,**(undefined4 **)(_UNK_014dcaf4 + 0x14dca8c),0)
                        ;
                        if (iVar5 != 0) {
                          unaff_r11[-10] = 0;
                          iVar5 = func_0x01f5942c(iVar5,0x40000000,uVar1,0);
                          piVar2[9] = iVar5;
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
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


