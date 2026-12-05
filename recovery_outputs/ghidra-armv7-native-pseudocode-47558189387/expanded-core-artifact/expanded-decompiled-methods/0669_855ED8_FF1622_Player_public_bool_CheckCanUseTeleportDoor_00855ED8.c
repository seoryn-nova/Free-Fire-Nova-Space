/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x855ED8
 * Type: Player
 * IL2CPP signature: public bool CheckCanUseTeleportDoor() { }
 * Ghidra function: FF1622_Player_public_bool_CheckCanUseTeleportDoor_00855ED8
 * Function entry: 00855ed8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_bool_CheckCanUseTeleportDoor_00855ED8(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *unaff_r5;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int unaff_r11;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 in_stack_00000094;
  undefined4 uStack000000a0;
  undefined1 uStack000000a7;
  undefined4 uStack000000a8;
  undefined1 uStack000000af;
  undefined8 uStack000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  
  func_0x00785150();
  iVar2 = func_0x011dced4(0);
  if (((*(byte *)(**(int **)(_UNK_00856d18 + 0x855ef8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00856d18 + 0x855ef8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdfd4(iVar2,0);
  if (iVar3 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar9 = *(undefined4 *)(iVar2 + 0x70);
    uVar13 = *(undefined4 *)(iVar2 + 0x74);
    uVar11 = *(undefined4 *)(iVar2 + 0x78);
    uVar10 = *(undefined4 *)(iVar2 + 0x7c);
    if (((*(byte *)(**(int **)(_UNK_00856d1c + 0x855f54) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00856d1c + 0x855f54) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x008a5d40(uVar9,uVar13,uVar11,uVar10);
    if (iVar3 == 1) {
      func_0x00825e30(iVar2);
    }
  }
  iVar3 = _UNK_00856d20;
  *(undefined4 *)(unaff_r11 + -0x3c) = 0;
  *(undefined1 *)(unaff_r11 + -0x3d) = 0;
  if (((*(byte *)(**(int **)(iVar3 + 0x855ff4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0x855ff4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
  iVar14 = *(int *)(unaff_r11 + 0x18);
  iVar3 = func_0x011dcbb0(0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar10 = func_0x009fab20(iVar3);
  iVar3 = func_0x0120b8a0(in_stack_00000094,iVar14,uVar10);
  if (*(char *)(unaff_r11 + -0x3d) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00856d24 + 0x8560d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00856d24 + 0x8560d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x01731450(0);
    uVar9 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00856d28 + 0x856110) + 0x5c) + 0x240c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar4,uVar9,0x3f800000,0);
    uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
  }
  if (((*(byte *)(**(int **)(_UNK_00856d2c + 0x856150) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00856d2c + 0x856150) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011e1a38(0);
  if (((iVar4 != 1) || (iVar4 = func_0x00821208(unaff_r5), 0 < iVar3)) || (iVar4 != 1)) {
    if (((*(byte *)(**(int **)(_UNK_00856d30 + 0x8561a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00856d30 + 0x8561a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011e23e0(0);
    if (iVar4 == 0) {
      uVar10 = func_0x008268f4(unaff_r5);
      if (((*(byte *)(**(int **)(_UNK_00856d34 + 0x8561e8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00856d34 + 0x8561e8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x00bcdf38(uVar10,0,0);
      if (iVar4 == 1) {
        iVar4 = func_0x008268f4(unaff_r5);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00c42724(iVar4,iVar3,uVar9,0);
      }
    }
  }
  if (iVar14 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(iVar14 + 0xc);
  }
  if (((*(byte *)(**(int **)(_UNK_00856d38 + 0x856274) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00856d38 + 0x856274) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar14 = func_0x011def1c(0);
  if (iVar14 == 0) {
    iVar14 = func_0x00857738(unaff_r5);
    uVar11 = func_0x008577b0(unaff_r5);
    if (((*(byte *)(**(int **)(_UNK_00856d3c + 0x8562d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00856d3c + 0x8562d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar11 = func_0x00bcebbc(iVar14 - iVar3,0,uVar11,0);
    func_0x0082d27c(unaff_r5,uVar11);
    iVar14 = func_0x00857738(unaff_r5);
    if (iVar14 == 0) {
      if (((*(byte *)(**(int **)(_UNK_00856d40 + 0x856330) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00856d40 + 0x856330) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar14 = func_0x01d154c8(**(undefined4 **)(_UNK_00856d44 + 0x856364));
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      iVar14 = func_0x01f27538(iVar14,**(undefined4 **)(_UNK_00856d48 + 0x856388));
      uVar11 = *(undefined4 *)(unaff_r11 + -0x24);
      uVar13 = *(undefined4 *)(unaff_r11 + -0x38);
      uVar9 = *(undefined4 *)(unaff_r11 + -0x34);
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01ce55c4(iVar14,uVar11,uVar13,uVar9);
      uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
      (**(code **)(*unaff_r5 + 0x3d8))
                (unaff_r5,uVar9,*(undefined4 *)(unaff_r11 + -0x38),
                 *(undefined4 *)(unaff_r11 + -0x34));
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00856d4c + 0x856520) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00856d4c + 0x856520) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar14 = func_0x011e1a38(0);
  if (((iVar14 == 1) && (iVar14 = func_0x00809b00(unaff_r5), iVar14 == 1)) &&
     (iVar14 = func_0x00821208(unaff_r5), iVar14 == 5)) {
    uVar1 = func_0x00857738(unaff_r5);
    iVar14 = func_0x00857738(unaff_r5);
    uVar9 = func_0x008577b0(unaff_r5);
    if (((*(byte *)(**(int **)(_UNK_00856d50 + 0x85659c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00856d50 + 0x85659c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar9 = func_0x00bcebbc(iVar14 - iVar3,0,uVar9,0);
    func_0x0082d27c(unaff_r5,uVar9);
    if (((*(byte *)(**(int **)(_UNK_00856d54 + 0x8565f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00856d54 + 0x8565f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00856d58 + 0x856628),4);
    iVar14 = _UNK_00856d5c;
    *(undefined1 *)(unaff_r11 + -0x90) = 0;
    iVar14 = func_0x007add8c(**(undefined4 **)(iVar14 + 0x856644),unaff_r11 + -0x90);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
    if ((iVar14 != 0) &&
       (iVar6 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
      uVar11 = func_0x007a0dd8();
      func_0x0079f670(uVar11,0,0);
    }
    if (piVar5[3] == 0) {
      uVar11 = func_0x007a068c();
      func_0x0079f670(uVar11,0,0);
    }
    iVar6 = _UNK_008576a8;
    piVar5[4] = iVar14;
    uVar15 = *(undefined8 *)(unaff_r5 + 0x1e);
    puVar7 = *(undefined4 **)(iVar6 + 0x8566c8);
    uVar16 = *(undefined8 *)(unaff_r5 + 0x20);
    *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r5 + 0x1c);
    *(undefined8 *)(unaff_r11 + -0x80) = uVar15;
    uVar11 = *puVar7;
    *(undefined8 *)(unaff_r11 + -0x78) = uVar16;
    iVar14 = func_0x007add8c(uVar11);
    if ((iVar14 != 0) &&
       (iVar6 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
      uVar11 = func_0x007a0dd8();
      func_0x0079f670(uVar11,0,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar11 = func_0x007a068c();
      func_0x0079f670(uVar11,0,0);
    }
    iVar6 = _UNK_008576ac;
    piVar5[5] = iVar14;
    uStack000000b0 = CONCAT62(uStack000000b0._2_6_,uVar1);
    iVar14 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x856744),&uStack000000b0);
    if ((iVar14 != 0) &&
       (iVar6 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
      uVar11 = func_0x007a0dd8();
      func_0x0079f670(uVar11,0,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar11 = func_0x007a068c();
      func_0x0079f670(uVar11,0,0);
    }
    piVar5[6] = iVar14;
    uVar1 = func_0x00857738(unaff_r5);
    iVar14 = _UNK_008576b0;
    *(undefined2 *)(unaff_r11 + -0x8c) = uVar1;
    iVar14 = func_0x007add8c(**(undefined4 **)(iVar14 + 0x8567b4),unaff_r11 + -0x8c);
    if ((iVar14 != 0) &&
       (iVar6 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
      uVar11 = func_0x007a0dd8();
      func_0x0079f670(uVar11,0,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar11 = func_0x007a068c();
      func_0x0079f670(uVar11,0,0);
    }
    piVar5[7] = iVar14;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x15,piVar5,0);
  }
  iVar14 = func_0x00809b00(unaff_r5);
  iVar4 = **(int **)(_UNK_008576b4 + 0x85685c);
  if (iVar14 == 1) {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00857710 + 0x8568a0),1);
    iVar14 = _UNK_00857714;
    *(undefined4 *)(unaff_r11 + -0x8c) = uVar9;
    iVar14 = func_0x007add8c(**(undefined4 **)(iVar14 + 0x8568bc),unaff_r11 + -0x8c);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar14 != 0) &&
       (iVar6 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if (piVar5[3] == 0) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    piVar5[4] = iVar14;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x10f,piVar5,0);
    iVar14 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)
                                      (FF1622_Player_public_virtual_void_StopPlayEmotion_00856960 +
                                      _UNK_00857718 + 4),5);
    uVar10 = **(undefined4 **)(_UNK_0085771c + 0x856980);
    *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r11 + -0x38);
    *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x30);
    *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x28);
    iVar4 = func_0x007add8c(uVar10);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar6 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if (piVar5[3] == 0) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    iVar6 = _UNK_00857720;
    piVar5[4] = iVar4;
    *(int *)(unaff_r11 + -0x90) = iVar3;
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x856a10),unaff_r11 + -0x90);
    if ((iVar4 != 0) && (iVar6 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    iVar6 = _UNK_00857724;
    piVar5[5] = iVar4;
    *(undefined4 *)(unaff_r11 + -0x94) = uVar9;
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x856a7c),unaff_r11 + -0x94);
    if ((iVar4 != 0) && (iVar6 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    piVar5[6] = iVar4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uStack000000b0 = *(undefined8 *)(iVar2 + 0x70);
    in_stack_000000b8 = *(undefined8 *)(iVar2 + 0x78);
    in_stack_000000c0 = *(undefined8 *)(iVar2 + 0x80);
    iVar2 = func_0x007add8c(**(undefined4 **)
                              (FF1622_Player_public_virtual_void_StopEmote4Plant_00856B00 +
                              _UNK_00857728));
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    iVar4 = *(int *)(unaff_r11 + 0x18);
    piVar5[7] = iVar2;
    iVar2 = _UNK_0085772c;
    if (iVar4 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (uint)*(byte *)(iVar4 + 0x54);
    }
    *(uint *)(unaff_r11 + -0x88) = uVar8;
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x856b8c),unaff_r11 + -0x88);
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    piVar5[8] = iVar2;
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar14,0x10e,piVar5,0);
    if (((*(byte *)(**(int **)(_UNK_00857730 + 0x856c18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00857730 + 0x856c18) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e0e68(0);
    if (iVar2 == 1) {
      func_0x00857828(unaff_r5,uVar9);
    }
    if (((*(byte *)(**(int **)(_UNK_00857734 + 0x856c64) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00857734 + 0x856c64) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x0106b4b8(0);
    uVar10 = *(undefined4 *)(unaff_r11 + -0x38);
    uVar11 = *(undefined4 *)(unaff_r11 + -0x34);
    func_0x00857738(unaff_r5);
    uVar9 = extraout_r1;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uVar9 = extraout_r1_00;
    }
    func_0x0106d3e0(iVar2,uVar9,uVar10,uVar11);
  }
  else {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(&LAB_00856d80 + _UNK_008576b8);
    }
    piVar5 = (int *)**(undefined4 **)(iVar4 + 0x5c);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar14 = (**(code **)(*piVar5 + 400))(piVar5,*(undefined4 *)(*piVar5 + 0x194));
    if (iVar14 != 1) {
      uVar16 = *(undefined8 *)(unaff_r5 + 0x20);
      uVar15 = *(undefined8 *)(unaff_r5 + 0x1e);
      *(undefined8 *)(unaff_r11 + -0x58) = *(undefined8 *)(unaff_r5 + 0x1c);
      *(undefined8 *)(unaff_r11 + -0x50) = uVar15;
      *(undefined8 *)(unaff_r11 + -0x48) = uVar16;
      iVar14 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x58),0);
      iVar4 = func_0x008a5f40(unaff_r11 + -0x38,0);
      if (iVar14 != iVar4) {
        if (((*(byte *)(**(int **)(_UNK_008576bc + 0x856dfc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008576bc + 0x856dfc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar14 = func_0x00bcdfd4(iVar2,0);
        if (iVar14 == 1) {
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          uVar16 = *(undefined8 *)(iVar2 + 0x80);
          uVar15 = *(undefined8 *)(iVar2 + 0x78);
          *(undefined8 *)(unaff_r11 + -0x70) = *(undefined8 *)(iVar2 + 0x70);
          *(undefined8 *)(unaff_r11 + -0x68) = uVar15;
          *(undefined8 *)(unaff_r11 + -0x60) = uVar16;
          iVar14 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x70),0);
          iVar4 = func_0x008a5f40(unaff_r11 + -0x38,0);
          if (iVar14 == iVar4) {
            if (((*(byte *)(**(int **)(_UNK_008576c0 + 0x856e84) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008576c0 + 0x856e84) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar14 = func_0x011dcbb0(0);
            if (iVar14 != 0) {
              if (((*(byte *)(**(int **)(_UNK_008576c4 + 0x856ec0) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008576c4 + 0x856ec0) + 0x70) == 0)) {
                func_0x00785150();
              }
              uVar15 = func_0x011dcbb0(0);
              uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
              uVar11 = *(undefined4 *)(unaff_r11 + -0x38);
              uVar13 = *(undefined4 *)(unaff_r11 + -0x34);
              if ((int)uVar15 == 0) {
                func_0x0079f71c(0);
                uVar9 = extraout_r1_01;
              }
              iVar14 = func_0x009fab20((int)uVar15,uVar9,uVar11,uVar13);
              if (((*(byte *)(**(int **)(_UNK_008576c8 + 0x856f48) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008576c8 + 0x856f48) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar4 = func_0x00bcdf38(iVar14,0,0);
              if (iVar4 == 1) {
                if (iVar14 == 0) {
                  func_0x0079f71c(0);
                }
                if (*(int *)(iVar14 + 0x570) != 0) {
                  func_0x00d566c0(*(int *)(iVar14 + 0x570),1,0);
                }
                func_0x00857af8(iVar14,1);
              }
            }
          }
        }
      }
    }
    if (((*(byte *)(**(int **)(_UNK_008576cc + 0x856fcc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008576cc + 0x856fcc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar14 = func_0x00bcdfd4(iVar2,0);
    if (iVar14 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = *(undefined4 *)(iVar2 + 0x70);
      uVar9 = *(undefined4 *)(iVar2 + 0x74);
      uVar11 = *(undefined4 *)(iVar2 + 0x78);
      uVar13 = *(undefined4 *)(iVar2 + 0x7c);
      iVar2 = **(int **)(_UNK_008576d0 + 0x857038);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150(iVar2,uVar9);
      }
      iVar2 = func_0x008a5d40(uVar12,uVar9,uVar11,uVar13);
      if (iVar2 == 1) {
        if (((*(byte *)(**(int **)(_UNK_008576d4 + 0x8570d0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008576d4 + 0x8570d0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008576d8 + 0x857108),1);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((**(int **)(_UNK_008576dc + 0x857134) != 0) &&
           (iVar14 = func_0x007ae0cc(**(int **)(_UNK_008576dc + 0x857134),
                                     *(undefined4 *)(*piVar5 + 0x20)), iVar14 == 0)) {
          uVar9 = func_0x007a0dd8();
          func_0x0079f670(uVar9,0,0);
        }
        iVar14 = **(int **)(_UNK_008576e0 + 0x857170);
        if (piVar5[3] == 0) {
          uVar9 = func_0x007a068c();
          func_0x0079f670(uVar9,0,0);
        }
        piVar5[4] = iVar14;
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar2,0x49e,piVar5,0);
        iVar2 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008576e4 + 0x8571cc),9);
        uVar9 = **(undefined4 **)(_UNK_008576e8 + 0x8571e8);
        *(undefined8 *)(unaff_r11 + -0x88) = *(undefined8 *)(unaff_r11 + -0x38);
        *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x30);
        *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x28);
        iVar14 = func_0x007add8c(uVar9);
        uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar11 = func_0x007a0dd8();
          func_0x0079f670(uVar11,0,0);
        }
        if (piVar5[3] == 0) {
          uVar11 = func_0x007a068c();
          func_0x0079f670(uVar11,0,0);
        }
        iVar4 = _UNK_008576ec;
        piVar5[4] = iVar14;
        uStack000000b0 = *(undefined8 *)(unaff_r5 + 0x1c);
        in_stack_000000b8 = *(undefined8 *)(unaff_r5 + 0x1e);
        in_stack_000000c0 = *(undefined8 *)(unaff_r5 + 0x20);
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857280));
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar11 = func_0x007a0dd8();
          func_0x0079f670(uVar11,0,0);
        }
        if ((uint)piVar5[3] < 2) {
          uVar11 = func_0x007a068c();
          func_0x0079f670(uVar11,0,0);
        }
        iVar4 = _UNK_008576f0;
        piVar5[5] = iVar14;
        *(int *)(unaff_r11 + -0x8c) = iVar3;
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8572fc),unaff_r11 + -0x8c);
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar11 = func_0x007a0dd8();
          func_0x0079f670(uVar11,0,0);
        }
        if ((uint)piVar5[3] < 3) {
          uVar11 = func_0x007a068c();
          func_0x0079f670(uVar11,0,0);
        }
        iVar4 = _UNK_008576f4;
        piVar5[6] = iVar14;
        *(undefined4 *)(unaff_r11 + -0x90) = uVar10;
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857368),unaff_r11 + -0x90);
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar5[3] < 4) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        iVar4 = _UNK_008576f8;
        piVar5[7] = iVar14;
        *(undefined4 *)(unaff_r11 + -0x94) = uVar9;
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8573d4),unaff_r11 + -0x94);
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar5[3] < 5) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        iVar4 = _UNK_008576fc;
        piVar5[8] = iVar14;
        uStack000000af = 0;
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857444),&uStack000000af);
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar5[3] < 6) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        iVar4 = _UNK_00857700;
        piVar5[9] = iVar14;
        uStack000000a8 = *(undefined4 *)(unaff_r11 + -0x3c);
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x8574ac),&uStack000000a8);
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar5[3] < 7) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        iVar4 = _UNK_00857704;
        piVar5[10] = iVar14;
        uStack000000a7 = 0;
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857524),&uStack000000a7);
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar5[3] < 8) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        iVar4 = _UNK_00857708;
        piVar5[0xb] = iVar14;
        uStack000000a0 = 0;
        iVar14 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x857594),&uStack000000a0);
        if ((iVar14 != 0) &&
           (iVar4 = func_0x007ae0cc(iVar14,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)) {
          uVar10 = func_0x007a0dd8();
          func_0x0079f670(uVar10,0,0);
        }
        if ((uint)piVar5[3] < 9) {
          uVar10 = func_0x007a068c();
          func_0x0079f670(uVar10,0,0);
        }
        piVar5[0xc] = iVar14;
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar2,0x10b,piVar5,0);
        iVar2 = func_0x011e0e68(0);
        if (iVar2 == 1) {
          func_0x00857828(unaff_r5,uVar9);
        }
        if (((*(byte *)(**(int **)(_UNK_0085770c + 0x857638) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0085770c + 0x857638) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar15 = func_0x0106b4b8(0);
        uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar2 = unaff_r5[0x1a];
        iVar14 = unaff_r5[0x1b];
        if ((int)uVar15 == 0) {
          func_0x0079f71c(0);
          uVar9 = extraout_r1_02;
        }
        func_0x0106d254((int)uVar15,uVar9,iVar2,iVar14);
      }
    }
  }
  return iVar3;
}


