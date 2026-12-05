/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1922C
 * Type: Vehicle
 * IL2CPP signature: public void AddWeapon(hZRsEYY ~~gGPa) { }
 * Ghidra function: FF1622_Vehicle_public_void_AddWeapon_00C1922C
 * Function entry: 00c1922c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_AddWeapon_00C1922C(void)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar14;
  undefined4 uVar15;
  ushort uVar16;
  undefined4 uVar17;
  int iVar18;
  int *unaff_r9;
  int unaff_r10;
  undefined4 uVar19;
  int unaff_r11;
  undefined4 uVar20;
  float unaff_s16;
  uint uStack0000002c;
  
  if (unaff_r9 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar4 = *unaff_r9;
  if (*(ushort *)(iVar4 + 0xb6) != 0) {
    uVar16 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8) ==
          **(int **)(_UNK_00c19960 + 0xc1924c)) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0x180);
        goto LAB_00c192a0;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(ushort *)(iVar4 + 0xb6));
  }
  puVar5 = (undefined4 *)func_0x0076bdec();
LAB_00c192a0:
  (*(code *)*puVar5)();
  if (*(char *)(unaff_r10 + 0x6e) != '\0') {
    if (*(int *)(unaff_r10 + 0x100) == 1) {
      piVar6 = (int *)func_0x00c123d4();
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar4 = *piVar6;
      if (*(ushort *)(iVar4 + 0xb6) != 0) {
        uVar16 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8) ==
              **(int **)(_UNK_00c19964 + 0xc192fc)) {
            puVar5 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xf0);
            goto LAB_00c1936c;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(ushort *)(iVar4 + 0xb6));
      }
      puVar5 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c19964 + 0xc192fc),6);
LAB_00c1936c:
      fVar7 = (float)(*(code *)*puVar5)(piVar6,puVar5[1]);
    }
    else {
      iVar4 = *(int *)(unaff_r10 + 0x108);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      fVar7 = *(float *)(iVar4 + 0x48);
    }
    uVar17 = *(undefined4 *)(unaff_r10 + 0x70);
    if (((*(byte *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack0000002c = 0;
    iVar4 = func_0x029326a4(uVar17,0,0);
    if (iVar4 == 1) {
      piVar6 = (int *)func_0x00c123d4();
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar4 = *piVar6;
      if (*(ushort *)(iVar4 + 0xb6) != 0) {
        uVar16 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8) ==
              **(int **)(FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8 + _UNK_00c1996c))
          {
            puVar5 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xd0);
            goto LAB_00c1944c;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(ushort *)(iVar4 + 0xb6));
      }
      puVar5 = (undefined4 *)
               func_0x0076bdec(piVar6,**(int **)(
                                                FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8
                                                + _UNK_00c1996c),2);
LAB_00c1944c:
      fVar8 = (float)(*(code *)*puVar5)(piVar6,puVar5[1]);
      iVar4 = *(int *)(unaff_r10 + 0x70);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00870870(iVar4,fVar7 * fVar8,0);
    }
    iVar4 = *(int *)(unaff_r10 + 0xd4);
    cVar1 = '\0';
    if (iVar4 != 0) {
      cVar1 = *(char *)(iVar4 + 0x2c);
    }
    if (iVar4 != 0 && cVar1 != '\0') {
      uVar17 = *(undefined4 *)(unaff_r10 + 0x70);
      if (((*(byte *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0x70) == 0)) {
        func_0x00785150();
      }
      uStack0000002c = func_0x029326a4(uVar17,0,0);
    }
    uVar9 = uStack0000002c;
    if (uStack0000002c == 0) {
      uVar9 = (uint)*(byte *)(unaff_r10 + 0x6d);
    }
    if (uStack0000002c != 0 || uVar9 != 0) {
      piVar6 = (int *)func_0x00c123d4();
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar4 = *piVar6;
      if (*(ushort *)(iVar4 + 0xb6) != 0) {
        uVar16 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8) ==
              **(int **)(_UNK_00c19974 + 0xc1951c)) {
            puVar5 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xd0);
            goto LAB_00c19570;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(ushort *)(iVar4 + 0xb6));
      }
      puVar5 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c19974 + 0xc1951c),2);
LAB_00c19570:
      fVar8 = (float)(*(code *)*puVar5)(piVar6,puVar5[1]);
      uVar17 = *(undefined4 *)(unaff_r10 + 0x70);
      if (((*(byte *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x029326a4(uVar17,0,0);
      iVar18 = 0x20;
      uVar9 = 0;
      piVar6 = *(int **)(_UNK_00c19980 + 0xc195e4);
      piVar10 = *(int **)(_UNK_00c19988 + 0xc195f4);
      uVar17 = _UNK_00c1997c;
      if (iVar4 != 0) {
        uVar17 = 0x3f800000;
      }
      piVar11 = *(int **)(_UNK_00c1998c + 0xc19604);
      bVar3 = false;
LAB_00c19870:
      iVar4 = *(int *)(unaff_r10 + 0xcc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar4 + 0xc) <= (int)uVar9) goto LAB_00c19890;
      if (uVar9 != 0) {
        iVar4 = *(int *)(unaff_r10 + 0xcc);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar9) {
          uVar12 = func_0x007a068c();
          func_0x0079f670(uVar12,0,0);
        }
        iVar4 = iVar4 + iVar18;
        iVar13 = *piVar6;
        uVar20 = *(undefined4 *)(iVar4 + -0x10);
        uVar19 = *(undefined4 *)(iVar4 + -4);
        uVar15 = *(undefined4 *)(iVar4 + -8);
        uVar12 = *(undefined4 *)(iVar4 + -0xc);
        bVar2 = *(byte *)(iVar13 + 0xbf);
        *(int *)(unaff_r11 + -0x3c) = iVar18;
        if (((bVar2 & 2) != 0) && (*(int *)(iVar13 + 0x70) == 0)) {
          func_0x00785150(iVar13,uVar12,uVar15);
        }
        iVar4 = func_0x008a5d40(uVar20,uVar12,uVar15,uVar19);
        if (iVar4 == 0) {
          if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x011dcbb0(0);
          iVar18 = *(int *)(unaff_r11 + -0x3c);
          iVar13 = *(int *)(unaff_r10 + 0xcc);
          if (iVar13 == 0) {
            func_0x0079f71c(0);
          }
          uVar14 = uVar9;
          if (*(uint *)(iVar13 + 0xc) <= uVar9) {
            uVar12 = func_0x007a068c();
            func_0x0079f670(uVar12,0,0);
            uVar14 = extraout_r1;
          }
          iVar13 = iVar13 + iVar18;
          uVar12 = *(undefined4 *)(iVar13 + -0x10);
          uVar15 = *(undefined4 *)(iVar13 + -0xc);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
            uVar14 = extraout_r1_00;
          }
          iVar4 = func_0x009fab20(iVar4,uVar14,uVar12,uVar15);
          if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar13 = func_0x029326a4(iVar4,0,0);
          iVar18 = *(int *)(unaff_r11 + -0x3c);
          if (iVar13 == 1) {
            if (*(char *)(unaff_r10 + 0x6d) == '\0') {
              bVar3 = true;
LAB_00c19890:
              if (uStack0000002c == 1) {
                piVar6 = *(int **)(unaff_r10 + 0x70);
                if (piVar6 == (int *)0x0) {
                  func_0x0079f71c(0);
                }
                iVar4 = (**(code **)(*piVar6 + 0x250))(piVar6,*(undefined4 *)(*piVar6 + 0x254));
                if (iVar4 == 1) {
                  iVar4 = *(int *)(unaff_r10 + 0x70);
                  if (iVar4 == 0) {
                    func_0x0079f71c(0);
                  }
                  if (bVar3) {
                    func_0x00864500(iVar4,0);
                  }
                  else {
                    func_0x00864494(iVar4,0);
                  }
                }
              }
              goto LAB_00c19914;
            }
            if (iVar4 == 0) {
              func_0x0079f71c(0);
              func_0x00870870(0,fVar7 * fVar8,0);
              func_0x0079f71c(0);
            }
            else {
              func_0x00870870(iVar4,fVar7 * fVar8,0);
            }
            func_0x008708c4(iVar4,uVar17,0);
            bVar3 = true;
          }
        }
        else {
          iVar18 = *(int *)(unaff_r11 + -0x3c);
        }
      }
      iVar18 = iVar18 + 0x18;
      uVar9 = uVar9 + 1;
      goto LAB_00c19870;
    }
  }
LAB_00c19914:
  if ((*(char *)(unaff_r10 + 0x155) != '\0') &&
     (fVar7 = *(float *)(unaff_r10 + 0x15c) - unaff_s16, *(float *)(unaff_r10 + 0x158) = fVar7,
     fVar7 <= 0.0)) {
    *(undefined1 *)(unaff_r10 + 0x155) = 0;
  }
  return;
}


