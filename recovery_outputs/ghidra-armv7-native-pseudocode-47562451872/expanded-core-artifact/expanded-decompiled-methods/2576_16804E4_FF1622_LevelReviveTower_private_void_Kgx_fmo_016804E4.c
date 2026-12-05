/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x16804E4
 * Type: LevelReviveTower
 * IL2CPP signature: private void Kgxfmo(Vector3 EZcebex, bool Jqq`bab) { }
 * Ghidra function: FF1622_LevelReviveTower_private_void_Kgx_fmo_016804E4
 * Function entry: 016804e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x01680504: Changing call to branch */
/* WARNING: Possible PIC construction at 0x016808b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x016808d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x016806a4: Changing call to branch */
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
/* WARNING: Possible PIC construction at 0x0168095c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x016809bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x01680838: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01680a64) */
/* WARNING: Removing unreachable block (ram,0x014dc8dc) */
/* WARNING: Removing unreachable block (ram,0x014dcacc) */
/* WARNING: Removing unreachable block (ram,0x014dc978) */
/* WARNING: Removing unreachable block (ram,0x014dc980) */
/* WARNING: Removing unreachable block (ram,0x014dc988) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelReviveTower_private_void_Kgx_fmo_016804E4(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r5;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int unaff_r8;
  undefined4 uVar13;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  longlong lVar14;
  undefined4 uStack00000008;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)(_UNK_01680af4 + 0x16804fc) = 1;
  if (unaff_r5 == 0) {
    halt_baddata();
  }
  if (*(int *)(unaff_r5 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  piVar2 = (int *)func_0x006733fc(*(undefined4 *)(unaff_r5 + 0x10),
                                  **(undefined4 **)(_UNK_01680af8 + 0x1680530));
  iVar3 = *piVar2;
  if (iVar3 == 2) {
    uVar1 = func_0x0280a20c();
    if (((*(byte *)(**(int **)(_UNK_01680b30 + 0x1680774) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01680b30 + 0x1680774) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02932460(uVar1,0);
    if (((*(byte *)(**(int **)(_FF1622_T04172_M0003_get_HP + 0x16807a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_T04172_M0003_get_HP + 0x16807a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011dced4(0);
    iVar3 = func_0x02920b48(piVar2,0,0);
    if (iVar3 == 0) {
      uVar1 = *(undefined4 *)(unaff_r8 + 0x54);
      if (((*(byte *)(**(int **)(_UNK_01680b38 + 0x16807f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01680b38 + 0x16807f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(uVar1,0,0);
      if (iVar3 == 1) {
        if (piVar2 == (int *)0x0) {
          halt_baddata();
        }
                    /* WARNING: Could not recover jumptable at 0x01680858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x3f8))
                  (piVar2,*(undefined4 *)(unaff_r8 + 0x54),*(undefined4 *)(*piVar2 + 0x3fc));
        return;
      }
    }
    return;
  }
  if (iVar3 != 1) {
    if (iVar3 != 0) {
      return;
    }
    if (*(uint *)(unaff_r5 + 0xc) < 4) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    puVar4 = (undefined4 *)
             func_0x006733fc(*(undefined4 *)(unaff_r5 + 0x1c),
                             **(undefined4 **)(_FF1622_T04172_M0004_FTfQjP + 0x168057c));
    uVar1 = puVar4[1];
    *(undefined4 *)(unaff_r8 + 0x48) = *puVar4;
    *(undefined4 *)(unaff_r8 + 0x4c) = uVar1;
    if (*(uint *)(unaff_r5 + 0xc) < 5) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar2 = *(int **)(unaff_r5 + 0x20);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else if (*piVar2 != **(int **)(_UNK_01680b40 + 0x16805c0)) {
      func_0x007d5514(&uStack00000008,*(undefined4 *)(*piVar2 + 0x20));
      uVar1 = func_0x007a0650(uStack00000008);
      piVar2 = (int *)0x0;
      func_0x0079f670(uVar1,0,0);
      func_0x007dba24(&uStack00000008);
    }
    *(int **)(unaff_r8 + 0x50) = piVar2;
    if (*(uint *)(unaff_r5 + 0xc) < 3) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    puVar4 = (undefined4 *)
             func_0x006733fc(*(undefined4 *)(unaff_r5 + 0x18),
                             **(undefined4 **)(_FF1622_T04172_M0005_BindWithVehicle + 0x168088c));
    uVar13 = *puVar4;
    uVar1 = puVar4[1];
    uVar12 = puVar4[2];
    if (*(int *)(unaff_r8 + 0x60) == 0) {
      halt_baddata();
    }
    iVar3 = func_0x0280a17c(*(int *)(unaff_r8 + 0x60),0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    func_0x02a024d8(iVar3,uVar13,uVar1,uVar12);
    func_0x01680b48();
    func_0x01680d30();
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_01680afc + 0x1680608) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01680afc + 0x1680608) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_01680b00 + 0x1680630) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01680b00 + 0x1680630) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011dced4(0);
  if (((*(byte *)(**(int **)(_UNK_01680b04 + 0x1680664) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01680b04 + 0x1680664) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x02920b48(iVar3,0,0);
  if (iVar5 != 0) {
    return;
  }
  if (iVar3 == 0) {
    halt_baddata();
  }
  lVar14 = func_0x0081ff5c(iVar3,0);
  iVar3 = **(int **)(_UNK_01680b08 + 0x16806cc);
  if (lVar14 == *(longlong *)(unaff_r8 + 0x48)) {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_01680b18 + 0x1680704));
    uVar1 = func_0x007b3b9c(**(undefined4 **)
                              (FF1622_LevelReviveTower_private_void_Update_0168071C + _UNK_01680b1c)
                            ,0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    uVar1 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_01680b20 + 0x1680748),uVar1,0);
  }
  else {
    if (((*(ushort *)(iVar3 + 0xbe) & 0x200) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_01680b0c + 0x168092c));
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_01680b10 + 0x1680944),1);
    iVar5 = *(int *)(unaff_r8 + 0x50);
    if (piVar2 == (int *)0x0) {
      halt_baddata();
    }
    if ((iVar5 != 0) && (iVar6 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar2 + 0x20)), iVar6 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if (piVar2[3] == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar2[4] = iVar5;
    if (iVar3 == 0) {
      halt_baddata();
    }
    uVar1 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_01680b14 + 0x16809d4),piVar2,0);
    func_0x01680e88();
  }
  if (((*(byte *)(**(int **)(_UNK_01680b24 + 0x16809f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01680b24 + 0x16809f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar2 = (int *)func_0x011c46dc(0);
  if (piVar2 != (int *)0x0) {
    iVar3 = **(int **)(_UNK_01680b28 + 0x1680a38);
    if (((uint)*(byte *)(iVar3 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) == iVar3)) {
      piVar10 = (int *)0x0;
      if ((uint)*(byte *)(iVar3 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3) {
          piVar2 = (int *)0x0;
        }
        piVar10 = piVar2;
      }
      uVar12 = unaff_r11[-3];
      uVar13 = unaff_r11[-1];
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
      iVar3 = piVar10[0x15];
      if (((*(byte *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00933e38 + 0x933d60) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x02920b48(iVar3,0,0);
      if (iVar3 == 0) {
        piVar2 = (int *)piVar10[0x15];
      }
      else {
        iVar3 = **(int **)(_UNK_00933e3c + 0x933da0);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(_UNK_00933e40 + 0x933dc8);
        }
        uVar7 = **(undefined4 **)(iVar3 + 0x5c);
        unaff_r11[-6] = **(undefined4 **)(_UNK_00933e44 + 0x933ddc);
        piVar2 = (int *)func_0x01f2583c(piVar10,uVar7,0,0);
        piVar10[0x15] = (int)piVar2;
      }
      if (piVar2 != (int *)0x0) {
        uVar7 = unaff_r11[-4];
        uVar8 = unaff_r11[-3];
        uVar9 = unaff_r11[-2];
        uVar11 = unaff_r11[-1];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = uVar13;
        unaff_r11[-2] = uVar12;
        unaff_r11[-3] = uVar11;
        unaff_r11[-4] = uVar9;
        unaff_r11[-5] = uVar8;
        unaff_r11[-6] = uVar7;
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
            iVar5 = *(int *)(iVar3 + 0x20);
            iVar3 = *(int *)(iVar3 + 0x24);
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            uVar1 = func_0x024f53cc(iVar5,0);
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
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


