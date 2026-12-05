/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC193C4
 * Type: Vehicle
 * IL2CPP signature: public virtual void InitStateWithPlayer(bool LEhPRK[, byte CtbFWV, Player d{{ia], bool nRV|]Ha = False, int ]KfaOn = -1) { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_InitStateWithPlayer_00C193C4
 * Function entry: 00c193c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_InitStateWithPlayer_00C193C4(int param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  uint uVar8;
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
  int unaff_r10;
  undefined4 uVar18;
  int unaff_r11;
  undefined4 uVar19;
  float unaff_s16;
  float unaff_s18;
  uint in_stack_0000002c;
  
  if (param_1 == 1) {
    piVar4 = (int *)func_0x00c123d4();
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xb6) != 0) {
      uVar17 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar17 * 8) ==
            **(int **)(FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8 + _UNK_00c1996c)) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 0xd0);
          goto LAB_00c1944c;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(ushort *)(iVar5 + 0xb6));
    }
    puVar6 = (undefined4 *)
             func_0x0076bdec(piVar4,**(int **)(
                                              FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8
                                              + _UNK_00c1996c),2);
LAB_00c1944c:
    fVar7 = (float)(*(code *)*puVar6)(piVar4,puVar6[1]);
    iVar5 = *(int *)(unaff_r10 + 0x70);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00870870(iVar5,unaff_s18 * fVar7,0);
  }
  iVar5 = *(int *)(unaff_r10 + 0xd4);
  cVar1 = '\0';
  if (iVar5 != 0) {
    cVar1 = *(char *)(iVar5 + 0x2c);
  }
  if (iVar5 != 0 && cVar1 != '\0') {
    uVar15 = *(undefined4 *)(unaff_r10 + 0x70);
    if (((*(byte *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    in_stack_0000002c = func_0x029326a4(uVar15,0,0);
  }
  uVar8 = in_stack_0000002c;
  if (in_stack_0000002c == 0) {
    uVar8 = (uint)*(byte *)(unaff_r10 + 0x6d);
  }
  if (in_stack_0000002c == 0 && uVar8 == 0) {
LAB_00c19914:
    if ((*(char *)(unaff_r10 + 0x155) != '\0') &&
       (fVar7 = *(float *)(unaff_r10 + 0x15c) - unaff_s16, *(float *)(unaff_r10 + 0x158) = fVar7,
       fVar7 <= 0.0)) {
      *(undefined1 *)(unaff_r10 + 0x155) = 0;
    }
    return;
  }
  piVar4 = (int *)func_0x00c123d4();
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xb6) != 0) {
    uVar17 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar17 * 8) ==
          **(int **)(_UNK_00c19974 + 0xc1951c)) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 0xd0);
        goto LAB_00c19570;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(ushort *)(iVar5 + 0xb6));
  }
  puVar6 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00c19974 + 0xc1951c),2);
LAB_00c19570:
  fVar7 = (float)(*(code *)*puVar6)(piVar4,puVar6[1]);
  uVar15 = *(undefined4 *)(unaff_r10 + 0x70);
  if (((*(byte *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4(uVar15,0,0);
  iVar16 = 0x20;
  uVar8 = 0;
  piVar4 = *(int **)(_UNK_00c19980 + 0xc195e4);
  piVar9 = *(int **)(_UNK_00c19988 + 0xc195f4);
  uVar15 = _UNK_00c1997c;
  if (iVar5 != 0) {
    uVar15 = 0x3f800000;
  }
  piVar10 = *(int **)(_UNK_00c1998c + 0xc19604);
  bVar3 = false;
LAB_00c19870:
  iVar5 = *(int *)(unaff_r10 + 0xcc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar5 + 0xc) <= (int)uVar8) goto LAB_00c19890;
  if (uVar8 != 0) {
    iVar5 = *(int *)(unaff_r10 + 0xcc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar8) {
      uVar11 = func_0x007a068c();
      func_0x0079f670(uVar11,0,0);
    }
    iVar5 = iVar5 + iVar16;
    iVar12 = *piVar4;
    uVar19 = *(undefined4 *)(iVar5 + -0x10);
    uVar18 = *(undefined4 *)(iVar5 + -4);
    uVar14 = *(undefined4 *)(iVar5 + -8);
    uVar11 = *(undefined4 *)(iVar5 + -0xc);
    bVar2 = *(byte *)(iVar12 + 0xbf);
    *(int *)(unaff_r11 + -0x3c) = iVar16;
    if (((bVar2 & 2) != 0) && (*(int *)(iVar12 + 0x70) == 0)) {
      func_0x00785150(iVar12,uVar11,uVar14);
    }
    iVar5 = func_0x008a5d40(uVar19,uVar11,uVar14,uVar18);
    if (iVar5 == 0) {
      if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x011dcbb0(0);
      iVar16 = *(int *)(unaff_r11 + -0x3c);
      iVar12 = *(int *)(unaff_r10 + 0xcc);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      uVar13 = uVar8;
      if (*(uint *)(iVar12 + 0xc) <= uVar8) {
        uVar11 = func_0x007a068c();
        func_0x0079f670(uVar11,0,0);
        uVar13 = extraout_r1;
      }
      iVar12 = iVar12 + iVar16;
      uVar11 = *(undefined4 *)(iVar12 + -0x10);
      uVar14 = *(undefined4 *)(iVar12 + -0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
        uVar13 = extraout_r1_00;
      }
      iVar5 = func_0x009fab20(iVar5,uVar13,uVar11,uVar14);
      if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x029326a4(iVar5,0,0);
      iVar16 = *(int *)(unaff_r11 + -0x3c);
      if (iVar12 == 1) {
        if (*(char *)(unaff_r10 + 0x6d) == '\0') {
          bVar3 = true;
LAB_00c19890:
          if (in_stack_0000002c == 1) {
            piVar4 = *(int **)(unaff_r10 + 0x70);
            if (piVar4 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            iVar5 = (**(code **)(*piVar4 + 0x250))(piVar4,*(undefined4 *)(*piVar4 + 0x254));
            if (iVar5 == 1) {
              iVar5 = *(int *)(unaff_r10 + 0x70);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              if (bVar3) {
                func_0x00864500(iVar5,0);
              }
              else {
                func_0x00864494(iVar5,0);
              }
            }
          }
          goto LAB_00c19914;
        }
        if (iVar5 == 0) {
          func_0x0079f71c(0);
          func_0x00870870(0,unaff_s18 * fVar7,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x00870870(iVar5,unaff_s18 * fVar7,0);
        }
        func_0x008708c4(iVar5,uVar15,0);
        bVar3 = true;
      }
    }
    else {
      iVar16 = *(int *)(unaff_r11 + -0x3c);
    }
  }
  iVar16 = iVar16 + 0x18;
  uVar8 = uVar8 + 1;
  goto LAB_00c19870;
}


