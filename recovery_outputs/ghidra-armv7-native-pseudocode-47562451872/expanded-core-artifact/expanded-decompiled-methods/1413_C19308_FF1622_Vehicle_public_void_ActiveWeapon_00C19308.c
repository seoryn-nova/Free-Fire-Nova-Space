/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC19308
 * Type: Vehicle
 * IL2CPP signature: public void ActiveWeapon(hZRsEYY ~~gGPa) { }
 * Ghidra function: FF1622_Vehicle_public_void_ActiveWeapon_00C19308
 * Function entry: 00c19308
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_ActiveWeapon_00C19308(int param_1,int param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  ushort uVar17;
  uint uVar18;
  int unaff_r10;
  undefined4 uVar19;
  int unaff_r11;
  undefined4 uVar20;
  float unaff_s16;
  uint uStack0000002c;
  
  uVar18 = 0;
  do {
    if (*(int *)(*(int *)(param_1 + 0x58) + (uVar18 & 0xffff) * 8) == param_2) {
      puVar4 = (undefined4 *)
               (param_1 + *(int *)(*(int *)(param_1 + 0x58) + (uVar18 & 0xffff) * 8 + 4) * 8 + 0xf0)
      ;
      goto LAB_00c1936c;
    }
    uVar18 = uVar18 + 1;
  } while ((uVar18 & 0xffff) < param_3);
  puVar4 = (undefined4 *)func_0x0076bdec();
LAB_00c1936c:
  fVar5 = (float)(*(code *)*puVar4)();
  uVar15 = *(undefined4 *)(unaff_r10 + 0x70);
  if (((*(byte *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack0000002c = 0;
  iVar6 = func_0x029326a4(uVar15,0,0);
  if (iVar6 == 1) {
    piVar7 = (int *)func_0x00c123d4();
    if (piVar7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar6 = *piVar7;
    if (*(ushort *)(iVar6 + 0xb6) != 0) {
      uVar17 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar17 * 8) ==
            **(int **)(FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8 + _UNK_00c1996c)) {
          puVar4 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 0xd0);
          goto LAB_00c1944c;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(ushort *)(iVar6 + 0xb6));
    }
    puVar4 = (undefined4 *)
             func_0x0076bdec(piVar7,**(int **)(
                                              FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8
                                              + _UNK_00c1996c),2);
LAB_00c1944c:
    fVar8 = (float)(*(code *)*puVar4)(piVar7,puVar4[1]);
    iVar6 = *(int *)(unaff_r10 + 0x70);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00870870(iVar6,fVar5 * fVar8,0);
  }
  iVar6 = *(int *)(unaff_r10 + 0xd4);
  cVar1 = '\0';
  if (iVar6 != 0) {
    cVar1 = *(char *)(iVar6 + 0x2c);
  }
  if (iVar6 != 0 && cVar1 != '\0') {
    uVar15 = *(undefined4 *)(unaff_r10 + 0x70);
    if (((*(byte *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack0000002c = func_0x029326a4(uVar15,0,0);
  }
  uVar18 = uStack0000002c;
  if (uStack0000002c == 0) {
    uVar18 = (uint)*(byte *)(unaff_r10 + 0x6d);
  }
  if (uStack0000002c == 0 && uVar18 == 0) {
LAB_00c19914:
    if ((*(char *)(unaff_r10 + 0x155) != '\0') &&
       (fVar5 = *(float *)(unaff_r10 + 0x15c) - unaff_s16, *(float *)(unaff_r10 + 0x158) = fVar5,
       fVar5 <= 0.0)) {
      *(undefined1 *)(unaff_r10 + 0x155) = 0;
    }
    return;
  }
  piVar7 = (int *)func_0x00c123d4();
  if (piVar7 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar6 = *piVar7;
  if (*(ushort *)(iVar6 + 0xb6) != 0) {
    uVar17 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar17 * 8) ==
          **(int **)(_UNK_00c19974 + 0xc1951c)) {
        puVar4 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 0xd0);
        goto LAB_00c19570;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(ushort *)(iVar6 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar7,**(int **)(_UNK_00c19974 + 0xc1951c),2);
LAB_00c19570:
  fVar8 = (float)(*(code *)*puVar4)(piVar7,puVar4[1]);
  uVar15 = *(undefined4 *)(unaff_r10 + 0x70);
  if (((*(byte *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x029326a4(uVar15,0,0);
  iVar16 = 0x20;
  uVar18 = 0;
  piVar7 = *(int **)(_UNK_00c19980 + 0xc195e4);
  piVar9 = *(int **)(_UNK_00c19988 + 0xc195f4);
  uVar15 = _UNK_00c1997c;
  if (iVar6 != 0) {
    uVar15 = 0x3f800000;
  }
  piVar10 = *(int **)(_UNK_00c1998c + 0xc19604);
  bVar3 = false;
LAB_00c19870:
  iVar6 = *(int *)(unaff_r10 + 0xcc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar6 + 0xc) <= (int)uVar18) goto LAB_00c19890;
  if (uVar18 != 0) {
    iVar6 = *(int *)(unaff_r10 + 0xcc);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar18) {
      uVar11 = func_0x007a068c();
      func_0x0079f670(uVar11,0,0);
    }
    iVar6 = iVar6 + iVar16;
    iVar12 = *piVar7;
    uVar20 = *(undefined4 *)(iVar6 + -0x10);
    uVar19 = *(undefined4 *)(iVar6 + -4);
    uVar14 = *(undefined4 *)(iVar6 + -8);
    uVar11 = *(undefined4 *)(iVar6 + -0xc);
    bVar2 = *(byte *)(iVar12 + 0xbf);
    *(int *)(unaff_r11 + -0x3c) = iVar16;
    if (((bVar2 & 2) != 0) && (*(int *)(iVar12 + 0x70) == 0)) {
      func_0x00785150(iVar12,uVar11,uVar14);
    }
    iVar6 = func_0x008a5d40(uVar20,uVar11,uVar14,uVar19);
    if (iVar6 == 0) {
      if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x011dcbb0(0);
      iVar16 = *(int *)(unaff_r11 + -0x3c);
      iVar12 = *(int *)(unaff_r10 + 0xcc);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      uVar13 = uVar18;
      if (*(uint *)(iVar12 + 0xc) <= uVar18) {
        uVar11 = func_0x007a068c();
        func_0x0079f670(uVar11,0,0);
        uVar13 = extraout_r1;
      }
      iVar12 = iVar12 + iVar16;
      uVar11 = *(undefined4 *)(iVar12 + -0x10);
      uVar14 = *(undefined4 *)(iVar12 + -0xc);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
        uVar13 = extraout_r1_00;
      }
      iVar6 = func_0x009fab20(iVar6,uVar13,uVar11,uVar14);
      if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x029326a4(iVar6,0,0);
      iVar16 = *(int *)(unaff_r11 + -0x3c);
      if (iVar12 == 1) {
        if (*(char *)(unaff_r10 + 0x6d) == '\0') {
          bVar3 = true;
LAB_00c19890:
          if (uStack0000002c == 1) {
            piVar7 = *(int **)(unaff_r10 + 0x70);
            if (piVar7 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            iVar6 = (**(code **)(*piVar7 + 0x250))(piVar7,*(undefined4 *)(*piVar7 + 0x254));
            if (iVar6 == 1) {
              iVar6 = *(int *)(unaff_r10 + 0x70);
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              if (bVar3) {
                func_0x00864500(iVar6,0);
              }
              else {
                func_0x00864494(iVar6,0);
              }
            }
          }
          goto LAB_00c19914;
        }
        if (iVar6 == 0) {
          func_0x0079f71c(0);
          func_0x00870870(0,fVar5 * fVar8,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x00870870(iVar6,fVar5 * fVar8,0);
        }
        func_0x008708c4(iVar6,uVar15,0);
        bVar3 = true;
      }
    }
    else {
      iVar16 = *(int *)(unaff_r11 + -0x3c);
    }
  }
  iVar16 = iVar16 + 0x18;
  uVar18 = uVar18 + 1;
  goto LAB_00c19870;
}


