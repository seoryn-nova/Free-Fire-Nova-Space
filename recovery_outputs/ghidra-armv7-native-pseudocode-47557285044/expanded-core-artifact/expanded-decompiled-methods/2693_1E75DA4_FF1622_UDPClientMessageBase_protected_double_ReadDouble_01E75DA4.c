/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75DA4
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected double ReadDouble(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_double_ReadDouble_01E75DA4
 * Function entry: 01e75da4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_protected_double_ReadDouble_01E75DA4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int unaff_r4;
  undefined4 *puVar27;
  int *piVar28;
  int iVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  func_0x019c68bc();
  piVar28 = *(int **)(unaff_r4 + 0x10);
  if (piVar28 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = (**(code **)(*piVar28 + 0xe0))(piVar28,*(undefined4 *)(*piVar28 + 0xe4));
  if (iVar2 != 1) {
    return;
  }
  uStack_10 = in_stack_00000004;
  uStack_14 = in_stack_00000000;
  if (*(char *)(_UNK_01e76500 + 0x1e75e08) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e76504 + 0x1e75e1c));
    *(undefined1 *)(_UNK_01e76508 + 0x1e75e30) = 1;
  }
  iVar2 = *(int *)(unaff_r4 + 0x10);
  uVar30 = *(undefined4 *)(unaff_r4 + 0x14);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FF1622_UDPSession_public_TeaDecTempBuffer_get_DecBuffer_01E76BE4(iVar2,uVar30);
  puVar27 = *(undefined4 **)(_UNK_01e7650c + 0x1e75e5c);
  puVar32 = *(undefined4 **)(_UNK_01e76510 + 0x1e75e68);
  piVar28 = *(int **)(_UNK_01e76514 + 0x1e75e70);
  puVar3 = *(undefined4 **)(_UNK_01e7651c + 0x1e75e7c);
  piVar4 = *(int **)(_UNK_01e76520 + 0x1e75e88);
  piVar5 = *(int **)(_UNK_01e76524 + 0x1e75e94);
  puVar6 = *(undefined4 **)(_UNK_01e76528 + 0x1e75ea0);
  piVar7 = *(int **)(_UNK_01e7652c + 0x1e75eac);
  piVar8 = *(int **)(_UNK_01e76530 + 0x1e75eb8);
  puVar9 = *(undefined4 **)(_UNK_01e76534 + 0x1e75ec4);
  piVar10 = *(int **)(_UNK_01e76538 + 0x1e75ed0);
  piVar11 = *(int **)(_UNK_01e7653c + 0x1e75edc);
  puVar12 = *(undefined4 **)(_UNK_01e76558 + 0x1e75ee8);
  puVar13 = *(undefined4 **)(_UNK_01e7655c + 0x1e75ef4);
  piVar14 = *(int **)(_UNK_01e76560 + 0x1e75f00);
  puVar15 = *(undefined4 **)(_UNK_01e76564 + 0x1e75f0c);
  piVar16 = *(int **)(_UNK_01e76568 + 0x1e75f18);
  piVar17 = *(int **)(_UNK_01e76540 + 0x1e75f24);
  puVar18 = *(undefined4 **)(_UNK_01e76550 + 0x1e75f30);
  piVar19 = *(int **)(_UNK_01e76554 + 0x1e75f3c);
  piVar20 = *(int **)(_UNK_01e76548 + 0x1e75f48);
  piVar21 = *(int **)(_UNK_01e7654c + 0x1e75f54);
  piVar22 = *(int **)(_UNK_01e76544 + 0x1e75f60);
  piVar23 = *(int **)(_UNK_01e76518 + 0x1e75f6c);
  while( true ) {
    iVar2 = *(int *)(unaff_r4 + 0x14);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02d70ffc(iVar2,*puVar27);
    if (iVar2 < 1) break;
    iVar2 = *(int *)(unaff_r4 + 0x14);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02d70be4(iVar2,*puVar32);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar29 = *(int *)(iVar2 + 0xc);
    iVar24 = *piVar28;
    if (((*(byte *)(iVar24 + 0xbf) & 2) != 0) && (*(int *)(iVar24 + 0x70) == 0)) {
      func_0x00785150();
      iVar24 = *piVar23;
    }
    if (*(int *)(*(int *)(iVar24 + 0x5c) + 0x2c) < iVar29) {
      piVar25 = (int *)func_0x007b3b9c(*puVar3,4);
      if (piVar25 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((*piVar4 != 0) &&
         (iVar24 = func_0x007ae0cc(*piVar4,*(undefined4 *)(*piVar25 + 0x20)), iVar24 == 0)) {
        uVar30 = func_0x007a0dd8();
        func_0x0079f670(uVar30,0,0);
      }
      iVar24 = *piVar5;
      if (piVar25[3] == 0) {
        uVar30 = func_0x007a068c();
        func_0x0079f670(uVar30,0,0);
      }
      piVar25[4] = iVar24;
      uStack_18 = *(undefined4 *)(iVar2 + 0xc);
      iVar24 = func_0x007add8c(*puVar6,&uStack_18);
      if ((iVar24 != 0) &&
         (iVar29 = func_0x007ae0cc(iVar24,*(undefined4 *)(*piVar25 + 0x20)), iVar29 == 0)) {
        uVar30 = func_0x007a0dd8();
        func_0x0079f670(uVar30,0,0);
      }
      if ((uint)piVar25[3] < 2) {
        uVar30 = func_0x007a068c();
        func_0x0079f670(uVar30,0,0);
      }
      piVar25[5] = iVar24;
      if ((*piVar7 != 0) &&
         (iVar24 = func_0x007ae0cc(*piVar7,*(undefined4 *)(*piVar25 + 0x20)), iVar24 == 0)) {
        uVar30 = func_0x007a0dd8();
        func_0x0079f670(uVar30,0,0);
      }
      iVar24 = *piVar8;
      if ((uint)piVar25[3] < 3) {
        uVar30 = func_0x007a068c();
        func_0x0079f670(uVar30,0,0);
      }
      piVar25[6] = iVar24;
      uStack_19 = *(undefined1 *)(iVar2 + 8);
      iVar24 = func_0x007add8c(*puVar9,&uStack_19);
      if ((iVar24 != 0) &&
         (iVar29 = func_0x007ae0cc(iVar24,*(undefined4 *)(*piVar25 + 0x20)), iVar29 == 0)) {
        uVar30 = func_0x007a0dd8();
        func_0x0079f670(uVar30,0,0);
      }
      if ((uint)piVar25[3] < 4) {
        uVar30 = func_0x007a068c();
        func_0x0079f670(uVar30,0,0);
      }
      piVar25[7] = iVar24;
      if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar30 = func_0x027b2fe0(piVar25,0);
      if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar30,0);
    }
    puVar33 = (undefined1 *)(iVar2 + 8);
    iVar24 = *(int *)(unaff_r4 + 0xc);
    uVar1 = *puVar33;
    if (iVar24 == 0) {
      func_0x0079f71c(0);
    }
    iVar24 = func_0x019c7668(iVar24,uVar1,0);
    if (iVar24 != 0) {
      iVar26 = *(int *)(iVar2 + 0x10);
      iVar29 = 0;
      if (iVar26 != 0) {
        iVar29 = *(int *)(iVar26 + 0xc);
      }
      if (iVar26 != 0 && iVar29 != 0) {
        iVar29 = *piVar17;
        if (((*(byte *)(iVar29 + 0xbf) & 2) != 0) && (*(int *)(iVar29 + 0x70) == 0)) {
          func_0x00785150();
          iVar29 = *piVar22;
        }
        if (*(int *)(*(int *)(iVar29 + 0x5c) + 0x28) == 0) {
          uVar31 = *(undefined4 *)(iVar2 + 0x10);
          uVar30 = func_0x007ade20(*puVar18);
          func_0x026d6c00(uVar30,uVar31,0);
          if (((*(byte *)(*piVar19 + 0xbf) & 2) != 0) && (*(int *)(*piVar19 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x025c7dac(0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x025cc660(iVar2,uVar30,0,iVar24,0);
        }
        else {
          if (((*(byte *)(*piVar20 + 0xbf) & 2) != 0) && (*(int *)(*piVar20 + 0x70) == 0)) {
            func_0x00785150();
          }
          piVar25 = (int *)func_0x02c7bc98(0);
          iVar2 = *(int *)(iVar2 + 0x10);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          if (piVar25 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar30 = (**(code **)(*piVar25 + 0x168))
                             (piVar25,iVar2,0,*(undefined4 *)(iVar2 + 0xc),
                              *(undefined4 *)(*piVar25 + 0x16c));
          if (((*(byte *)(*piVar21 + 0xbf) & 2) != 0) && (*(int *)(*piVar21 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x01987144(uVar30,iVar24,0);
        }
      }
      else {
        iVar2 = func_0x007ade20(*puVar12);
        func_0x0242fbd4(iVar2,0);
      }
      if (iVar2 == 0) {
        uStack_1a = *puVar33;
        uVar30 = func_0x007add8c(*puVar13,&uStack_1a);
        if (((*(byte *)(*piVar14 + 0xbf) & 2) != 0) && (*(int *)(*piVar14 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar30 = func_0x027b2a90(*puVar15,uVar30,0);
        if (((*(byte *)(*piVar16 + 0xbf) & 2) != 0) && (*(int *)(*piVar16 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x01362b34(uVar30,0);
      }
      else {
        piVar25 = *(int **)(unaff_r4 + 0x10);
        if (piVar25 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar24 = (**(code **)(*piVar25 + 0xe0))(piVar25,*(undefined4 *)(*piVar25 + 0xe4));
        if (iVar24 == 1) {
          iVar24 = *(int *)(unaff_r4 + 0xc);
          uVar1 = *puVar33;
          if (iVar24 == 0) {
            func_0x0079f71c(0);
          }
          func_0x019c7720(iVar24,uVar1,iVar2,0);
        }
      }
    }
  }
  return;
}


