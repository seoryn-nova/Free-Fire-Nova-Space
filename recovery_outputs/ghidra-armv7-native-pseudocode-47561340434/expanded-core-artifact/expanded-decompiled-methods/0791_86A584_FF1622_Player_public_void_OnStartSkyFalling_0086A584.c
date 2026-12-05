/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86A584
 * Type: Player
 * IL2CPP signature: public void OnStartSkyFalling(Vector3 jvityP, uint xKwqwM) { }
 * Ghidra function: FF1622_Player_public_void_OnStartSkyFalling_0086A584
 * Function entry: 0086a584
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnStartSkyFalling_0086A584
               (int param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  int unaff_r9;
  undefined4 uVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined4 uVar28;
  int unaff_r11;
  uint in_fpscr;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 in_d16;
  undefined8 uVar32;
  undefined8 in_d17;
  undefined8 *in_stack_0000006c;
  undefined4 uStack00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 uStack000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 uStack000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 uStack000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined8 uStack000000c8;
  undefined4 in_stack_000000d0;
  undefined4 uStack000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined4 uStack000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 uStack000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined4 uStack000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 uStack00000104;
  undefined4 in_stack_00000108;
  undefined4 in_stack_0000010c;
  undefined4 uStack00000110;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined4 uStack0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 uStack00000128;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_00000130;
  undefined4 uStack00000134;
  undefined4 in_stack_00000138;
  undefined4 in_stack_0000013c;
  undefined4 uStack00000140;
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000148;
  undefined4 uStack0000014c;
  undefined4 in_stack_00000150;
  undefined4 in_stack_00000154;
  undefined4 uStack00000158;
  undefined4 in_stack_0000015c;
  undefined4 in_stack_00000160;
  undefined4 uStack00000164;
  undefined4 in_stack_00000168;
  undefined4 in_stack_0000016c;
  undefined4 uStack00000170;
  undefined4 in_stack_00000174;
  undefined4 in_stack_00000178;
  undefined4 uStack0000017c;
  undefined4 in_stack_00000180;
  undefined4 in_stack_00000184;
  undefined4 uStack00000188;
  undefined4 in_stack_0000018c;
  undefined4 in_stack_00000190;
  
  *(undefined4 *)(unaff_r11 + -0x60) = param_2;
  *(undefined4 *)(unaff_r11 + -0x7c) = param_2;
  *(undefined4 *)(unaff_r11 + -0x80) = param_2;
  *(undefined4 *)(unaff_r11 + -0x8c) = param_2;
  *(undefined4 *)(unaff_r11 + -0x90) = param_2;
  *(undefined4 *)(unaff_r11 + -0x40) = param_2;
  *(undefined4 *)(unaff_r11 + -0x48) = param_2;
  *(undefined4 *)(unaff_r11 + -0x58) = param_2;
  *param_3 = in_d16;
  param_3[1] = in_d17;
  *(undefined4 *)(unaff_r11 + -0x78) = param_2;
  *(undefined4 *)(unaff_r11 + -0x88) = param_2;
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_0086b24c + 0x86a5e8));
  func_0x016a2688(uVar1,0);
  *(undefined4 *)(unaff_r11 + -0x40) = uVar1;
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  iVar15 = *(int *)(iVar15 + 0x94);
  if ((iVar15 != 0) && (0 < *(int *)(iVar15 + 0xc))) {
    if (*(int *)(unaff_r9 + 0x4ec) == 0) {
      uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_0086b250 + 0x86a65c));
      func_0x0215b29c(uVar1,**(undefined4 **)(_UNK_0086b254 + 0x86a670));
      *(undefined4 *)(unaff_r9 + 0x4ec) = uVar1;
    }
    func_0x01f6d938(unaff_r11 + -0xf0);
    fVar31 = _UNK_0086a884;
    fVar30 = _UNK_0086a880;
    uVar2 = *(uint *)(iVar15 + 0xc);
    if (0 < (int)uVar2) {
      uVar1 = *(undefined4 *)(unaff_r11 + -0xf0);
      iVar19 = unaff_r11 + -0xf0;
      uVar27 = 0;
      uVar10 = *(undefined4 *)(unaff_r11 + -0xec);
      uVar11 = *(undefined4 *)(unaff_r11 + -0xe8);
      piVar12 = *(int **)(_UNK_0086b258 + 0x86a6d0);
      puVar13 = *(undefined4 **)(_UNK_0086b25c + 0x86a6dc);
      puVar14 = *(undefined4 **)(_UNK_0086b260 + 0x86a6e8);
      puVar21 = *(undefined4 **)(_UNK_0086b264 + 0x86a6f4);
      puVar24 = *(undefined4 **)(_UNK_0086b26c + 0x86a708);
      do {
        if (uVar2 <= uVar27) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        iVar16 = *(int *)(iVar15 + uVar27 * 4 + 0x10);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce0ac(iVar19,iVar16,0);
        if (((*(byte *)(*piVar12 + 0xbf) & 2) != 0) && (*(int *)(*piVar12 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce5a4(unaff_r11 + -0xa0,uVar1,uVar10,uVar11);
        *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x98);
        *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0xa0);
        fVar4 = (float)func_0x00bce04c(unaff_r11 + -0x50,0);
        iVar16 = *(int *)(unaff_r9 + 0x4ec);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        for (iVar16 = func_0x0215c6c4(iVar16,*puVar13); iVar16 != 0;
            iVar16 = func_0x00bcec40(iVar16,*puVar24)) {
          func_0x00bcec4c(iVar19,iVar16,*puVar21);
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar4 <= *(float *)(unaff_r11 + -0xf0)) {
            fVar29 = (float)VectorSignedToFloat(uVar27,(byte)(in_fpscr >> 0x16) & 3);
            iVar17 = *(int *)(unaff_r9 + 0x4ec);
            *(undefined4 *)(unaff_r11 + -0xec) = 0;
            *(undefined4 *)(unaff_r11 + -0xf0) = 0;
            func_0x00bce034(iVar19,fVar4,fVar29 + fVar31,0);
            if (iVar17 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0215b970(iVar17,iVar16,*(undefined4 *)(unaff_r11 + -0xf0),
                            *(undefined4 *)(unaff_r11 + -0xec));
            goto LAB_0086a8e4;
          }
        }
        fVar29 = (float)VectorSignedToFloat(uVar27,(byte)(in_fpscr >> 0x16) & 3);
        iVar16 = *(int *)(unaff_r9 + 0x4ec);
        *(undefined4 *)(unaff_r11 + -0xec) = 0;
        *(undefined4 *)(unaff_r11 + -0xf0) = 0;
        func_0x00bce034(iVar19,fVar4,fVar29 + fVar30,0);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0215bb50(iVar16,*(undefined4 *)(unaff_r11 + -0xf0),*(undefined4 *)(unaff_r11 + -0xec)
                        ,*puVar14);
LAB_0086a8e4:
        uVar27 = uVar27 + 1;
        uVar2 = *(uint *)(iVar15 + 0xc);
      } while ((int)uVar27 < (int)uVar2);
    }
    if (((*(byte *)(**(int **)(_UNK_0086b270 + 0x86a904) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086b270 + 0x86a904) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(unaff_r11 + -0xa0,0);
    *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x98);
    *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0xa0);
    func_0x0280a20c(unaff_r9,0);
    iVar19 = *(int *)(unaff_r9 + 0x2cc);
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    iVar19 = func_0x0280a17c(iVar19,0);
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce19c(unaff_r11 + -0xac,iVar19,0);
    iVar19 = *(int *)(unaff_r9 + 0x2cc);
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    iVar19 = func_0x0280a17c(iVar19,0);
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcea0c(unaff_r11 + -0xb8,iVar19,0);
    iVar19 = *(int *)(unaff_r9 + 0x2cc);
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    iVar19 = func_0x0280a17c(iVar19,0);
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(unaff_r11 + -0xc4,iVar19,0);
    uVar1 = *(undefined4 *)(unaff_r11 + -0xbc);
    uVar11 = *(undefined4 *)(unaff_r11 + -0xc4);
    uVar10 = *(undefined4 *)(unaff_r11 + -0xc0);
    func_0x00bce058(unaff_r11 + -0xd0,0);
    func_0x00bcdfa4(unaff_r11 + -0xdc,*(undefined4 *)(unaff_r11 + -0xd0),
                    *(undefined4 *)(unaff_r11 + -0xcc),*(undefined4 *)(unaff_r11 + -200));
    iVar19 = *(int *)(unaff_r9 + 0x4ec);
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0215c1a0((undefined8 *)(unaff_r11 + -0xf0),iVar19,
                    **(undefined4 **)(_UNK_0086b274 + 0x86aae4));
    iVar19 = _UNK_0086b27c;
    fVar30 = _UNK_0086ab74;
    puVar13 = *(undefined4 **)(_UNK_0086b278 + 0x86aafc);
    *(undefined8 *)(unaff_r11 + -0x70) = *(undefined8 *)(unaff_r11 + -0xf0);
    *(undefined8 *)(unaff_r11 + -0x68) = *(undefined8 *)(unaff_r11 + -0xe8);
    puVar14 = *(undefined4 **)(iVar19 + 0x86ab10);
    piVar12 = *(int **)(_UNK_0086b280 + 0x86ab20);
    piVar5 = *(int **)(_UNK_0086b284 + 0x86ab2c);
    piVar6 = *(int **)(_UNK_0086b288 + 0x86ab38);
    piVar7 = *(int **)(_UNK_0086b28c + 0x86ab44);
    piVar8 = *(int **)(_UNK_0086b290 + 0x86ab50);
    piVar9 = *(int **)(_UNK_0086b294 + 0x86ab5c);
    bVar18 = false;
    while( true ) {
      iVar19 = func_0x00bcec70(unaff_r11 + -0x70,*puVar13);
      if (iVar19 == 0) break;
      func_0x00bcec58(unaff_r11 + -0xf8,unaff_r11 + -0x70,*puVar14);
      fVar31 = *(float *)(unaff_r11 + -0xf8);
      uVar2 = (uint)*(float *)(unaff_r11 + -0xf4);
      if (*(uint *)(iVar15 + 0xc) <= uVar2) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      piVar22 = (int *)(iVar15 + uVar2 * 4 + 0x10);
      iVar19 = *piVar22;
      if (iVar19 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(unaff_r11 + -0xf0,iVar19,0);
      uVar3 = *(undefined4 *)(unaff_r11 + -0xf0);
      uVar28 = *(undefined4 *)(unaff_r11 + -0xec);
      uVar25 = *(undefined4 *)(unaff_r11 + -0xe8);
      if (((*(byte *)(*piVar12 + 0xbf) & 2) != 0) && (*(int *)(*piVar12 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5a4(unaff_r11 + -0xa0,uVar3,uVar28,uVar25);
      func_0x00bce058(unaff_r11 + -0xac,0);
      if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(unaff_r11 + -0xb8,*(undefined4 *)(unaff_r11 + -0xac),
                      *(undefined4 *)(unaff_r11 + -0xa8),*(undefined4 *)(unaff_r11 + -0xa4));
      func_0x00bcdfb0(unaff_r11 + -0xc4,uVar3,uVar28,uVar25);
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar19 = func_0x00cf30bc(*(undefined4 *)(unaff_r11 + -0xa0),*(undefined4 *)(unaff_r11 + -0x9c)
                               ,*(undefined4 *)(unaff_r11 + -0x98),
                               *(undefined4 *)(unaff_r11 + -0xc4));
      if (iVar19 == 0) {
        if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce5a4(unaff_r11 + -0xd0,uVar3,uVar28,uVar25);
        func_0x00bcec64(unaff_r11 + -0xdc,*(undefined4 *)(unaff_r11 + -0xd0),
                        *(undefined4 *)(unaff_r11 + -0xcc),*(undefined4 *)(unaff_r11 + -200));
        func_0x00bce5a4(unaff_r11 + -0x104,uVar3,uVar28,uVar25);
        uVar20 = *(undefined4 *)(unaff_r11 + -0x104);
        uVar26 = *(undefined4 *)(unaff_r11 + -0x100);
        uVar23 = *(undefined4 *)(unaff_r11 + -0xfc);
        func_0x00bce5a4(unaff_r11 + -0x110,uVar20,uVar26,uVar23);
        func_0x00bcec64(unaff_r11 + -0x11c,*(undefined4 *)(unaff_r11 + -0x110),
                        *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
        func_0x00bcdfb0(unaff_r11 + -0x128,uVar11,uVar10,uVar1);
        uVar3 = *(undefined4 *)(unaff_r11 + -0x128);
        uVar25 = *(undefined4 *)(unaff_r11 + -0x124);
        uVar28 = *(undefined4 *)(unaff_r11 + -0x120);
        func_0x00bce5a4(unaff_r11 + -0x138,uVar20,uVar26,uVar23);
        *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x130);
        *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x138);
        func_0x00bce3a0(unaff_r11 + -0x80,0);
        iVar19 = *(int *)(unaff_r9 + 0xe8);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce1b4(iVar19,0);
        func_0x00bce040(unaff_r11 + -0x144,unaff_r11 + -0x80,0);
        func_0x00bcdfa4(unaff_r11 + -0x150,*(undefined4 *)(unaff_r11 + -0x144),
                        *(undefined4 *)(unaff_r11 + -0x140),*(undefined4 *)(unaff_r11 + -0x13c));
        func_0x00bcdfb0(unaff_r11 + -0x15c,uVar3,uVar25,uVar28);
        uVar20 = *(undefined4 *)(unaff_r11 + -0x15c);
        if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar19 = func_0x00cf30bc(uVar3,uVar25,uVar28,uVar20);
        if (iVar19 == 0) {
          if (*(uint *)(iVar15 + 0xc) <= uVar2) {
            uVar1 = func_0x007a068c();
            func_0x0079f670(uVar1,0,0);
          }
          iVar15 = *piVar22;
          if (iVar15 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce0ac(unaff_r11 + -0x168,iVar15,0);
          bVar18 = true;
          *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x160);
          *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x168);
          break;
        }
        if (fVar31 <= fVar30) {
          if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar19 = func_0x00cf29f8(uVar3,uVar25,uVar28,uVar20);
          if (iVar19 == 0) {
            if (*(uint *)(iVar15 + 0xc) <= uVar2) {
              uVar3 = func_0x007a068c();
              func_0x0079f670(uVar3,0,0);
            }
            iVar19 = *piVar22;
            if (iVar19 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce0ac(unaff_r11 + -0x178,iVar19,0);
            *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x170);
            *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x178);
            bVar18 = true;
            fVar30 = fVar31;
          }
        }
      }
    }
    func_0x00bcec7c(unaff_r11 + -0x70,**(undefined4 **)(_UNK_0086bc64 + 0x86b0c4));
    iVar15 = *(int *)(unaff_r9 + 0x4ec);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0215bd24(iVar15,**(undefined4 **)(_UNK_0086bc6c + 0x86b21c));
    if (bVar18) {
      uVar32 = *(undefined8 *)(unaff_r11 + -0x60);
      uVar1 = *(undefined4 *)(unaff_r11 + -0x58);
      goto LAB_0086bbfc;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0086bc70 + 0x86b2a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc70 + 0x86b2a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(unaff_r11 + -0x184,0);
  if (((*(byte *)(**(int **)(_UNK_0086bc74 + 0x86b2e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc74 + 0x86b2e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000188,*(undefined4 *)(unaff_r11 + -0x184),
                  *(undefined4 *)(unaff_r11 + -0x180),*(undefined4 *)(unaff_r11 + -0x17c));
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack0000017c,iVar15,0);
  func_0x01f6da58(&uStack00000170,unaff_r9,0);
  func_0x00bcdfa4(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
  func_0x00bce5a4(&uStack00000158,uStack0000017c,in_stack_00000180,in_stack_00000184);
  uVar11 = in_stack_00000160;
  uVar10 = in_stack_0000015c;
  uVar1 = uStack00000158;
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack0000014c,iVar15,0);
  func_0x01f6da58(&uStack00000140,unaff_r9,0);
  func_0x00bcdfa4(&uStack00000134,uStack00000140,in_stack_00000144,in_stack_00000148);
  func_0x00bcdfb0(&uStack00000128,uStack0000014c,in_stack_00000150,in_stack_00000154);
  uVar28 = in_stack_00000130;
  uVar25 = in_stack_0000012c;
  uVar3 = uStack00000128;
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack0000011c,iVar15,0);
  func_0x01f6d9c8(&uStack00000110,unaff_r9,0);
  func_0x00bcdfa4(&uStack00000104,uStack00000110,in_stack_00000114,in_stack_00000118);
  func_0x00bcdfb0(&uStack000000f8,uStack0000011c,in_stack_00000120,in_stack_00000124);
  uVar26 = in_stack_00000100;
  uVar23 = in_stack_000000fc;
  uVar20 = uStack000000f8;
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack000000ec,iVar15,0);
  func_0x01f6d9c8(&uStack000000e0,unaff_r9,0);
  func_0x00bcdfa4(&uStack000000d4,uStack000000e0,in_stack_000000e4,in_stack_000000e8);
  func_0x00bce5a4(&uStack000000c8,uStack000000ec,in_stack_000000f0,in_stack_000000f4);
  *(undefined4 *)(unaff_r11 + -0x88) = in_stack_000000d0;
  *(undefined8 *)(unaff_r11 + -0x90) = uStack000000c8;
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack000000bc,iVar15,0);
  func_0x01f6da58(&uStack000000b0,unaff_r9,0);
  func_0x00bcdfa4(&uStack000000a4,uStack000000b0,in_stack_000000b4,in_stack_000000b8);
  func_0x00bce5a4(&uStack00000098,uVar1,uVar10,uVar11);
  if (((*(byte *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar15 = func_0x00cf29f8(uStack000000bc,in_stack_000000c0,in_stack_000000c4,uStack00000098);
  if (iVar15 == 0) {
    iVar15 = *(int *)(unaff_r9 + 0x2cc);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar15,0);
    func_0x01f6da58(&uStack00000188,unaff_r9,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bce5a4(&uStack00000170,uVar1,uVar10,uVar11);
    func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    if (((*(byte *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180)
                             ,*(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
    if (iVar15 == 0) {
      *(undefined4 *)in_stack_0000006c = uVar1;
      *(undefined4 *)((int)in_stack_0000006c + 4) = uVar10;
      *(undefined4 *)(in_stack_0000006c + 1) = uVar11;
      return;
    }
  }
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(unaff_r11 + -0x184,iVar15,0);
  func_0x01f6da58(&uStack00000188,unaff_r9,0);
  if (((*(byte *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
  func_0x00bcdfb0(&uStack00000170,uVar3,uVar25,uVar28);
  if (((*(byte *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar15 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                           *(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
  if (iVar15 == 0) {
    iVar15 = *(int *)(unaff_r9 + 0x2cc);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar15,0);
    func_0x01f6da58(&uStack00000188,unaff_r9,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,uVar3,uVar25,uVar28);
    func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    if (((*(byte *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180)
                             ,*(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
    if (iVar15 == 0) {
      *(undefined4 *)in_stack_0000006c = uVar3;
      *(undefined4 *)((int)in_stack_0000006c + 4) = uVar25;
      goto LAB_0086bc48;
    }
  }
  iVar15 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(unaff_r11 + -0x184,iVar15,0);
  func_0x01f6d9c8(&uStack00000188,unaff_r9,0);
  if (((*(byte *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
  func_0x00bcdfb0(&uStack00000170,uVar20,uVar23,uVar26);
  if (((*(byte *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar15 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                           *(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
  if (iVar15 == 0) {
    iVar15 = *(int *)(unaff_r9 + 0x2cc);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar15,0);
    func_0x01f6d9c8(&uStack00000188,unaff_r9,0);
    if (((*(byte *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,uVar20,uVar23,uVar26);
    func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    if (((*(byte *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180)
                             ,*(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
    if (iVar15 == 0) {
      *(undefined4 *)in_stack_0000006c = uVar20;
      *(undefined4 *)((int)in_stack_0000006c + 4) = uVar23;
      uVar28 = uVar26;
LAB_0086bc48:
      *(undefined4 *)(in_stack_0000006c + 1) = uVar28;
      return;
    }
  }
  uVar1 = *(undefined4 *)(unaff_r11 + -0x88);
  uVar32 = *(undefined8 *)(unaff_r11 + -0x90);
LAB_0086bbfc:
  *(undefined4 *)(in_stack_0000006c + 1) = uVar1;
  *in_stack_0000006c = uVar32;
  return;
}


