/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1912C
 * Type: Vehicle
 * IL2CPP signature: public virtual bool IsGranded() { }
 * Ghidra function: FF1622_Vehicle_public_virtual_bool_IsGranded_00C1912C
 * Function entry: 00c1912c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_bool_IsGranded_00C1912C
               (int *param_1,float param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar13;
  undefined4 uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  bool in_ZR;
  undefined4 uVar22;
  uint uStack_5c;
  
  if (in_ZR) {
    param_4 = param_4 & 0xffff | 0x44380000;
  }
  if (*(char *)(_UNK_00c1994c + 0xc19174) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c19950 + 0xc19188),param_2,param_3,param_4);
    *(undefined1 *)(_UNK_00c19954 + 0xc1919c) = 1;
  }
  if (*(char *)((int)param_1 + 0x141) == '\0') {
    if (param_1[0x40] == 1) {
      iVar3 = **(int **)(_UNK_00c19958 + 0xc191c0);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(_UNK_00c1995c + 0xc191e8);
      }
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xaf7) != '\0') {
        iVar3 = func_0x00c173a0();
        (**(code **)(*param_1 + 0x2f8))(param_1,iVar3,*(undefined4 *)(*param_1 + 0x2fc));
        if (iVar3 != 1) {
          return;
        }
      }
      piVar4 = (int *)func_0x00c123d4(param_1);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = *piVar4;
      if (*(ushort *)(iVar3 + 0xb6) != 0) {
        uVar15 = 0;
        do {
          if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8) ==
              **(int **)(_UNK_00c19960 + 0xc1924c)) {
            puVar5 = (undefined4 *)
                     (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8 + 4) * 8 + 0x180);
            goto LAB_00c192a0;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(iVar3 + 0xb6));
      }
      puVar5 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00c19960 + 0xc1924c),0x18);
LAB_00c192a0:
      (*(code *)*puVar5)(piVar4,param_2,param_3,puVar5[1]);
    }
    if (*(char *)((int)param_1 + 0x6e) != '\0') {
      if (param_1[0x40] == 1) {
        piVar4 = (int *)func_0x00c123d4(param_1);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = *piVar4;
        if (*(ushort *)(iVar3 + 0xb6) != 0) {
          uVar15 = 0;
          do {
            if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8) ==
                **(int **)(_UNK_00c19964 + 0xc192fc)) {
              puVar5 = (undefined4 *)
                       (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8 + 4) * 8 + 0xf0);
              goto LAB_00c1936c;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ushort *)(iVar3 + 0xb6));
        }
        puVar5 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00c19964 + 0xc192fc),6);
LAB_00c1936c:
        fVar6 = (float)(*(code *)*puVar5)(piVar4,puVar5[1]);
      }
      else {
        iVar3 = param_1[0x42];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        fVar6 = *(float *)(iVar3 + 0x48);
      }
      iVar3 = param_1[0x1c];
      if (((*(byte *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c19968 + 0xc19390) + 0x70) == 0)) {
        func_0x00785150();
      }
      uStack_5c = 0;
      iVar3 = func_0x029326a4(iVar3,0,0);
      if (iVar3 == 1) {
        piVar4 = (int *)func_0x00c123d4(param_1);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = *piVar4;
        if (*(ushort *)(iVar3 + 0xb6) != 0) {
          uVar15 = 0;
          do {
            if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8) ==
                **(int **)(FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8 + _UNK_00c1996c)
               ) {
              puVar5 = (undefined4 *)
                       (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8 + 4) * 8 + 0xd0);
              goto LAB_00c1944c;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ushort *)(iVar3 + 0xb6));
        }
        puVar5 = (undefined4 *)
                 func_0x0076bdec(piVar4,**(int **)(
                                                  FF1622_Vehicle_public_virtual_void_StartOnBoard_00C193F8
                                                  + _UNK_00c1996c),2);
LAB_00c1944c:
        fVar7 = (float)(*(code *)*puVar5)(piVar4,puVar5[1]);
        iVar3 = param_1[0x1c];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00870870(iVar3,fVar6 * fVar7,0);
      }
      iVar3 = param_1[0x35];
      cVar1 = '\0';
      if (iVar3 != 0) {
        cVar1 = *(char *)(iVar3 + 0x2c);
      }
      if (iVar3 != 0 && cVar1 != '\0') {
        iVar3 = param_1[0x1c];
        if (((*(byte *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c19970 + 0xc194ac) + 0x70) == 0)) {
          func_0x00785150();
        }
        uStack_5c = func_0x029326a4(iVar3,0,0);
      }
      uVar8 = uStack_5c;
      if (uStack_5c == 0) {
        uVar8 = (uint)*(byte *)((int)param_1 + 0x6d);
      }
      if (uStack_5c != 0 || uVar8 != 0) {
        piVar4 = (int *)func_0x00c123d4(param_1);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = *piVar4;
        if (*(ushort *)(iVar3 + 0xb6) != 0) {
          uVar15 = 0;
          do {
            if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8) ==
                **(int **)(_UNK_00c19974 + 0xc1951c)) {
              puVar5 = (undefined4 *)
                       (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar15 * 8 + 4) * 8 + 0xd0);
              goto LAB_00c19570;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ushort *)(iVar3 + 0xb6));
        }
        puVar5 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00c19974 + 0xc1951c),2);
LAB_00c19570:
        fVar7 = (float)(*(code *)*puVar5)(piVar4,puVar5[1]);
        iVar3 = param_1[0x1c];
        if (((*(byte *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c19978 + 0xc19594) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x029326a4(iVar3,0,0);
        iVar16 = 0x20;
        uVar8 = 0;
        piVar4 = *(int **)(_UNK_00c19980 + 0xc195e4);
        piVar9 = *(int **)(_UNK_00c19988 + 0xc195f4);
        uVar22 = _UNK_00c1997c;
        if (iVar3 != 0) {
          uVar22 = 0x3f800000;
        }
        piVar10 = *(int **)(_UNK_00c1998c + 0xc19604);
        piVar11 = *(int **)(_UNK_00c19984 + 0xc19610);
        bVar2 = false;
LAB_00c19870:
        iVar3 = param_1[0x33];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        if (*(int *)(iVar3 + 0xc) <= (int)uVar8) goto LAB_00c19890;
        if (uVar8 == 0) {
LAB_00c19868:
          iVar16 = iVar16 + 0x18;
          uVar8 = uVar8 + 1;
          goto LAB_00c19870;
        }
        iVar3 = param_1[0x33];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          uVar12 = func_0x007a068c();
          func_0x0079f670(uVar12,0,0);
        }
        puVar5 = (undefined4 *)(iVar3 + iVar16);
        uVar19 = *puVar5;
        iVar3 = *piVar4;
        uVar21 = puVar5[-4];
        uVar20 = puVar5[-1];
        uVar14 = puVar5[-2];
        uVar12 = puVar5[-3];
        uVar18 = puVar5[1];
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150(iVar3,uVar12,uVar14);
          iVar3 = *piVar11;
        }
        puVar5 = *(undefined4 **)(iVar3 + 0x5c);
        iVar3 = func_0x008a5d40(uVar21,uVar12,uVar14,uVar20,uVar19,uVar18,*puVar5,puVar5[1],
                                puVar5[2],puVar5[3],puVar5[4],puVar5[5],0);
        if (iVar3 != 0) goto LAB_00c19868;
        if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011dcbb0(0);
        iVar17 = param_1[0x33];
        if (iVar17 == 0) {
          func_0x0079f71c(0);
        }
        uVar13 = uVar8;
        if (*(uint *)(iVar17 + 0xc) <= uVar8) {
          uVar12 = func_0x007a068c();
          func_0x0079f670(uVar12,0,0);
          uVar13 = extraout_r1;
        }
        puVar5 = (undefined4 *)(iVar17 + iVar16);
        uVar18 = *puVar5;
        uVar20 = puVar5[-4];
        uVar21 = puVar5[-3];
        uVar14 = puVar5[-1];
        uVar12 = puVar5[-2];
        uVar19 = puVar5[1];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
          uVar13 = extraout_r1_00;
        }
        iVar3 = func_0x009fab20(iVar3,uVar13,uVar20,uVar21,uVar12,uVar14,uVar18,uVar19,0,0);
        if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar17 = func_0x029326a4(iVar3,0,0);
        if (iVar17 != 1) goto LAB_00c19868;
        if (*(char *)((int)param_1 + 0x6d) != '\0') {
          if (iVar3 == 0) {
            func_0x0079f71c(0);
            func_0x00870870(0,fVar6 * fVar7,0);
            func_0x0079f71c(0);
          }
          else {
            func_0x00870870(iVar3,fVar6 * fVar7,0);
          }
          func_0x008708c4(iVar3,uVar22,0);
          bVar2 = true;
          goto LAB_00c19868;
        }
        bVar2 = true;
LAB_00c19890:
        if (uStack_5c == 1) {
          piVar4 = (int *)param_1[0x1c];
          if (piVar4 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar3 = (**(code **)(*piVar4 + 0x250))(piVar4,*(undefined4 *)(*piVar4 + 0x254));
          if (iVar3 == 1) {
            iVar3 = param_1[0x1c];
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            if (bVar2) {
              func_0x00864500(iVar3,0);
            }
            else {
              func_0x00864494(iVar3,0);
            }
          }
        }
      }
    }
    if ((*(char *)((int)param_1 + 0x155) != '\0') &&
       (param_1[0x56] = (int)((float)param_1[0x57] - param_2), (float)param_1[0x57] - param_2 <= 0.0
       )) {
      *(undefined1 *)((int)param_1 + 0x155) = 0;
    }
  }
  return;
}


