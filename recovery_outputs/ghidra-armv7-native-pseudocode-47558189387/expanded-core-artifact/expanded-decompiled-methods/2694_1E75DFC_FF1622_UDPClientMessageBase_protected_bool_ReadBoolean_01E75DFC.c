/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75DFC
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected bool ReadBoolean(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_bool_ReadBoolean_01E75DFC
 * Function entry: 01e75dfc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_protected_bool_ReadBoolean_01E75DFC(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  int unaff_r10;
  int unaff_r11;
  
  if (*(char *)(_UNK_01e76500 + 0x1e75e08) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e76504 + 0x1e75e1c));
    *(undefined1 *)(_UNK_01e76508 + 0x1e75e30) = 1;
  }
  iVar21 = *(int *)(unaff_r10 + 0x10);
  uVar23 = *(undefined4 *)(unaff_r10 + 0x14);
  if (iVar21 == 0) {
    func_0x0079f71c(0);
  }
  FF1622_UDPSession_public_TeaDecTempBuffer_get_DecBuffer_01E76BE4(iVar21,uVar23);
  puVar20 = *(undefined4 **)(_UNK_01e7650c + 0x1e75e5c);
  puVar25 = *(undefined4 **)(_UNK_01e76510 + 0x1e75e68);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(_UNK_01e76514 + 0x1e75e70);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(_UNK_01e7651c + 0x1e75e7c);
  *(undefined4 *)(unaff_r11 + -0x30) = *(undefined4 *)(_UNK_01e76520 + 0x1e75e88);
  *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(_UNK_01e76524 + 0x1e75e94);
  *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(_UNK_01e76528 + 0x1e75ea0);
  *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(_UNK_01e7652c + 0x1e75eac);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(_UNK_01e76530 + 0x1e75eb8);
  puVar2 = *(undefined4 **)(_UNK_01e76534 + 0x1e75ec4);
  piVar3 = *(int **)(_UNK_01e76538 + 0x1e75ed0);
  piVar4 = *(int **)(_UNK_01e7653c + 0x1e75edc);
  puVar5 = *(undefined4 **)(_UNK_01e76558 + 0x1e75ee8);
  puVar6 = *(undefined4 **)(_UNK_01e7655c + 0x1e75ef4);
  piVar7 = *(int **)(_UNK_01e76560 + 0x1e75f00);
  puVar8 = *(undefined4 **)(_UNK_01e76564 + 0x1e75f0c);
  piVar9 = *(int **)(_UNK_01e76568 + 0x1e75f18);
  piVar10 = *(int **)(_UNK_01e76540 + 0x1e75f24);
  puVar11 = *(undefined4 **)(_UNK_01e76550 + 0x1e75f30);
  piVar12 = *(int **)(_UNK_01e76554 + 0x1e75f3c);
  piVar13 = *(int **)(_UNK_01e76548 + 0x1e75f48);
  piVar14 = *(int **)(_UNK_01e7654c + 0x1e75f54);
  piVar15 = *(int **)(_UNK_01e76544 + 0x1e75f60);
  piVar16 = *(int **)(_UNK_01e76518 + 0x1e75f6c);
  while( true ) {
    iVar21 = *(int *)(unaff_r10 + 0x14);
    if (iVar21 == 0) {
      func_0x0079f71c(0);
    }
    iVar21 = func_0x02d70ffc(iVar21,*puVar20);
    if (iVar21 < 1) break;
    iVar21 = *(int *)(unaff_r10 + 0x14);
    if (iVar21 == 0) {
      func_0x0079f71c(0);
    }
    iVar21 = func_0x02d70be4(iVar21,*puVar25);
    if (iVar21 == 0) {
      func_0x0079f71c(0);
    }
    iVar22 = *(int *)(iVar21 + 0xc);
    iVar17 = **(int **)(unaff_r11 + -0x28);
    if (((*(byte *)(iVar17 + 0xbf) & 2) != 0) && (*(int *)(iVar17 + 0x70) == 0)) {
      func_0x00785150();
      iVar17 = *piVar16;
    }
    if (*(int *)(*(int *)(iVar17 + 0x5c) + 0x2c) < iVar22) {
      piVar18 = (int *)func_0x007b3b9c(**(undefined4 **)(unaff_r11 + -0x2c),4);
      if (piVar18 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(unaff_r11 + -0x30) != 0) &&
         (iVar17 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x30),*(undefined4 *)(*piVar18 + 0x20)),
         iVar17 == 0)) {
        uVar23 = func_0x007a0dd8();
        func_0x0079f670(uVar23,0,0);
      }
      iVar17 = **(int **)(unaff_r11 + -0x34);
      if (piVar18[3] == 0) {
        uVar23 = func_0x007a068c();
        func_0x0079f670(uVar23,0,0);
      }
      piVar18[4] = iVar17;
      *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(iVar21 + 0xc);
      iVar17 = func_0x007add8c(**(undefined4 **)(unaff_r11 + -0x38),unaff_r11 + -0x20);
      if ((iVar17 != 0) &&
         (iVar22 = func_0x007ae0cc(iVar17,*(undefined4 *)(*piVar18 + 0x20)), iVar22 == 0)) {
        uVar23 = func_0x007a0dd8();
        func_0x0079f670(uVar23,0,0);
      }
      if ((uint)piVar18[3] < 2) {
        uVar23 = func_0x007a068c();
        func_0x0079f670(uVar23,0,0);
      }
      piVar18[5] = iVar17;
      if ((**(int **)(unaff_r11 + -0x3c) != 0) &&
         (iVar17 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x3c),*(undefined4 *)(*piVar18 + 0x20)),
         iVar17 == 0)) {
        uVar23 = func_0x007a0dd8();
        func_0x0079f670(uVar23,0,0);
      }
      iVar17 = **(int **)(unaff_r11 + -0x40);
      if ((uint)piVar18[3] < 3) {
        uVar23 = func_0x007a068c();
        func_0x0079f670(uVar23,0,0);
      }
      piVar18[6] = iVar17;
      *(undefined1 *)(unaff_r11 + -0x21) = *(undefined1 *)(iVar21 + 8);
      iVar17 = func_0x007add8c(*puVar2,unaff_r11 + -0x21);
      if ((iVar17 != 0) &&
         (iVar22 = func_0x007ae0cc(iVar17,*(undefined4 *)(*piVar18 + 0x20)), iVar22 == 0)) {
        uVar23 = func_0x007a0dd8();
        func_0x0079f670(uVar23,0,0);
      }
      if ((uint)piVar18[3] < 4) {
        uVar23 = func_0x007a068c();
        func_0x0079f670(uVar23,0,0);
      }
      piVar18[7] = iVar17;
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar23 = func_0x027b2fe0(piVar18,0);
      if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar23,0);
    }
    puVar26 = (undefined1 *)(iVar21 + 8);
    iVar17 = *(int *)(unaff_r10 + 0xc);
    uVar1 = *puVar26;
    if (iVar17 == 0) {
      func_0x0079f71c(0);
    }
    iVar17 = func_0x019c7668(iVar17,uVar1,0);
    if (iVar17 != 0) {
      iVar19 = *(int *)(iVar21 + 0x10);
      iVar22 = 0;
      if (iVar19 != 0) {
        iVar22 = *(int *)(iVar19 + 0xc);
      }
      if (iVar19 != 0 && iVar22 != 0) {
        iVar22 = *piVar10;
        if (((*(byte *)(iVar22 + 0xbf) & 2) != 0) && (*(int *)(iVar22 + 0x70) == 0)) {
          func_0x00785150();
          iVar22 = *piVar15;
        }
        if (*(int *)(*(int *)(iVar22 + 0x5c) + 0x28) == 0) {
          uVar24 = *(undefined4 *)(iVar21 + 0x10);
          uVar23 = func_0x007ade20(*puVar11);
          func_0x026d6c00(uVar23,uVar24,0);
          if (((*(byte *)(*piVar12 + 0xbf) & 2) != 0) && (*(int *)(*piVar12 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar21 = func_0x025c7dac(0);
          if (iVar21 == 0) {
            func_0x0079f71c(0);
          }
          iVar21 = func_0x025cc660(iVar21,uVar23,0,iVar17);
        }
        else {
          if (((*(byte *)(*piVar13 + 0xbf) & 2) != 0) && (*(int *)(*piVar13 + 0x70) == 0)) {
            func_0x00785150();
          }
          piVar18 = (int *)func_0x02c7bc98(0);
          iVar21 = *(int *)(iVar21 + 0x10);
          if (iVar21 == 0) {
            func_0x0079f71c(0);
          }
          if (piVar18 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar23 = (**(code **)(*piVar18 + 0x168))(piVar18,iVar21,0,*(undefined4 *)(iVar21 + 0xc));
          if (((*(byte *)(*piVar14 + 0xbf) & 2) != 0) && (*(int *)(*piVar14 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar21 = func_0x01987144(uVar23,iVar17,0);
        }
      }
      else {
        iVar21 = func_0x007ade20(*puVar5);
        func_0x0242fbd4(iVar21,0);
      }
      if (iVar21 == 0) {
        *(undefined1 *)(unaff_r11 + -0x22) = *puVar26;
        uVar23 = func_0x007add8c(*puVar6,unaff_r11 + -0x22);
        if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar23 = func_0x027b2a90(*puVar8,uVar23,0);
        if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x01362b34(uVar23,0);
      }
      else {
        piVar18 = *(int **)(unaff_r10 + 0x10);
        if (piVar18 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar17 = (**(code **)(*piVar18 + 0xe0))(piVar18,*(undefined4 *)(*piVar18 + 0xe4));
        if (iVar17 == 1) {
          iVar17 = *(int *)(unaff_r10 + 0xc);
          uVar1 = *puVar26;
          if (iVar17 == 0) {
            func_0x0079f71c(0);
          }
          func_0x019c7720(iVar17,uVar1,iVar21,0);
        }
      }
    }
  }
  return;
}


