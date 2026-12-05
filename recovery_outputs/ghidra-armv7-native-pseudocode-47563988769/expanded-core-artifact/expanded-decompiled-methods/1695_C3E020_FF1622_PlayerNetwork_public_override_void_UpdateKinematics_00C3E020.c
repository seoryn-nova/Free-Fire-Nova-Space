/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3E020
 * Type: PlayerNetwork
 * IL2CPP signature: public override void UpdateKinematics(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_UpdateKinematics_00C3E020
 * Function entry: 00c3e020
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00ad0998: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00ad0a0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00ad0a80: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_UpdateKinematics_00C3E020(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r5;
  int iVar11;
  undefined4 uVar12;
  undefined4 unaff_r7;
  int *piVar13;
  undefined4 unaff_r8;
  undefined4 uVar14;
  undefined4 unaff_r9;
  undefined4 *puVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  int in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  undefined1 *in_stack_00000014;
  undefined1 uStack00000018;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar6 = func_0x02920b48();
  if (iVar6 == 0) {
    uVar7 = *(undefined4 *)(unaff_r4 + 0xc);
  }
  else {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x020903f4();
    *(undefined4 *)(unaff_r4 + 0xc) = uVar7;
  }
  if (((*(byte *)(**(int **)(iRam00c3e164 + 0xc3e088) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c3e164 + 0xc3e088) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x029326a4(uVar7,0,0);
  if (iVar6 != 1) {
    return;
  }
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x014404f4(iVar6,0);
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01438f84(iVar6,0);
  if (iVar6 != 1) {
    return;
  }
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01438f7c(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = in_stack_00000008;
  iVar1 = in_stack_00000004;
  in_stack_00000008 = in_stack_00000000;
  uVar17 = 0;
  if (((*(int *)(iVar6 + 0x68) == 0) ||
      (uVar17 = func_0x00cb71e8(*(int *)(iVar6 + 0x68),0), (int)uVar17 != 1)) ||
     (uVar17 = uVar17 & 0xffffffff00000000, *(char *)(iVar6 + 0xf4) == '\0')) {
    uVar3 = (uint)uVar17;
    iVar8 = *(int *)(iVar6 + 100);
    if (iVar8 != 0) {
      uVar3 = (uint)*(byte *)(iVar6 + 0xf5);
    }
    if (iVar8 == 0 || uVar3 == 0) {
      return;
    }
    iVar11 = *(int *)(iVar6 + 0x58);
    if (iVar11 == 0) {
      func_0x0079f71c(0,(int)(uVar17 >> 0x20));
    }
  }
  else {
    iVar11 = *(int *)(iVar6 + 0x58);
    iVar8 = *(int *)(iVar6 + 0x68);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
  }
  iVar6 = in_stack_00000008;
  in_stack_00000000 = unaff_r7;
  in_stack_00000004 = unaff_r8;
  in_stack_00000008 = unaff_r9;
  if (*(char *)(_UNK_00ad1b10 + 0xad0dec) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00ad1b14 + 0xad0e00),iVar8,0);
    *(undefined1 *)(_UNK_00ad1b18 + 0xad0e14) = 1;
  }
  if (iVar8 == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(iVar11 + 0x38);
  uVar12 = *(undefined4 *)(iVar8 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_00ad1b1c + 0xad0e2c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad1b1c + 0xad0e2c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01f91f84(uVar12,uVar7,0);
  if (iVar4 == 1) {
    uVar7 = *(undefined4 *)(iVar11 + 0xc);
    if (((*(byte *)(**(int **)(_UNK_00ad1b20 + 0xad0e70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00ad1b20 + 0xad0e70) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x029326a4(uVar7,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00ad1b24 + 0xad0eb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad1b24 + 0xad0eb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1b28 + 0xad0ed8));
      uVar12 = *(undefined4 *)(iVar11 + 0xc);
      uVar7 = *(undefined4 *)(iVar11 + 0x38);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar4,uVar7,uVar12,1,0);
      *(undefined4 *)(iVar11 + 0xc) = 0;
    }
    if (*(char *)(iVar11 + 0x60) == '\0') {
      uVar7 = *(undefined4 *)(iVar8 + 0xc);
      iVar4 = **(int **)(_UNK_00ad1b2c + 0xad0f34);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(&LAB_00ad0f5c + _UNK_00ad1b30);
      }
      iVar4 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar4 + 0x5c),0);
      if (iVar4 != 1) goto LAB_00ad1160;
      uVar7 = *(undefined4 *)(iVar11 + 0x48);
      if (((*(byte *)(**(int **)(_UNK_00ad1b3c + 0xad0f88) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad1b3c + 0xad0f88) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x02920b48(uVar7,0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)(iVar11 + 0x5c);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        uVar7 = func_0x01f6e130(iVar4,**(undefined4 **)(_UNK_00ad1b40 + 0xad0fe0),0);
        *(undefined4 *)(iVar11 + 0x48) = uVar7;
      }
      if (((*(byte *)(**(int **)(_UNK_00ad1b44 + 0xad0ff8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad1b44 + 0xad0ff8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1b48 + 0xad1020));
      uVar12 = *(undefined4 *)(iVar11 + 0x48);
      uVar7 = *(undefined4 *)(iVar8 + 0xc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      piVar5 = (int *)func_0x01f9431c(iVar4,uVar7,uVar12,0);
      iVar4 = _UNK_00ad1b50;
      piVar13 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != **(int **)(_UNK_00ad1b4c + 0xad1070)) {
          piVar5 = (int *)0x0;
        }
        piVar13 = piVar5;
      }
      *(int **)(iVar11 + 0xc) = piVar13;
      if (((*(byte *)(**(int **)(iVar4 + 0xad108c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar4 + 0xad108c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x029326a4(piVar13,0,0);
      if (iVar4 != 1) goto LAB_00ad11a0;
      func_0x00ad1c08(1,*(undefined4 *)(iVar11 + 0xc),0);
      iVar4 = *(int *)(iVar11 + 0xc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x02812ee8(iVar4,0);
      uVar7 = *(undefined4 *)(iVar8 + 0x18);
      uVar12 = *(undefined4 *)(iVar8 + 0x1c);
      uVar14 = *(undefined4 *)(iVar8 + 0x20);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a0318c(iVar4,uVar7,uVar12,uVar14,0);
      iVar4 = *(int *)(iVar11 + 0xc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = func_0x02090a88(iVar4,**(undefined4 **)(_UNK_00ad1b54 + 0xad1144));
      *(undefined4 *)(iVar11 + 0x58) = uVar7;
      uVar7 = *(undefined4 *)(iVar8 + 0xc);
    }
    else {
LAB_00ad1160:
      iVar4 = **(int **)(_UNK_00ad1b34 + 0xad116c);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(&LAB_00ad1194 + _UNK_00ad1b38);
      }
      uVar7 = **(undefined4 **)(iVar4 + 0x5c);
    }
    *(undefined4 *)(iVar11 + 0x38) = uVar7;
  }
LAB_00ad11a0:
  uVar12 = *(undefined4 *)(iVar11 + 0x34);
  uVar7 = *(undefined4 *)(iVar8 + 8);
  if (((*(byte *)(**(int **)(_UNK_00ad1b58 + 0xad11b4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad1b58 + 0xad11b4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01f91f84(uVar7,uVar12,0);
  if (iVar4 == 1) {
    uVar7 = *(undefined4 *)(iVar11 + 8);
    if (((*(byte *)(**(int **)(_UNK_00ad1b5c + 0xad11f8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00ad1b5c + 0xad11f8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x029326a4(uVar7,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00ad1b60 + 0xad1238) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad1b60 + 0xad1238) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1b64 + 0xad1260));
      uVar12 = *(undefined4 *)(iVar11 + 8);
      uVar7 = *(undefined4 *)(iVar11 + 0x34);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar4,uVar7,uVar12,1,0);
      *(undefined4 *)(iVar11 + 8) = 0;
    }
    if (*(char *)(iVar11 + 0x60) == '\0') {
      uVar7 = *(undefined4 *)(iVar8 + 8);
      iVar4 = **(int **)(_UNK_00ad1b68 + 0xad12bc);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(&LAB_00ad12e4 + _UNK_00ad1b6c);
      }
      iVar4 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar4 + 0x5c),0);
      if (iVar4 != 1) goto LAB_00ad145c;
      uVar7 = *(undefined4 *)(iVar11 + 0x44);
      if (((*(byte *)(**(int **)(_FF1622_T10042_M0000_ctor + 0xad1310) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_FF1622_T10042_M0000_ctor + 0xad1310) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x02920b48(uVar7,0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)(iVar11 + 0x5c);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        uVar7 = func_0x01f6e130(iVar4,**(undefined4 **)(_UNK_00ad1b7c + 0xad1368),0);
        *(undefined4 *)(iVar11 + 0x44) = uVar7;
      }
      if (((*(byte *)(**(int **)(_FF1622_T10042_M0002_Pos2Pixel + 0xad1380) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_FF1622_T10042_M0002_Pos2Pixel + 0xad1380) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1b84 + 0xad13a8));
      uVar12 = *(undefined4 *)(iVar11 + 0x44);
      uVar7 = *(undefined4 *)(iVar8 + 8);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      piVar5 = (int *)func_0x01f9431c(iVar4,uVar7,uVar12,0);
      iVar4 = _UNK_00ad1b8c;
      piVar13 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != **(int **)(_UNK_00ad1b88 + 0xad13f8)) {
          piVar5 = (int *)0x0;
        }
        piVar13 = piVar5;
      }
      *(int **)(iVar11 + 8) = piVar13;
      if (((*(byte *)(**(int **)(iVar4 + 0xad1414) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar4 + 0xad1414) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x029326a4(piVar13,0,0);
      if (iVar4 != 1) goto LAB_00ad149c;
      func_0x00ad1c08(1,*(undefined4 *)(iVar11 + 8),0);
      uVar7 = *(undefined4 *)(iVar8 + 8);
    }
    else {
LAB_00ad145c:
      iVar4 = **(int **)(_UNK_00ad1b70 + 0xad1468);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(&LAB_00ad1490 + _UNK_00ad1b74);
      }
      uVar7 = **(undefined4 **)(iVar4 + 0x5c);
    }
    *(undefined4 *)(iVar11 + 0x34) = uVar7;
  }
LAB_00ad149c:
  uVar12 = *(undefined4 *)(iVar11 + 0x3c);
  uVar7 = *(undefined4 *)(iVar8 + 0x10);
  if (((*(byte *)(**(int **)(_UNK_00ad1b90 + 0xad14b0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad1b90 + 0xad14b0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01f91f84(uVar7,uVar12,0);
  if (iVar4 == 1) {
    uVar7 = *(undefined4 *)(iVar11 + 0x10);
    if (((*(byte *)(**(int **)(_UNK_00ad1b94 + 0xad14f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00ad1b94 + 0xad14f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x029326a4(uVar7,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00ad1b98 + 0xad1534) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad1b98 + 0xad1534) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1b9c + 0xad155c));
      uVar12 = *(undefined4 *)(iVar11 + 0x10);
      uVar7 = *(undefined4 *)(iVar11 + 0x3c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar4,uVar7,uVar12,1,0);
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
    if (*(char *)(iVar11 + 0x60) == '\0') {
      uVar7 = *(undefined4 *)(iVar8 + 0x10);
      iVar4 = **(int **)(_UNK_00ad1ba0 + 0xad15b8);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(&LAB_00ad15e0 + _UNK_00ad1ba4);
      }
      iVar4 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar4 + 0x5c),0);
      if (iVar4 == 1) {
        uVar7 = *(undefined4 *)(iVar11 + 0x4c);
        if (((*(byte *)(**(int **)(_UNK_00ad1bb0 + 0xad160c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00ad1bb0 + 0xad160c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x02920b48(uVar7,0,0);
        if (iVar4 == 1) {
          iVar4 = *(int *)(iVar11 + 0x5c);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          uVar7 = func_0x01f6e130(iVar4,**(undefined4 **)(_UNK_00ad1bb4 + 0xad1664),0);
          *(undefined4 *)(iVar11 + 0x4c) = uVar7;
        }
        if (((*(byte *)(**(int **)(_UNK_00ad1bb8 + 0xad167c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00ad1bb8 + 0xad167c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1bbc + 0xad16a4));
        uVar12 = *(undefined4 *)(iVar11 + 0x4c);
        uVar7 = *(undefined4 *)(iVar8 + 0x10);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        piVar5 = (int *)func_0x01f9431c(iVar4,uVar7,uVar12,0);
        iVar4 = _UNK_00ad1bc4;
        piVar13 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != **(int **)(_UNK_00ad1bc0 + 0xad16f4)) {
            piVar5 = (int *)0x0;
          }
          piVar13 = piVar5;
        }
        *(int **)(iVar11 + 0x10) = piVar13;
        piVar5 = *(int **)(iVar4 + 0xad1714);
        *(undefined4 *)(iVar11 + 0x3c) = *(undefined4 *)(iVar8 + 0x10);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x029326a4(piVar13,0,0);
        if (iVar4 == 1) {
          func_0x00ad1c08(1,*(undefined4 *)(iVar11 + 0x10),0);
          iVar4 = *(int *)(iVar11 + 0x10);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          uVar7 = func_0x02090a88(iVar4,**(undefined4 **)(_UNK_00ad1bc8 + 0xad1778));
          *(undefined4 *)(iVar11 + 0x54) = uVar7;
        }
        goto LAB_00ad17c8;
      }
    }
    iVar4 = **(int **)(_UNK_00ad1ba8 + 0xad1794);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(&LAB_00ad17bc + _UNK_00ad1bac);
    }
    *(undefined4 *)(iVar11 + 0x3c) = **(undefined4 **)(iVar4 + 0x5c);
  }
LAB_00ad17c8:
  uVar12 = *(undefined4 *)(iVar11 + 0x40);
  uVar7 = *(undefined4 *)(iVar8 + 0x14);
  if (((*(byte *)(**(int **)(_UNK_00ad1bcc + 0xad17dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad1bcc + 0xad17dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01f91f84(uVar7,uVar12,0);
  if (iVar4 == 1) {
    uVar7 = *(undefined4 *)(iVar11 + 0x14);
    if (((*(byte *)(**(int **)(_UNK_00ad1bd0 + 0xad1820) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00ad1bd0 + 0xad1820) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x029326a4(uVar7,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00ad1bd4 + 0xad1860) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad1bd4 + 0xad1860) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1bd8 + 0xad1888));
      uVar12 = *(undefined4 *)(iVar11 + 0x14);
      uVar7 = *(undefined4 *)(iVar11 + 0x40);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar4,uVar7,uVar12,1,0);
      *(undefined4 *)(iVar11 + 0x14) = 0;
    }
    if (*(char *)(iVar11 + 0x60) == '\0') {
      uVar7 = *(undefined4 *)(iVar8 + 0x14);
      iVar4 = **(int **)(_UNK_00ad1bdc + 0xad18e4);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = **(int **)(&LAB_00ad190c + _UNK_00ad1be0);
      }
      iVar4 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar4 + 0x5c),0);
      if (iVar4 == 1) {
        uVar7 = *(undefined4 *)(iVar11 + 0x50);
        if (((*(byte *)(**(int **)(_UNK_00ad1bec + 0xad1938) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00ad1bec + 0xad1938) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x02920b48(uVar7,0,0);
        if (iVar4 == 1) {
          iVar4 = *(int *)(iVar11 + 0x5c);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          uVar7 = func_0x01f6e130(iVar4,**(undefined4 **)(_UNK_00ad1bf0 + 0xad1990),0);
          *(undefined4 *)(iVar11 + 0x50) = uVar7;
        }
        if (((*(byte *)(**(int **)(_UNK_00ad1bf4 + 0xad19a8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00ad1bf4 + 0xad19a8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00ad1bf8 + 0xad19d0));
        uVar12 = *(undefined4 *)(iVar11 + 0x50);
        uVar7 = *(undefined4 *)(iVar8 + 0x14);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        piVar5 = (int *)func_0x01f9431c(iVar4,uVar7,uVar12,0);
        iVar4 = _UNK_00ad1c00;
        piVar13 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != **(int **)(_UNK_00ad1bfc + 0xad1a20)) {
            piVar5 = (int *)0x0;
          }
          piVar13 = piVar5;
        }
        *(int **)(iVar11 + 0x14) = piVar13;
        piVar5 = *(int **)(iVar4 + 0xad1a40);
        *(undefined4 *)(iVar11 + 0x40) = *(undefined4 *)(iVar8 + 0x14);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x029326a4(piVar13,0,0);
        if (iVar8 == 1) {
          func_0x00ad1c08(1,*(undefined4 *)(iVar11 + 0x14),0);
          iVar8 = *(int *)(iVar11 + 0x14);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          uVar7 = func_0x02090a88(iVar8,**(undefined4 **)(_UNK_00ad1c04 + 0xad1aa4));
          *(undefined4 *)(iVar11 + 0x54) = uVar7;
        }
        goto LAB_00ad0838;
      }
    }
    iVar8 = **(int **)(_UNK_00ad1be4 + 0xad1ac0);
    if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
      func_0x00785150();
      iVar8 = **(int **)(&LAB_00ad1ae8 + _UNK_00ad1be8);
    }
    *(undefined4 *)(iVar11 + 0x40) = **(undefined4 **)(iVar8 + 0x5c);
  }
LAB_00ad0838:
  func_0x00ad0638(iVar11,1);
  uVar14 = in_stack_00000008;
  uVar12 = in_stack_00000004;
  uVar7 = in_stack_00000000;
  in_stack_00000000 = iVar6;
  in_stack_00000004 = iVar1;
  in_stack_00000008 = iVar2;
  if (*(char *)(_UNK_00ad0afc + 0xad0850) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00ad0b00 + 0xad0864));
    *(undefined1 *)(_UNK_00ad0b04 + 0xad0878) = 1;
  }
  uVar9 = *(undefined4 *)(iVar11 + 0x5c);
  if (((*(byte *)(**(int **)(_FF1622_T10039_M0001_m__0 + 0xad0884) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_T10039_M0001_m__0 + 0xad0884) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x02920b48(uVar9,0,0);
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar11 + 0x5c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x020904dc(iVar6,**(undefined4 **)(_UNK_00ad0b0c + 0xad08d8));
    if (((*(byte *)(**(int **)(_UNK_00ad0b10 + 0xad08f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00ad0b10 + 0xad08f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(iVar6,0,0);
    if (iVar1 == 0) {
      uVar9 = *(undefined4 *)(iVar11 + 0xc);
      if (((*(byte *)(**(int **)(_UNK_00ad0b14 + 0xad0938) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad0b14 + 0xad0938) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x029326a4(uVar9,0,0);
      iVar1 = iVar11;
      puVar15 = &uStack00000010;
      if (iVar2 == 1) {
        iVar2 = *(int *)(iVar11 + 0xc);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        uVar9 = func_0x029f2f48(iVar6,0);
        iVar8 = iVar2;
        puVar16 = &LAB_00ad099c;
      }
      else {
        uVar9 = *(undefined4 *)(iVar11 + 8);
        if (((*(byte *)(**(int **)(_UNK_00ad0b18 + 0xad09ac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00ad0b18 + 0xad09ac) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x029326a4(uVar9,0,0);
        if (iVar2 == 1) {
          iVar2 = *(int *)(iVar11 + 8);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          uVar9 = func_0x029f2f48(iVar6,0);
          iVar8 = iVar2;
          puVar16 = &LAB_00ad0a10;
        }
        else {
          uVar9 = *(undefined4 *)(iVar11 + 0x10);
          if (((*(byte *)(**(int **)(_UNK_00ad0b1c + 0xad0a20) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00ad0b1c + 0xad0a20) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x029326a4(uVar9,0,0);
          if (iVar2 == 1) {
            iVar2 = *(int *)(iVar11 + 0x10);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            uVar9 = func_0x029f2f48(iVar6,0);
            iVar8 = iVar2;
            puVar16 = &LAB_00ad0a84;
          }
          else {
            uVar9 = *(undefined4 *)(iVar11 + 0x14);
            if (((*(byte *)(**(int **)(_UNK_00ad0b20 + 0xad0a94) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00ad0b20 + 0xad0a94) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(uVar9,0,0);
            if (iVar1 != 1) {
              return;
            }
            iVar2 = *(int *)(iVar11 + 0x14);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            uVar9 = func_0x029f2f48(iVar6,0);
            register0x00000054 = (BADSPACEBASE *)&uStack00000018;
            iVar1 = in_stack_00000000;
            iVar6 = in_stack_00000004;
            iVar8 = in_stack_00000008;
            puVar15 = uStack00000010;
            puVar16 = in_stack_00000014;
          }
        }
      }
      *(undefined1 **)((int)register0x00000054 + -4) = puVar16;
      *(undefined4 **)((int)register0x00000054 + -8) = puVar15;
      *(undefined4 *)((int)register0x00000054 + -0xc) = in_stack_0000000c;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar14;
      *(undefined4 *)((int)register0x00000054 + -0x14) = uVar12;
      *(undefined4 *)((int)register0x00000054 + -0x18) = uVar7;
      *(int *)((int)register0x00000054 + -0x1c) = iVar8;
      *(int *)((int)register0x00000054 + -0x20) = iVar6;
      *(int *)((int)register0x00000054 + -0x24) = iVar1;
      *(undefined4 *)((int)register0x00000054 + -0x28) = uVar9;
      if ((&FF1622_T10040_M0000_ctor)[_UNK_00ad0db0] == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_00ad0db4 + 0xad0b5c));
        *(undefined1 *)(_UNK_00ad0db8 + 0xad0b70) = 1;
      }
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x02812ee8(iVar2,0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x02a0322c(iVar6,0);
      if (((*(byte *)(**(int **)(_UNK_00ad0dbc + 0xad0bb8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00ad0dbc + 0xad0bb8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x02920b48(iVar6,0,0);
      if (iVar1 == 1) {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x02812ee8(iVar2,0);
      }
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x00bce2e0(iVar6,1,**(undefined4 **)(_UNK_00ad0dc0 + 0xad0c2c));
      if ((iVar6 != 0) && (uVar3 = *(uint *)(iVar6 + 0xc), 0 < (int)uVar3)) {
        uVar10 = 0;
        piVar13 = *(int **)(_UNK_00ad0dc4 + 0xad0c60);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)(&LAB_00ad0c68 + _UNK_00ad0dc8);
        do {
          if (uVar3 <= uVar10) {
            uVar7 = func_0x007a068c();
            func_0x0079f670(uVar7,0,0);
          }
          iVar1 = *(int *)(iVar6 + 0x10 + uVar10 * 4);
          uVar7 = 0;
          if (*(char *)(iVar11 + 0x61) != '\0') {
            uVar7 = *(undefined4 *)((int)register0x00000054 + -0x28);
          }
          if (iVar1 == 0) {
            func_0x0079f71c(0);
            func_0x029f2fe0(0,uVar7,0);
            func_0x0079f71c(0);
          }
          else {
            func_0x029f2fe0(iVar1,uVar7,0);
          }
          uVar7 = func_0x029f3d70(iVar1,0);
          if (((*(byte *)(*piVar13 + 0xbf) & 2) != 0) && (*(int *)(*piVar13 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x029326a4(uVar7,0,0);
          if (iVar2 == 1) {
            if (iVar1 == 0) {
              func_0x0079f71c(0);
              iVar2 = func_0x029f2f48(0,0);
              func_0x0079f71c(0);
            }
            else {
              iVar2 = func_0x029f2f48(iVar1,0);
            }
            iVar1 = func_0x029f3d70(iVar1,0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            if (iVar2 == 0) {
              func_0x02925f28(iVar1,**(undefined4 **)((int)register0x00000054 + -0x2c),0);
            }
            else {
              func_0x02925fcc();
            }
          }
          uVar3 = *(uint *)(iVar6 + 0xc);
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)uVar3);
      }
      return;
    }
  }
  return;
}


