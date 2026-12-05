/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC19400
 * Type: Vehicle
 * IL2CPP signature: public virtual void StartParachute() { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_StartParachute_00C19400
 * Function entry: 00c19400
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_StartParachute_00C19400
               (int param_1,int param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 *puVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ushort uVar16;
  uint uVar17;
  int unaff_r10;
  undefined4 uVar18;
  int unaff_r11;
  undefined4 uVar19;
  bool in_ZR;
  float unaff_s16;
  float unaff_s18;
  uint in_stack_0000002c;
  
  if (!in_ZR) {
    uVar17 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x58) + (uVar17 & 0xffff) * 8) == param_2) {
        puVar4 = (undefined4 *)
                 (param_1 + *(int *)(*(int *)(param_1 + 0x58) + (uVar17 & 0xffff) * 8 + 4) * 8 +
                 0xd0);
        goto LAB_00c1944c;
      }
      uVar17 = uVar17 + 1;
    } while ((uVar17 & 0xffff) < param_3);
  }
  puVar4 = (undefined4 *)func_0x0076bdec();
LAB_00c1944c:
  fVar5 = (float)(*(code *)*puVar4)();
  iVar13 = *(int *)(unaff_r10 + 0x70);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00870870(iVar13,unaff_s18 * fVar5,0);
  iVar13 = *(int *)(unaff_r10 + 0xd4);
  cVar1 = '\0';
  if (iVar13 != 0) {
    cVar1 = *(char *)(iVar13 + 0x2c);
  }
  if (iVar13 != 0 && cVar1 != '\0') {
    uVar14 = *(undefined4 *)(unaff_r10 + 0x70);
    if (((*(byte *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    in_stack_0000002c = func_0x029326a4(uVar14,0,0);
  }
  uVar17 = in_stack_0000002c;
  if (in_stack_0000002c == 0) {
    uVar17 = (uint)*(byte *)(unaff_r10 + 0x6d);
  }
  if (in_stack_0000002c == 0 && uVar17 == 0) {
LAB_00c19914:
    if ((*(char *)(unaff_r10 + 0x155) != '\0') &&
       (fVar5 = *(float *)(unaff_r10 + 0x15c) - unaff_s16, *(float *)(unaff_r10 + 0x158) = fVar5,
       fVar5 <= 0.0)) {
      *(undefined1 *)(unaff_r10 + 0x155) = 0;
    }
    return;
  }
  piVar6 = (int *)func_0x00c123d4();
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar13 = *piVar6;
  if (*(ushort *)(iVar13 + 0xb6) != 0) {
    uVar16 = 0;
    do {
      if (*(int *)(*(int *)(iVar13 + 0x58) + (uint)uVar16 * 8) ==
          **(int **)(_UNK_00c19974 + 0xc1951c)) {
        puVar4 = (undefined4 *)
                 (iVar13 + *(int *)(*(int *)(iVar13 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xd0);
        goto LAB_00c19570;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(ushort *)(iVar13 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c19974 + 0xc1951c),2);
LAB_00c19570:
  fVar5 = (float)(*(code *)*puVar4)(piVar6,puVar4[1]);
  uVar14 = *(undefined4 *)(unaff_r10 + 0x70);
  if (((*(byte *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar13 = func_0x029326a4(uVar14,0,0);
  iVar15 = 0x20;
  uVar17 = 0;
  piVar6 = *(int **)(_UNK_00c19980 + 0xc195e4);
  piVar7 = *(int **)(_UNK_00c19988 + 0xc195f4);
  uVar14 = _UNK_00c1997c;
  if (iVar13 != 0) {
    uVar14 = 0x3f800000;
  }
  piVar8 = *(int **)(_UNK_00c1998c + 0xc19604);
  bVar3 = false;
LAB_00c19870:
  iVar13 = *(int *)(unaff_r10 + 0xcc);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar13 + 0xc) <= (int)uVar17) goto LAB_00c19890;
  if (uVar17 != 0) {
    iVar13 = *(int *)(unaff_r10 + 0xcc);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar13 + 0xc) <= uVar17) {
      uVar9 = func_0x007a068c();
      func_0x0079f670(uVar9,0,0);
    }
    iVar13 = iVar13 + iVar15;
    iVar10 = *piVar6;
    uVar19 = *(undefined4 *)(iVar13 + -0x10);
    uVar18 = *(undefined4 *)(iVar13 + -4);
    uVar12 = *(undefined4 *)(iVar13 + -8);
    uVar9 = *(undefined4 *)(iVar13 + -0xc);
    bVar2 = *(byte *)(iVar10 + 0xbf);
    *(int *)(unaff_r11 + -0x3c) = iVar15;
    if (((bVar2 & 2) != 0) && (*(int *)(iVar10 + 0x70) == 0)) {
      func_0x00785150(iVar10,uVar9,uVar12);
    }
    iVar13 = func_0x008a5d40(uVar19,uVar9,uVar12,uVar18);
    if (iVar13 == 0) {
      if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar13 = func_0x011dcbb0(0);
      iVar15 = *(int *)(unaff_r11 + -0x3c);
      iVar10 = *(int *)(unaff_r10 + 0xcc);
      if (iVar10 == 0) {
        func_0x0079f71c(0);
      }
      uVar11 = uVar17;
      if (*(uint *)(iVar10 + 0xc) <= uVar17) {
        uVar9 = func_0x007a068c();
        func_0x0079f670(uVar9,0,0);
        uVar11 = extraout_r1;
      }
      iVar10 = iVar10 + iVar15;
      uVar9 = *(undefined4 *)(iVar10 + -0x10);
      uVar12 = *(undefined4 *)(iVar10 + -0xc);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
        uVar11 = extraout_r1_00;
      }
      iVar13 = func_0x009fab20(iVar13,uVar11,uVar9,uVar12);
      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar10 = func_0x029326a4(iVar13,0,0);
      iVar15 = *(int *)(unaff_r11 + -0x3c);
      if (iVar10 == 1) {
        if (*(char *)(unaff_r10 + 0x6d) == '\0') {
          bVar3 = true;
LAB_00c19890:
          if (in_stack_0000002c == 1) {
            piVar6 = *(int **)(unaff_r10 + 0x70);
            if (piVar6 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            iVar13 = (**(code **)(*piVar6 + 0x250))(piVar6,*(undefined4 *)(*piVar6 + 0x254));
            if (iVar13 == 1) {
              iVar13 = *(int *)(unaff_r10 + 0x70);
              if (iVar13 == 0) {
                func_0x0079f71c(0);
              }
              if (bVar3) {
                func_0x00864500(iVar13,0);
              }
              else {
                func_0x00864494(iVar13,0);
              }
            }
          }
          goto LAB_00c19914;
        }
        if (iVar13 == 0) {
          func_0x0079f71c(0);
          func_0x00870870(0,unaff_s18 * fVar5,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x00870870(iVar13,unaff_s18 * fVar5,0);
        }
        func_0x008708c4(iVar13,uVar14,0);
        bVar3 = true;
      }
    }
    else {
      iVar15 = *(int *)(unaff_r11 + -0x3c);
    }
  }
  iVar15 = iVar15 + 0x18;
  uVar17 = uVar17 + 1;
  goto LAB_00c19870;
}


