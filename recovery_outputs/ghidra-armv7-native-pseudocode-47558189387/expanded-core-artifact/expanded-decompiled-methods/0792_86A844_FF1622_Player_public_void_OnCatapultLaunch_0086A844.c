/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86A844
 * Type: Player
 * IL2CPP signature: public void OnCatapultLaunch() { }
 * Ghidra function: FF1622_Player_public_void_OnCatapultLaunch_0086A844
 * Function entry: 0086a844
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnCatapultLaunch_0086A844(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int unaff_r4;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 *unaff_r7;
  undefined4 uVar18;
  int unaff_r9;
  undefined4 uVar19;
  undefined4 uVar20;
  uint unaff_r10;
  undefined4 uVar21;
  int unaff_r11;
  uint in_fpscr;
  uint uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 *in_stack_0000006c;
  undefined4 *in_stack_00000078;
  undefined4 *in_stack_0000007c;
  int *in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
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
  
code_r0x0086a844:
  func_0x00bce034();
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0215b970(unaff_r4,unaff_r9,*(undefined4 *)(unaff_r11 + -0xf0),
                  *(undefined4 *)(unaff_r11 + -0xec));
  while( true ) {
    unaff_r10 = unaff_r10 + 1;
    if ((int)*(uint *)(in_stack_00000090 + 0xc) <= (int)unaff_r10) break;
    if (*(uint *)(in_stack_00000090 + 0xc) <= unaff_r10) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    if (*(int *)(in_stack_00000090 + unaff_r10 * 4 + 0x10) == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac();
    if (((*(byte *)(*in_stack_00000080 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000080 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(unaff_r11 + -0xa0,in_stack_0000008c,in_stack_00000088,in_stack_00000084);
    *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x98);
    *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0xa0);
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x50,0);
    iVar12 = *(int *)(in_stack_00000094 + 0x4ec);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    for (unaff_r9 = func_0x0215c6c4(iVar12,*in_stack_0000007c); unaff_r9 != 0;
        unaff_r9 = func_0x00bcec40(unaff_r9,*unaff_r7)) {
      func_0x00bcec4c();
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar1 <= *(float *)(unaff_r11 + -0xf0)) {
        VectorSignedToFloat(unaff_r10,(byte)(in_fpscr >> 0x16) & 3);
        unaff_r4 = *(int *)(in_stack_00000094 + 0x4ec);
        *(undefined4 *)(unaff_r11 + -0xec) = 0;
        *(undefined4 *)(unaff_r11 + -0xf0) = 0;
        goto code_r0x0086a844;
      }
    }
    VectorSignedToFloat(unaff_r10,(byte)(in_fpscr >> 0x16) & 3);
    iVar12 = *(int *)(in_stack_00000094 + 0x4ec);
    *(undefined4 *)(unaff_r11 + -0xec) = 0;
    *(undefined4 *)(unaff_r11 + -0xf0) = 0;
    func_0x00bce034();
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0215bb50(iVar12,*(undefined4 *)(unaff_r11 + -0xf0),*(undefined4 *)(unaff_r11 + -0xec),
                    *in_stack_00000078);
  }
  if (((*(byte *)(**(int **)(_UNK_0086b270 + 0x86a904) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086b270 + 0x86a904) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(unaff_r11 + -0xa0,0);
  *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x98);
  *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0xa0);
  func_0x0280a20c(in_stack_00000094,0);
  iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a17c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce19c(unaff_r11 + -0xac,iVar12,0);
  iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a17c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcea0c(unaff_r11 + -0xb8,iVar12,0);
  iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a17c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(unaff_r11 + -0xc4,iVar12,0);
  uVar2 = *(undefined4 *)(unaff_r11 + -0xbc);
  uVar18 = *(undefined4 *)(unaff_r11 + -0xc4);
  uVar15 = *(undefined4 *)(unaff_r11 + -0xc0);
  func_0x00bce058(unaff_r11 + -0xd0,0);
  func_0x00bcdfa4(unaff_r11 + -0xdc,*(undefined4 *)(unaff_r11 + -0xd0),
                  *(undefined4 *)(unaff_r11 + -0xcc),*(undefined4 *)(unaff_r11 + -200));
  iVar12 = *(int *)(in_stack_00000094 + 0x4ec);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0215c1a0((undefined8 *)(unaff_r11 + -0xf0),iVar12,
                  **(undefined4 **)(_UNK_0086b274 + 0x86aae4));
  iVar12 = _UNK_0086b27c;
  fVar1 = _UNK_0086ab74;
  puVar3 = *(undefined4 **)(_UNK_0086b278 + 0x86aafc);
  *(undefined8 *)(unaff_r11 + -0x70) = *(undefined8 *)(unaff_r11 + -0xf0);
  *(undefined8 *)(unaff_r11 + -0x68) = *(undefined8 *)(unaff_r11 + -0xe8);
  puVar4 = *(undefined4 **)(iVar12 + 0x86ab10);
  piVar5 = *(int **)(_UNK_0086b280 + 0x86ab20);
  piVar6 = *(int **)(_UNK_0086b284 + 0x86ab2c);
  piVar7 = *(int **)(_UNK_0086b288 + 0x86ab38);
  piVar8 = *(int **)(_UNK_0086b28c + 0x86ab44);
  piVar9 = *(int **)(_UNK_0086b290 + 0x86ab50);
  piVar10 = *(int **)(_UNK_0086b294 + 0x86ab5c);
  bVar13 = false;
  while( true ) {
    iVar12 = func_0x00bcec70(unaff_r11 + -0x70,*puVar3);
    if (iVar12 == 0) break;
    func_0x00bcec58(unaff_r11 + -0xf8,unaff_r11 + -0x70,*puVar4);
    fVar23 = *(float *)(unaff_r11 + -0xf8);
    uVar22 = (uint)*(float *)(unaff_r11 + -0xf4);
    if (*(uint *)(in_stack_00000090 + 0xc) <= uVar22) {
      uVar11 = func_0x007a068c();
      func_0x0079f670(uVar11,0,0);
    }
    piVar16 = (int *)(in_stack_00000090 + uVar22 * 4 + 0x10);
    iVar12 = *piVar16;
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(unaff_r11 + -0xf0,iVar12,0);
    uVar11 = *(undefined4 *)(unaff_r11 + -0xf0);
    uVar21 = *(undefined4 *)(unaff_r11 + -0xec);
    uVar19 = *(undefined4 *)(unaff_r11 + -0xe8);
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(unaff_r11 + -0xa0,uVar11,uVar21,uVar19);
    func_0x00bce058(unaff_r11 + -0xac,0);
    if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(unaff_r11 + -0xb8,*(undefined4 *)(unaff_r11 + -0xac),
                    *(undefined4 *)(unaff_r11 + -0xa8),*(undefined4 *)(unaff_r11 + -0xa4));
    func_0x00bcdfb0(unaff_r11 + -0xc4,uVar11,uVar21,uVar19);
    if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar12 = func_0x00cf30bc(*(undefined4 *)(unaff_r11 + -0xa0),*(undefined4 *)(unaff_r11 + -0x9c),
                             *(undefined4 *)(unaff_r11 + -0x98),*(undefined4 *)(unaff_r11 + -0xc4));
    if (iVar12 == 0) {
      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5a4(unaff_r11 + -0xd0,uVar11,uVar21,uVar19);
      func_0x00bcec64(unaff_r11 + -0xdc,*(undefined4 *)(unaff_r11 + -0xd0),
                      *(undefined4 *)(unaff_r11 + -0xcc),*(undefined4 *)(unaff_r11 + -200));
      func_0x00bce5a4(unaff_r11 + -0x104,uVar11,uVar21,uVar19);
      uVar14 = *(undefined4 *)(unaff_r11 + -0x104);
      uVar20 = *(undefined4 *)(unaff_r11 + -0x100);
      uVar17 = *(undefined4 *)(unaff_r11 + -0xfc);
      func_0x00bce5a4(unaff_r11 + -0x110,uVar14,uVar20,uVar17);
      func_0x00bcec64(unaff_r11 + -0x11c,*(undefined4 *)(unaff_r11 + -0x110),
                      *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
      func_0x00bcdfb0(unaff_r11 + -0x128,uVar18,uVar15,uVar2);
      uVar11 = *(undefined4 *)(unaff_r11 + -0x128);
      uVar19 = *(undefined4 *)(unaff_r11 + -0x124);
      uVar21 = *(undefined4 *)(unaff_r11 + -0x120);
      func_0x00bce5a4(unaff_r11 + -0x138,uVar14,uVar20,uVar17);
      *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x130);
      *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x138);
      func_0x00bce3a0(unaff_r11 + -0x80,0);
      iVar12 = *(int *)(in_stack_00000094 + 0xe8);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce1b4(iVar12,0);
      func_0x00bce040(unaff_r11 + -0x144,unaff_r11 + -0x80,0);
      func_0x00bcdfa4(unaff_r11 + -0x150,*(undefined4 *)(unaff_r11 + -0x144),
                      *(undefined4 *)(unaff_r11 + -0x140),*(undefined4 *)(unaff_r11 + -0x13c));
      func_0x00bcdfb0(unaff_r11 + -0x15c,uVar11,uVar19,uVar21);
      uVar14 = *(undefined4 *)(unaff_r11 + -0x15c);
      if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x00cf30bc(uVar11,uVar19,uVar21,uVar14);
      if (iVar12 == 0) {
        if (*(uint *)(in_stack_00000090 + 0xc) <= uVar22) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        iVar12 = *piVar16;
        if (iVar12 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce0ac(unaff_r11 + -0x168,iVar12,0);
        bVar13 = true;
        *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x160);
        *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x168);
        break;
      }
      if (fVar23 <= fVar1) {
        if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar12 = func_0x00cf29f8(uVar11,uVar19,uVar21,uVar14);
        if (iVar12 == 0) {
          if (*(uint *)(in_stack_00000090 + 0xc) <= uVar22) {
            uVar11 = func_0x007a068c();
            func_0x0079f670(uVar11,0,0);
          }
          iVar12 = *piVar16;
          if (iVar12 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce0ac(unaff_r11 + -0x178,iVar12,0);
          *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x170);
          *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x178);
          bVar13 = true;
          fVar1 = fVar23;
        }
      }
    }
  }
  func_0x00bcec7c(unaff_r11 + -0x70,**(undefined4 **)(_UNK_0086bc64 + 0x86b0c4));
  iVar12 = *(int *)(in_stack_00000094 + 0x4ec);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0215bd24(iVar12,**(undefined4 **)(_UNK_0086bc6c + 0x86b21c));
  if (bVar13) {
    uVar24 = *(undefined8 *)(unaff_r11 + -0x60);
    uVar2 = *(undefined4 *)(unaff_r11 + -0x58);
  }
  else {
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
    iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000017c,iVar12,0);
    func_0x01f6da58(&uStack00000170,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    func_0x00bce5a4(&uStack00000158,uStack0000017c,in_stack_00000180,in_stack_00000184);
    uVar18 = in_stack_00000160;
    uVar15 = in_stack_0000015c;
    uVar2 = uStack00000158;
    iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000014c,iVar12,0);
    func_0x01f6da58(&uStack00000140,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000134,uStack00000140,in_stack_00000144,in_stack_00000148);
    func_0x00bcdfb0(&uStack00000128,uStack0000014c,in_stack_00000150,in_stack_00000154);
    uVar21 = in_stack_00000130;
    uVar19 = in_stack_0000012c;
    uVar11 = uStack00000128;
    iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000011c,iVar12,0);
    func_0x01f6d9c8(&uStack00000110,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000104,uStack00000110,in_stack_00000114,in_stack_00000118);
    func_0x00bcdfb0(&uStack000000f8,uStack0000011c,in_stack_00000120,in_stack_00000124);
    uVar20 = in_stack_00000100;
    uVar17 = in_stack_000000fc;
    uVar14 = uStack000000f8;
    iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack000000ec,iVar12,0);
    func_0x01f6d9c8(&uStack000000e0,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack000000d4,uStack000000e0,in_stack_000000e4,in_stack_000000e8);
    func_0x00bce5a4(&uStack000000c8,uStack000000ec,in_stack_000000f0,in_stack_000000f4);
    *(undefined4 *)(unaff_r11 + -0x88) = in_stack_000000d0;
    *(undefined8 *)(unaff_r11 + -0x90) = uStack000000c8;
    iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack000000bc,iVar12,0);
    func_0x01f6da58(&uStack000000b0,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack000000a4,uStack000000b0,in_stack_000000b4,in_stack_000000b8);
    func_0x00bce5a4(&uStack00000098,uVar2,uVar15,uVar18);
    if (((*(byte *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar12 = func_0x00cf29f8(uStack000000bc,in_stack_000000c0,in_stack_000000c4,uStack00000098);
    if (iVar12 == 0) {
      iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar12,0);
      func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bce5a4(&uStack00000170,uVar2,uVar15,uVar18);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                               *(undefined4 *)(unaff_r11 + -0x180),
                               *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar12 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar2;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar15;
        *(undefined4 *)(in_stack_0000006c + 1) = uVar18;
        return;
      }
    }
    iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar12,0);
    func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,uVar11,uVar19,uVar21);
    if (((*(byte *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar12 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180)
                             ,*(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
    if (iVar12 == 0) {
      iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar12,0);
      func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bcdfb0(&uStack00000170,uVar11,uVar19,uVar21);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                               *(undefined4 *)(unaff_r11 + -0x180),
                               *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar12 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar11;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar19;
        goto LAB_0086bc48;
      }
    }
    iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar12,0);
    func_0x01f6d9c8(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,uVar14,uVar17,uVar20);
    if (((*(byte *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar12 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180)
                             ,*(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
    if (iVar12 == 0) {
      iVar12 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar12,0);
      func_0x01f6d9c8(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bcdfb0(&uStack00000170,uVar14,uVar17,uVar20);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                               *(undefined4 *)(unaff_r11 + -0x180),
                               *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar12 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar14;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar17;
        uVar21 = uVar20;
LAB_0086bc48:
        *(undefined4 *)(in_stack_0000006c + 1) = uVar21;
        return;
      }
    }
    uVar2 = *(undefined4 *)(unaff_r11 + -0x88);
    uVar24 = *(undefined8 *)(unaff_r11 + -0x90);
  }
  *(undefined4 *)(in_stack_0000006c + 1) = uVar2;
  *in_stack_0000006c = uVar24;
  return;
}


