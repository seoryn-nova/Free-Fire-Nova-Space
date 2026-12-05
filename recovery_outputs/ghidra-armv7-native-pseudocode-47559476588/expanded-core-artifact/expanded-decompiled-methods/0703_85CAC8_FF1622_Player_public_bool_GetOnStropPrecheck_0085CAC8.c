/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85CAC8
 * Type: Player
 * IL2CPP signature: public bool GetOnStropPrecheck() { }
 * Ghidra function: FF1622_Player_public_bool_GetOnStropPrecheck_0085CAC8
 * Function entry: 0085cac8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_GetOnStropPrecheck_0085CAC8(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  int unaff_r4;
  ushort uVar25;
  int unaff_r6;
  char cVar26;
  int unaff_r8;
  undefined4 *puVar27;
  int *piVar28;
  undefined4 in_stack_00000000;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong lStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong lStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong lStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x00c62388();
  if (piVar2 != (int *)0x0) {
    uVar24 = (uint)*(byte *)(**(int **)(_UNK_0085cc20 + 0x85cb14) + 0xb8);
    if ((uVar24 <= *(byte *)(*piVar2 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar2 + 100) + uVar24 * 4 + -4) == **(int **)(_UNK_0085cc20 + 0x85cb14))
       ) {
      if (((*(byte *)(**(int **)(_UNK_0085cc24 + 0x85cb44) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085cc24 + 0x85cb44) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar3 = func_0x00da85f8(0);
      (**(code **)(*piVar2 + 0x2a8))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0x2ac));
    }
  }
  iVar4 = func_0x008208c8();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c11410(iVar4,0);
  iVar4 = func_0x00825d84();
  if (iVar4 != 0) {
    iVar5 = func_0x016158ec(iVar4,0);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x10);
    }
    if (iVar5 != 0 && iVar4 != 0) {
      bVar1 = false;
      if ((unaff_r8 == 1) && (bVar1 = false, *(char *)(iVar4 + 0x52) != '\0')) {
        bVar1 = true;
      }
      uStack_4 = in_stack_00000000;
      if (*(char *)(_UNK_0085d2bc + 0x85cc74) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_0085d2c0 + 0x85cc88));
        *(undefined1 *)(_UNK_0085d2c4 + 0x85cc9c) = 1;
      }
      uStack_144 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_18 = 0;
      uStack_38 = 0;
      uStack_28 = 0;
      uStack_58 = 0;
      lStack_48 = (ulonglong)uStack_144 << 0x20;
      uStack_40 = CONCAT44(uStack_13c,uStack_140);
      uStack_78 = 0;
      lStack_68 = (ulonglong)uStack_144 << 0x20;
      uStack_60 = CONCAT44(uStack_13c,uStack_140);
      uStack_98 = 0;
      lStack_88 = (ulonglong)uStack_144 << 0x20;
      uStack_80 = CONCAT44(uStack_13c,uStack_140);
      uStack_b0 = 0;
      uStack_c8 = 0;
      uStack_e8 = 0;
      lStack_d8 = (ulonglong)uStack_144 << 0x20;
      uStack_d0 = CONCAT44(uStack_13c,uStack_140);
      uStack_108 = 0;
      lStack_f8 = (ulonglong)uStack_144 << 0x20;
      uStack_f0 = CONCAT44(uStack_13c,uStack_140);
      uStack_128 = 0;
      lStack_118 = (ulonglong)uStack_144 << 0x20;
      uStack_110 = CONCAT44(uStack_13c,uStack_140);
      uStack_148 = 0;
      uStack_a0 = 0;
      uStack_b8 = 0;
      lStack_138 = (ulonglong)uStack_144 << 0x20;
      uStack_130 = CONCAT44(uStack_13c,uStack_140);
      uStack_124 = uStack_144;
      uStack_120 = uStack_140;
      uStack_11c = uStack_13c;
      uStack_104 = uStack_144;
      uStack_100 = uStack_140;
      uStack_fc = uStack_13c;
      uStack_e4 = uStack_144;
      uStack_e0 = uStack_140;
      uStack_dc = uStack_13c;
      uStack_c4 = uStack_144;
      uStack_c0 = uStack_140;
      uStack_bc = uStack_13c;
      uStack_ac = uStack_144;
      uStack_a8 = uStack_140;
      uStack_a4 = uStack_13c;
      uStack_94 = uStack_144;
      uStack_90 = uStack_140;
      uStack_8c = uStack_13c;
      uStack_74 = uStack_144;
      uStack_70 = uStack_140;
      uStack_6c = uStack_13c;
      uStack_54 = uStack_144;
      uStack_50 = uStack_140;
      uStack_4c = uStack_13c;
      uStack_34 = uStack_144;
      uStack_30 = uStack_140;
      uStack_2c = uStack_13c;
      uStack_24 = uStack_144;
      uStack_20 = uStack_140;
      uStack_1c = uStack_13c;
      uStack_14 = uStack_144;
      uStack_10 = uStack_140;
      uStack_c = uStack_13c;
      if (((*(byte *)(**(int **)(_UNK_0085d2c8 + 0x85cd1c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085d2c8 + 0x85cd1c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011dcbb0(0);
      if ((iVar4 != 0) && (iVar4 = func_0x009edb68(iVar4,0), iVar4 != 0)) {
        func_0x00bce13c(&uStack_178,iVar4,**(undefined4 **)(_UNK_0085d2cc + 0x85cd88));
        uStack_38 = uStack_178;
        uStack_34 = uStack_174;
        uStack_30 = uStack_170;
        uStack_2c = uStack_16c;
        uStack_28 = uStack_168;
        uStack_24 = uStack_164;
        uStack_20 = uStack_160;
        uStack_1c = uStack_15c;
        uStack_18 = uStack_158;
        uStack_14 = uStack_154;
        uStack_10 = uStack_150;
        uStack_c = uStack_14c;
        iVar4 = func_0x02132de0(&uStack_38,**(undefined4 **)(_UNK_0085d2d0 + 0x85cda4));
        if (iVar4 == 1) {
          puVar27 = *(undefined4 **)(_UNK_0085d2d4 + 0x85cde0);
          puVar6 = *(undefined4 **)(_UNK_0085d2d8 + 0x85cdec);
          piVar2 = *(int **)(_UNK_0085d2dc + 0x85cdf8);
          puVar7 = *(undefined4 **)(_UNK_0085d318 + 0x85ce04);
          puVar8 = *(undefined4 **)(_UNK_0085d2e0 + 0x85ce10);
          puVar9 = *(undefined4 **)(_UNK_0085d2e4 + 0x85ce1c);
          piVar10 = *(int **)(_UNK_0085d2e8 + 0x85ce28);
          puVar11 = *(undefined4 **)(_UNK_0085d2ec + 0x85ce34);
          puVar12 = *(undefined4 **)(_UNK_0085d2f0 + 0x85ce40);
          puVar13 = *(undefined4 **)(_UNK_0085d2f4 + 0x85ce4c);
          puVar14 = *(undefined4 **)(_UNK_0085d2f8 + 0x85ce58);
          puVar15 = *(undefined4 **)(_UNK_0085d304 + 0x85ce64);
          puVar16 = *(undefined4 **)(_UNK_0085d308 + 0x85ce70);
          puVar17 = *(undefined4 **)(_UNK_0085d30c + 0x85ce7c);
          puVar18 = *(undefined4 **)(_UNK_0085d310 + 0x85ce88);
          piVar19 = *(int **)(_UNK_0085d314 + 0x85ce94);
          puVar20 = *(undefined4 **)(_UNK_0085d2fc + 0x85cea0);
          puVar21 = *(undefined4 **)(_UNK_0085d300 + 0x85ceac);
          do {
            func_0x02132ff0(&uStack_178,&uStack_38,*puVar27);
            lStack_48 = CONCAT44(uStack_164,uStack_168);
            uStack_40 = CONCAT44(uStack_15c,uStack_160);
            uStack_58 = uStack_178;
            uStack_54 = uStack_174;
            uStack_50 = uStack_170;
            uStack_4c = uStack_16c;
            uVar3 = func_0x00bce148(&uStack_58,*puVar6);
            if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar4 = func_0x00bcdfc8(uVar3,0,0);
            if (iVar4 == 0) {
              func_0x02132ff0(&uStack_178,&uStack_38,*puVar8);
              lStack_68 = CONCAT44(uStack_164,uStack_168);
              uStack_60 = CONCAT44(uStack_15c,uStack_160);
              uStack_78 = uStack_178;
              uStack_74 = uStack_174;
              uStack_70 = uStack_170;
              uStack_6c = uStack_16c;
              iVar4 = func_0x00bce148(&uStack_78,*puVar9);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              iVar4 = *(int *)(iVar4 + 0x210);
              if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar5 = func_0x00bcdfc8(iVar4,0,0);
              if (iVar5 == 0) {
                cVar26 = '\0';
                if (bVar1) {
                  func_0x02132ff0(&uStack_178,&uStack_38,*puVar11);
                  lStack_88 = CONCAT44(uStack_164,uStack_168);
                  uStack_80 = CONCAT44(uStack_15c,uStack_160);
                  uStack_98 = uStack_178;
                  uStack_94 = uStack_174;
                  uStack_90 = uStack_170;
                  uStack_8c = uStack_16c;
                  func_0x00bcebd4(&uStack_190,&uStack_98,*puVar12);
                  uStack_b0 = uStack_190;
                  uStack_ac = uStack_18c;
                  uStack_a8 = uStack_188;
                  uStack_a4 = uStack_184;
                  uStack_a0 = uStack_180;
                  iVar5 = func_0x008a5f40(&uStack_b0,0);
                  uStack_c8 = *(undefined4 *)(unaff_r4 + 0x70);
                  uStack_c4 = *(uint *)(unaff_r4 + 0x74);
                  uStack_c0 = *(undefined4 *)(unaff_r4 + 0x78);
                  uStack_bc = *(undefined4 *)(unaff_r4 + 0x7c);
                  uStack_b8 = *(undefined8 *)(unaff_r4 + 0x80);
                  iVar22 = func_0x008a5f40(&uStack_c8,0);
                  cVar26 = '\0';
                  if (iVar5 != iVar22) {
                    cVar26 = '\x01';
                  }
                }
                func_0x02132ff0(&uStack_178,&uStack_38,*puVar13);
                lStack_d8 = CONCAT44(uStack_164,uStack_168);
                uStack_d0 = CONCAT44(uStack_15c,uStack_160);
                uStack_e8 = uStack_178;
                uStack_e4 = uStack_174;
                uStack_e0 = uStack_170;
                uStack_dc = uStack_16c;
                iVar5 = func_0x00bce148(&uStack_e8,*puVar14);
                if (iVar5 == 0) {
                  func_0x0079f71c(0);
                }
                if (cVar26 != *(char *)(iVar5 + 0x59)) {
                  if (iVar4 == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x0100aea8(iVar4,cVar26,0);
                  func_0x02132ff0(&uStack_178,&uStack_38,*puVar20);
                  lStack_f8 = CONCAT44(uStack_164,uStack_168);
                  uStack_f0 = CONCAT44(uStack_15c,uStack_160);
                  uStack_108 = uStack_178;
                  uStack_104 = uStack_174;
                  uStack_100 = uStack_170;
                  uStack_fc = uStack_16c;
                  iVar5 = func_0x00bce148(&uStack_108,*puVar21);
                  if (iVar5 == 0) {
                    func_0x0079f71c(0);
                  }
                  *(char *)(iVar5 + 0x59) = cVar26;
                }
                func_0x02132ff0(&uStack_178,&uStack_38,*puVar15);
                lStack_118 = CONCAT44(uStack_164,uStack_168);
                uStack_110 = CONCAT44(uStack_15c,uStack_160);
                uStack_128 = uStack_178;
                uStack_124 = uStack_174;
                uStack_120 = uStack_170;
                uStack_11c = uStack_16c;
                iVar5 = func_0x00bce148(&uStack_128,*puVar16);
                if (iVar5 == 0) {
                  func_0x0079f71c(0);
                }
                if (*(int *)(iVar5 + 0x73c) != 0) {
                  func_0x02132ff0(&uStack_178,&uStack_38,*puVar17);
                  lStack_138 = CONCAT44(uStack_164,uStack_168);
                  uStack_130 = CONCAT44(uStack_15c,uStack_160);
                  uStack_148 = uStack_178;
                  uStack_144 = uStack_174;
                  uStack_140 = uStack_170;
                  uStack_13c = uStack_16c;
                  iVar5 = func_0x00bce148(&uStack_148,*puVar18);
                  if (iVar5 == 0) {
                    func_0x0079f71c(0);
                  }
                  piVar28 = *(int **)(iVar5 + 0x73c);
                  if (piVar28 == (int *)0x0) {
                    func_0x0079f71c(0);
                  }
                  iVar5 = *piVar28;
                  if (*(ushort *)(iVar5 + 0xb6) != 0) {
                    uVar25 = 0;
                    do {
                      if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar25 * 8) == *piVar19) {
                        puVar23 = (undefined4 *)
                                  (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar25 * 8 + 4) *
                                           8 + 0xd0);
                        goto LAB_0085d258;
                      }
                      uVar25 = uVar25 + 1;
                    } while (uVar25 < *(ushort *)(iVar5 + 0xb6));
                  }
                  puVar23 = (undefined4 *)func_0x0076bdec(piVar28,*piVar19,2);
LAB_0085d258:
                  uVar3 = (*(code *)*puVar23)(piVar28,puVar23[1]);
                  if (iVar4 == 0) {
                    func_0x0079f71c(0);
                  }
                  func_0x0100b0b8(iVar4,cVar26,uVar3,0);
                }
              }
            }
            iVar4 = func_0x02132de0(&uStack_38,*puVar7);
          } while (iVar4 != 0);
        }
      }
      return;
    }
  }
  return;
}


