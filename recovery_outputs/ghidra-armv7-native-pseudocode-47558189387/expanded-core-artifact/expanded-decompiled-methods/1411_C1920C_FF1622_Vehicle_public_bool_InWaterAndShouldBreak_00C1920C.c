/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1920C
 * Type: Vehicle
 * IL2CPP signature: public bool InWaterAndShouldBreak() { }
 * Ghidra function: FF1622_Vehicle_public_bool_InWaterAndShouldBreak_00C1920C
 * Function entry: 00c1920c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_bool_InWaterAndShouldBreak_00C1920C(void)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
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
  code *in_r3;
  ushort uVar16;
  int unaff_r4;
  undefined4 uVar17;
  int iVar18;
  int unaff_r10;
  undefined4 uVar19;
  int unaff_r11;
  undefined4 uVar20;
  float unaff_s16;
  uint uStack0000002c;
  
  (*in_r3)();
  if (unaff_r4 == 1) {
    piVar4 = (int *)func_0x00c123d4();
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xb6) != 0) {
      uVar16 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8) ==
            **(int **)(_UNK_00c19960 + 0xc1924c)) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0x180);
          goto LAB_00c192a0;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(ushort *)(iVar5 + 0xb6));
    }
    puVar6 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00c19960 + 0xc1924c),0x18);
LAB_00c192a0:
    (*(code *)*puVar6)(piVar4);
    if (*(char *)(unaff_r10 + 0x6e) != '\0') {
      if (*(int *)(unaff_r10 + 0x100) == 1) {
        piVar4 = (int *)func_0x00c123d4();
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar5 = *piVar4;
        if (*(ushort *)(iVar5 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00c19964 + 0xc192fc)) {
              puVar6 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xf0);
              goto LAB_00c1936c;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar5 + 0xb6));
        }
        puVar6 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00c19964 + 0xc192fc),6);
LAB_00c1936c:
        fVar7 = (float)(*(code *)*puVar6)(piVar4,puVar6[1]);
      }
      else {
        iVar5 = *(int *)(unaff_r10 + 0x108);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        fVar7 = *(float *)(iVar5 + 0x48);
      }
      uVar17 = *(undefined4 *)(unaff_r10 + 0x70);
      if (((*(byte *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0x70) == 0)) {
        func_0x00785150();
      }
      uStack0000002c = 0;
      iVar5 = func_0x029326a4(uVar17,0,0);
      if (iVar5 == 1) {
        piVar4 = (int *)func_0x00c123d4();
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar5 = *piVar4;
        if (*(ushort *)(iVar5 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8 + _UNK_00c1996c)
               ) {
              puVar6 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xd0);
              goto LAB_00c1944c;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar5 + 0xb6));
        }
        puVar6 = (undefined4 *)
                 func_0x0076bdec(piVar4,**(int **)(
                                                  FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8
                                                  + _UNK_00c1996c),2);
LAB_00c1944c:
        fVar8 = (float)(*(code *)*puVar6)(piVar4,puVar6[1]);
        iVar5 = *(int *)(unaff_r10 + 0x70);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00870870(iVar5,fVar7 * fVar8,0);
      }
      iVar5 = *(int *)(unaff_r10 + 0xd4);
      cVar1 = '\0';
      if (iVar5 != 0) {
        cVar1 = *(char *)(iVar5 + 0x2c);
      }
      if (iVar5 != 0 && cVar1 != '\0') {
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
        piVar4 = (int *)func_0x00c123d4();
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar5 = *piVar4;
        if (*(ushort *)(iVar5 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00c19974 + 0xc1951c)) {
              puVar6 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xd0);
              goto LAB_00c19570;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar5 + 0xb6));
        }
        puVar6 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00c19974 + 0xc1951c),2);
LAB_00c19570:
        fVar8 = (float)(*(code *)*puVar6)(piVar4,puVar6[1]);
        uVar17 = *(undefined4 *)(unaff_r10 + 0x70);
        if (((*(byte *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x029326a4(uVar17,0,0);
        iVar18 = 0x20;
        uVar9 = 0;
        piVar4 = *(int **)(_UNK_00c19980 + 0xc195e4);
        piVar10 = *(int **)(_UNK_00c19988 + 0xc195f4);
        uVar17 = _UNK_00c1997c;
        if (iVar5 != 0) {
          uVar17 = 0x3f800000;
        }
        piVar11 = *(int **)(_UNK_00c1998c + 0xc19604);
        bVar3 = false;
LAB_00c19870:
        iVar5 = *(int *)(unaff_r10 + 0xcc);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        if (*(int *)(iVar5 + 0xc) <= (int)uVar9) goto LAB_00c19890;
        if (uVar9 == 0) {
LAB_00c19868:
          iVar18 = iVar18 + 0x18;
          uVar9 = uVar9 + 1;
          goto LAB_00c19870;
        }
        iVar5 = *(int *)(unaff_r10 + 0xcc);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar9) {
          uVar12 = func_0x007a068c();
          func_0x0079f670(uVar12,0,0);
        }
        iVar5 = iVar5 + iVar18;
        iVar13 = *piVar4;
        uVar20 = *(undefined4 *)(iVar5 + -0x10);
        uVar19 = *(undefined4 *)(iVar5 + -4);
        uVar15 = *(undefined4 *)(iVar5 + -8);
        uVar12 = *(undefined4 *)(iVar5 + -0xc);
        bVar2 = *(byte *)(iVar13 + 0xbf);
        *(int *)(unaff_r11 + -0x3c) = iVar18;
        if (((bVar2 & 2) != 0) && (*(int *)(iVar13 + 0x70) == 0)) {
          func_0x00785150(iVar13,uVar12,uVar15);
        }
        iVar5 = func_0x008a5d40(uVar20,uVar12,uVar15,uVar19);
        if (iVar5 != 0) {
          iVar18 = *(int *)(unaff_r11 + -0x3c);
          goto LAB_00c19868;
        }
        if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x011dcbb0(0);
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
        if (iVar5 == 0) {
          func_0x0079f71c(0);
          uVar14 = extraout_r1_00;
        }
        iVar5 = func_0x009fab20(iVar5,uVar14,uVar12,uVar15);
        if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar13 = func_0x029326a4(iVar5,0,0);
        iVar18 = *(int *)(unaff_r11 + -0x3c);
        if (iVar13 != 1) goto LAB_00c19868;
        if (*(char *)(unaff_r10 + 0x6d) != '\0') {
          if (iVar5 == 0) {
            func_0x0079f71c(0);
            func_0x00870870(0,fVar7 * fVar8,0);
            func_0x0079f71c(0);
          }
          else {
            func_0x00870870(iVar5,fVar7 * fVar8,0);
          }
          func_0x008708c4(iVar5,uVar17,0);
          bVar3 = true;
          goto LAB_00c19868;
        }
        bVar3 = true;
LAB_00c19890:
        if (uStack0000002c == 1) {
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
      }
    }
    if ((*(char *)(unaff_r10 + 0x155) != '\0') &&
       (fVar7 = *(float *)(unaff_r10 + 0x15c) - unaff_s16, *(float *)(unaff_r10 + 0x158) = fVar7,
       fVar7 <= 0.0)) {
      *(undefined1 *)(unaff_r10 + 0x155) = 0;
    }
  }
  return;
}


