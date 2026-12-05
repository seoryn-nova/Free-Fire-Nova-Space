/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC19418
 * Type: Vehicle
 * IL2CPP signature: public virtual void StopParachutEffect() { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_StopParachutEffect_00C19418
 * Function entry: 00c19418
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_StopParachutEffect_00C19418
               (int param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 *puVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  uint unaff_r5;
  int iVar16;
  ushort uVar17;
  uint unaff_r7;
  int unaff_r10;
  undefined4 uVar18;
  int unaff_r11;
  undefined4 uVar19;
  undefined1 in_ZR;
  float unaff_s16;
  float unaff_s18;
  uint in_stack_0000002c;
  
  while (!(bool)in_ZR) {
    unaff_r7 = unaff_r7 + 1;
    if (param_3 <= (unaff_r7 & 0xffff)) {
      puVar4 = (undefined4 *)func_0x0076bdec();
      goto LAB_00c1944c;
    }
    unaff_r5 = unaff_r7 & 0xffff;
    in_ZR = *(int *)(param_4 + unaff_r5 * 8) == param_2;
  }
  puVar4 = (undefined4 *)(param_1 + *(int *)(param_4 + unaff_r5 * 8 + 4) * 8 + 0xd0);
LAB_00c1944c:
  fVar5 = (float)(*(code *)*puVar4)();
  iVar14 = *(int *)(unaff_r10 + 0x70);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00870870(iVar14,unaff_s18 * fVar5,0);
  iVar14 = *(int *)(unaff_r10 + 0xd4);
  cVar1 = '\0';
  if (iVar14 != 0) {
    cVar1 = *(char *)(iVar14 + 0x2c);
  }
  if (iVar14 != 0 && cVar1 != '\0') {
    uVar15 = *(undefined4 *)(unaff_r10 + 0x70);
    if (((*(byte *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    in_stack_0000002c = func_0x029326a4(uVar15,0,0);
  }
  uVar6 = in_stack_0000002c;
  if (in_stack_0000002c == 0) {
    uVar6 = (uint)*(byte *)(unaff_r10 + 0x6d);
  }
  if (in_stack_0000002c == 0 && uVar6 == 0) {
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
  iVar14 = *piVar7;
  if (*(ushort *)(iVar14 + 0xb6) != 0) {
    uVar17 = 0;
    do {
      if (*(int *)(*(int *)(iVar14 + 0x58) + (uint)uVar17 * 8) ==
          **(int **)(_UNK_00c19974 + 0xc1951c)) {
        puVar4 = (undefined4 *)
                 (iVar14 + *(int *)(*(int *)(iVar14 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 0xd0);
        goto LAB_00c19570;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(ushort *)(iVar14 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar7,**(int **)(_UNK_00c19974 + 0xc1951c),2);
LAB_00c19570:
  fVar5 = (float)(*(code *)*puVar4)(piVar7,puVar4[1]);
  uVar15 = *(undefined4 *)(unaff_r10 + 0x70);
  if (((*(byte *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar14 = func_0x029326a4(uVar15,0,0);
  iVar16 = 0x20;
  uVar6 = 0;
  piVar7 = *(int **)(_UNK_00c19980 + 0xc195e4);
  piVar8 = *(int **)(_UNK_00c19988 + 0xc195f4);
  uVar15 = _UNK_00c1997c;
  if (iVar14 != 0) {
    uVar15 = 0x3f800000;
  }
  piVar9 = *(int **)(_UNK_00c1998c + 0xc19604);
  bVar3 = false;
LAB_00c19870:
  iVar14 = *(int *)(unaff_r10 + 0xcc);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar14 + 0xc) <= (int)uVar6) goto LAB_00c19890;
  if (uVar6 != 0) {
    iVar14 = *(int *)(unaff_r10 + 0xcc);
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar14 + 0xc) <= uVar6) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    iVar14 = iVar14 + iVar16;
    iVar11 = *piVar7;
    uVar19 = *(undefined4 *)(iVar14 + -0x10);
    uVar18 = *(undefined4 *)(iVar14 + -4);
    uVar13 = *(undefined4 *)(iVar14 + -8);
    uVar10 = *(undefined4 *)(iVar14 + -0xc);
    bVar2 = *(byte *)(iVar11 + 0xbf);
    *(int *)(unaff_r11 + -0x3c) = iVar16;
    if (((bVar2 & 2) != 0) && (*(int *)(iVar11 + 0x70) == 0)) {
      func_0x00785150(iVar11,uVar10,uVar13);
    }
    iVar14 = func_0x008a5d40(uVar19,uVar10,uVar13,uVar18);
    if (iVar14 == 0) {
      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar14 = func_0x011dcbb0(0);
      iVar16 = *(int *)(unaff_r11 + -0x3c);
      iVar11 = *(int *)(unaff_r10 + 0xcc);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = uVar6;
      if (*(uint *)(iVar11 + 0xc) <= uVar6) {
        uVar10 = func_0x007a068c();
        func_0x0079f670(uVar10,0,0);
        uVar12 = extraout_r1;
      }
      iVar11 = iVar11 + iVar16;
      uVar10 = *(undefined4 *)(iVar11 + -0x10);
      uVar13 = *(undefined4 *)(iVar11 + -0xc);
      if (iVar14 == 0) {
        func_0x0079f71c(0);
        uVar12 = extraout_r1_00;
      }
      iVar14 = func_0x009fab20(iVar14,uVar12,uVar10,uVar13);
      if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar11 = func_0x029326a4(iVar14,0,0);
      iVar16 = *(int *)(unaff_r11 + -0x3c);
      if (iVar11 == 1) {
        if (*(char *)(unaff_r10 + 0x6d) == '\0') {
          bVar3 = true;
LAB_00c19890:
          if (in_stack_0000002c == 1) {
            piVar7 = *(int **)(unaff_r10 + 0x70);
            if (piVar7 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            iVar14 = (**(code **)(*piVar7 + 0x250))(piVar7,*(undefined4 *)(*piVar7 + 0x254));
            if (iVar14 == 1) {
              iVar14 = *(int *)(unaff_r10 + 0x70);
              if (iVar14 == 0) {
                func_0x0079f71c(0);
              }
              if (bVar3) {
                func_0x00864500(iVar14,0);
              }
              else {
                func_0x00864494(iVar14,0);
              }
            }
          }
          goto LAB_00c19914;
        }
        if (iVar14 == 0) {
          func_0x0079f71c(0);
          func_0x00870870(0,unaff_s18 * fVar5,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x00870870(iVar14,unaff_s18 * fVar5,0);
        }
        func_0x008708c4(iVar14,uVar15,0);
        bVar3 = true;
      }
    }
    else {
      iVar16 = *(int *)(unaff_r11 + -0x3c);
    }
  }
  iVar16 = iVar16 + 0x18;
  uVar6 = uVar6 + 1;
  goto LAB_00c19870;
}


