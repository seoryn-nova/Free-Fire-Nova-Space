/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x849684
 * Type: Player
 * IL2CPP signature: public void ShowADSPortalEffect(bool OTRX|}, Player.o{jS DU[lxOk) { }
 * Ghidra function: FF1622_Player_public_void_ShowADSPortalEffect_00849684
 * Function entry: 00849684
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ShowADSPortalEffect_00849684(undefined4 param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 unaff_r4;
  int *piVar30;
  int iVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 *puVar38;
  int unaff_r11;
  float fVar39;
  float unaff_s16;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined4 *in_stack_000000a8;
  undefined4 in_stack_000000ac;
  int in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 uStack000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 uStack000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 uStack000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined4 uStack000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 uStack000000f0;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 uStack00000100;
  undefined4 in_stack_00000104;
  undefined4 in_stack_00000108;
  undefined4 uStack00000110;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined4 uStack00000120;
  float in_stack_00000124;
  undefined4 in_stack_00000128;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_0084a19c + 0x8496b4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084a19c + 0x8496b4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1d88(0);
  if (iVar1 == 1) {
    iVar1 = **(int **)(_UNK_0084a1a0 + 0x8496f0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_0084ab18 + 0x84ab00);
    }
    piVar30 = (int *)**(undefined4 **)(iVar1 + 0x5c);
    if (piVar30 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = (**(code **)(*piVar30 + 400))(piVar30,*(undefined4 *)(*piVar30 + 0x194));
    if (((iVar1 == 2) && ((*(byte *)(**(int **)(_UNK_0084a1a4 + 0x849750) + 0xbf) & 2) != 0)) &&
       (*(int *)(**(int **)(_UNK_0084a1a4 + 0x849750) + 0x70) == 0)) {
      func_0x00785150();
    }
  }
  if (*(int *)(in_stack_000000b0 + 0x66c) == 0) {
    func_0x0079f71c(0);
  }
  if (((*(byte *)(**(int **)(_UNK_0084a1ac + 0x8497cc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084a1ac + 0x8497cc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000120);
  func_0x00bcdfa4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
  func_0x00bcdfa4(&uStack00000100,uStack00000110,in_stack_00000114,in_stack_00000118);
  func_0x00bcdfb0(&uStack000000f0,in_stack_000000b4,in_stack_000000ac,in_stack_000000b8);
  if (*(int *)(in_stack_000000b0 + 0x66c) == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdfa4(&uStack000000e0,unaff_r4);
  func_0x00bcdfa4(&uStack000000d4,uStack000000e0,in_stack_000000e4,in_stack_000000e8);
  func_0x00bcdfa4(&uStack000000c8,uStack000000d4,in_stack_000000d8,in_stack_000000dc);
  func_0x00bcdfb0(&uStack000000bc,uStack000000f0,in_stack_000000f4,in_stack_000000f8);
  uVar32 = in_stack_000000c4;
  *(undefined4 *)(in_stack_000000b0 + 0x61c) = uStack000000bc;
  *(undefined4 *)(in_stack_000000b0 + 0x620) = in_stack_000000c0;
  *(undefined4 *)(in_stack_000000b0 + 0x624) = in_stack_000000c4;
  puVar38 = (undefined4 *)(in_stack_000000b0 + 0x61c);
  in_stack_000000b8 = *puVar38;
  fVar42 = *(float *)(in_stack_000000b0 + 0x620);
  iVar1 = **(int **)(_UNK_0084a818 + 0x849920);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0084a92c + 0x84994c);
  }
  iVar31 = *(int *)(in_stack_000000b0 + 0x608);
  fVar40 = **(float **)(iVar1 + 0x5c);
  if (iVar31 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar31,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  pfVar2 = (float *)(in_stack_000000b0 + 0x620);
  func_0x00bce0ac(&uStack00000120,iVar1,0);
  fVar29 = _UNK_00849b34;
  fVar39 = 1.0;
  piVar30 = *(int **)(_UNK_0084a930 + 0x8499dc);
  iVar1 = 0;
  piVar3 = *(int **)(_UNK_0084a934 + 0x8499f4);
  piVar4 = *(int **)(_UNK_0084a938 + 0x849a08);
  piVar5 = *(int **)(_UNK_0084a93c + 0x849a1c);
  piVar6 = *(int **)(_UNK_0084a940 + 0x849a2c);
  piVar7 = *(int **)(_UNK_0084aa30 + 0x849a38);
  piVar8 = *(int **)(_UNK_0084aa34 + 0x849a44);
  piVar9 = *(int **)(_UNK_0084aa38 + 0x849a50);
  piVar10 = *(int **)(_UNK_0084aa3c + 0x849a5c);
  piVar11 = *(int **)(_UNK_0084aa40 + 0x849a68);
  piVar12 = *(int **)(_UNK_0084aa44 + 0x849a74);
  piVar13 = *(int **)(_UNK_0084aa48 + 0x849a80);
  piVar14 = *(int **)(_UNK_0084aa4c + 0x849a8c);
  piVar15 = *(int **)(_UNK_0084aa50 + 0x849a98);
  piVar16 = *(int **)(_UNK_0084aa54 + 0x849aa4);
  piVar17 = *(int **)(_UNK_0084aa58 + 0x849ab0);
  piVar18 = *(int **)(_UNK_0084aa5c + 0x849abc);
  piVar19 = *(int **)(_UNK_0084aa60 + 0x849ac8);
  piVar20 = *(int **)(_UNK_0084aa64 + 0x849ad4);
  piVar21 = *(int **)(_UNK_0084aa68 + 0x849ae0);
  piVar22 = *(int **)(_UNK_0084aae0 + 0x849aec);
  piVar23 = *(int **)(_UNK_0084aae4 + 0x849af8);
  piVar24 = *(int **)(_UNK_0084aae8 + 0x849b04);
  piVar25 = *(int **)(_UNK_0084ab04 + 0x849b10);
  piVar26 = *(int **)(_UNK_0084ab1c + 0x849b28);
  fVar40 = fVar40 * unaff_s16 + fVar42;
  while( true ) {
    iVar31 = *piVar30;
    if (((*(byte *)(iVar31 + 0xbf) & 2) != 0) && (*(int *)(iVar31 + 0x70) == 0)) {
      func_0x00785150();
      iVar31 = *piVar26;
    }
    if ((1 < iVar1) || (fVar39 <= **(float **)(iVar31 + 0x5c))) goto LAB_0084a5bc;
    *(undefined4 *)(unaff_r11 + -0x98) = uVar32;
    *(undefined4 *)(unaff_r11 + -0xa0) = in_stack_000000b8;
    iVar31 = *piVar3;
    fVar39 = (fVar40 + fVar42) * 0.5;
    *(float *)(unaff_r11 + -0x9c) = fVar39;
    if (((*(byte *)(iVar31 + 0xbf) & 2) != 0) && (*(int *)(iVar31 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,in_stack_000000b8,fVar39,uVar32);
    *(undefined4 *)(unaff_r11 + -0xa8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xb0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar39 = (float)func_0x00bce3a0(unaff_r11 + -0xb0,0);
    iVar31 = *(int *)(in_stack_000000b0 + 0x608);
    if (iVar31 == 0) {
      func_0x0079f71c(0);
    }
    iVar31 = func_0x02812ee8(iVar31,0);
    if (iVar31 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000110,iVar31,0);
    uVar35 = in_stack_00000118;
    uVar37 = in_stack_00000114;
    uVar36 = uStack00000110;
    func_0x00bce040(&uStack00000100,unaff_r11 + -0xa0,0);
    *(undefined4 *)(unaff_r11 + -0xb8) = in_stack_00000108;
    *(ulonglong *)(unaff_r11 + -0xc0) = CONCAT44(in_stack_00000104,uStack00000100);
    func_0x00bcdfec(&uStack000000f0,0);
    *(undefined4 *)(unaff_r11 + -200) = in_stack_000000f8;
    *(ulonglong *)(unaff_r11 + -0xd0) = CONCAT44(in_stack_000000f4,uStack000000f0);
    func_0x00bcdfec(&uStack000000e0,0);
    *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_000000e8;
    *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_000000e4,uStack000000e0);
    uVar28 = func_0x00bce3a0(unaff_r11 + -0xc0,0);
    if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar31 = func_0x019c86a4(uVar28,0x3727c5ac,0);
    if (iVar31 != 0) break;
    uVar28 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar33 = *(undefined4 *)(unaff_r11 + -0xbc);
    uVar34 = *(undefined4 *)(unaff_r11 + -0xb8);
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar28,uVar33,uVar34);
    func_0x00bcdfb0(&uStack00000110,uVar36,uVar37,uVar35);
    if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar31 = func_0x00cf1830(uVar36,uVar37,uVar35,uStack00000110);
    if (iVar31 != 1) break;
    uVar36 = *(undefined4 *)(unaff_r11 + -0xd0);
    uVar37 = *(undefined4 *)(unaff_r11 + -0xcc);
    uVar35 = *(undefined4 *)(unaff_r11 + -200);
    if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000120,uVar36,uVar37,uVar35);
    *(undefined4 *)(unaff_r11 + -0xe8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xf0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar40 = (float)func_0x00bce3a0(unaff_r11 + -0xf0,0);
    fVar43 = *(float *)(in_stack_000000b0 + 0x614);
    if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar40 = (float)func_0x00bce358(fVar40 - fVar43,0,0);
    iVar31 = *piVar9;
    if (((*(byte *)(iVar31 + 0xbf) & 2) != 0) && (*(int *)(iVar31 + 0x70) == 0)) {
      func_0x00785150();
      iVar31 = *piVar25;
    }
    if (**(float **)(iVar31 + 0x5c) < fVar40) {
      uVar36 = *(undefined4 *)(unaff_r11 + -0xc0);
      uVar37 = *(undefined4 *)(unaff_r11 + -0xbc);
      uVar35 = *(undefined4 *)(unaff_r11 + -0xb8);
      iVar31 = *(int *)(in_stack_000000b0 + 0x610);
      if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack00000120,uVar36,uVar37,uVar35);
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f13974(iVar31,uStack00000120,in_stack_00000124,in_stack_00000128);
    }
    uVar35 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar28 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar36 = *(undefined4 *)(unaff_r11 + -0xdc);
    uVar37 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar43 = (float)func_0x00bce5f8(uVar28,uVar36,uVar37,uVar35);
    if (0.0 < fVar43) {
      uVar36 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar37 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar35 = *(undefined4 *)(unaff_r11 + -0xd8);
      if (((*(byte *)(*piVar12 + 0xbf) & 2) != 0) && (*(int *)(*piVar12 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce1a8(&uStack00000120,uVar36,uVar37,uVar35);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000128;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000124,uStack00000120);
    }
    iVar31 = *piVar13;
    if (((*(byte *)(iVar31 + 0xbf) & 2) != 0) && (*(int *)(iVar31 + 0x70) == 0)) {
      func_0x00785150();
      iVar31 = *piVar24;
    }
    fVar43 = unaff_s16 * (fVar40 / fVar39);
    uVar37 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar36 = *(undefined4 *)(unaff_r11 + -0xdc);
    fVar41 = **(float **)(iVar31 + 0x5c);
    uVar35 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*piVar14 + 0xbf) & 2) != 0) && (*(int *)(*piVar14 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce058(&uStack00000120,0);
    fVar27 = (float)func_0x00bcea6c(uVar37,uVar36,uVar35,uStack00000120);
    if (((*(byte *)(*piVar15 + 0xbf) & 2) != 0) && (*(int *)(*piVar15 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar27 = ABS(fVar27);
    if (15.0 < fVar27) {
      iVar31 = *(int *)(in_stack_000000b0 + 0x608);
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      iVar31 = func_0x02812ee8(iVar31,0);
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000120,iVar31,0);
      if (((*(byte *)(*piVar16 + 0xbf) & 2) != 0) && (*(int *)(*piVar16 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000118;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000114,uStack00000110);
      func_0x00bce904(unaff_r11 + -0xe0,0);
      uVar36 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar37 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar35 = *(undefined4 *)(unaff_r11 + -0xd8);
      func_0x00bce058(&uStack00000100,0);
      fVar27 = (float)func_0x00bcea6c(uVar36,uVar37,uVar35,uStack00000100);
      if (((*(byte *)(*piVar17 + 0xbf) & 2) != 0) && (*(int *)(*piVar17 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar27 = ABS(fVar27);
    }
    if (((*(byte *)(*piVar18 + 0xbf) & 2) != 0) && (*(int *)(*piVar18 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcea78(&uStack00000120,in_stack_000000b8,fVar42 + fVar43 * fVar41,uVar32);
    uVar32 = in_stack_00000128;
    fVar42 = in_stack_00000124;
    in_stack_000000b8 = uStack00000120;
    iVar31 = *(int *)(in_stack_000000b0 + 0x610);
    if (iVar31 == 0) {
      func_0x0079f71c(0);
    }
    fVar42 = (float)func_0x00f14040(iVar31,fVar42,0);
    if (fVar29 < fVar27) {
      iVar31 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_000000b8 = func_0x00f142c4(iVar31,in_stack_000000b8,0);
      iVar31 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      uVar32 = func_0x00f142c4(iVar31,uVar32,0);
    }
    else {
    }
    if (((*(byte *)(*piVar19 + 0xbf) & 2) != 0) && (*(int *)(*piVar19 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000120,in_stack_000000b8,fVar42,uVar32);
    *(undefined4 *)(unaff_r11 + -0xf8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0x100) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar41 = (float)func_0x00bce3a0(unaff_r11 + -0x100,0);
    if ((4.0 < fVar41) && (iVar31 = func_0x00809b00(in_stack_000000b0), iVar31 == 1)) {
      if (((*(byte *)(*piVar20 + 0xbf) & 2) != 0) && (*(int *)(*piVar20 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar31 = func_0x01731450(0);
      uVar36 = *(undefined4 *)(*(int *)(*piVar21 + 0x5c) + 0x24b4);
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0174501c(iVar31,uVar36,0x3f800000,0);
    }
    unaff_s16 = unaff_s16 - fVar43;
    iVar31 = *piVar22;
    iVar1 = iVar1 + 1;
    if (((*(byte *)(iVar31 + 0xbf) & 2) != 0) && (*(int *)(iVar31 + 0x70) == 0)) {
      func_0x00785150();
      iVar31 = *piVar23;
    }
    fVar39 = fVar39 - fVar40;
    fVar43 = **(float **)(iVar31 + 0x5c);
    *puVar38 = in_stack_000000b8;
    *pfVar2 = fVar42;
    *in_stack_000000a8 = uVar32;
    fVar40 = fVar42;
    if (iVar1 < 2) {
      fVar40 = fVar42 + unaff_s16 * fVar43;
    }
  }
  iVar1 = _UNK_0084ab20;
  *(undefined4 *)(in_stack_000000b0 + 0x624) = uVar32;
  *(undefined4 *)(in_stack_000000b0 + 0x61c) = in_stack_000000b8;
  piVar30 = *(int **)(iVar1 + 0x84a548);
  *pfVar2 = fVar40;
  uVar32 = *(undefined4 *)(unaff_r11 + -0xc0);
  uVar36 = *(undefined4 *)(unaff_r11 + -0xbc);
  uVar37 = *(undefined4 *)(unaff_r11 + -0xb8);
  iVar1 = *(int *)(in_stack_000000b0 + 0x610);
  if (((*(byte *)(*piVar30 + 0xbf) & 2) != 0) && (*(int *)(*piVar30 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000120,uVar32,uVar36,uVar37);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f13974(iVar1,uStack00000120,in_stack_00000124,in_stack_00000128);
LAB_0084a5bc:
  iVar1 = *(int *)(in_stack_000000b0 + 0x20c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fVar40 = (float)func_0x00c3e350(iVar1,4,0);
  fVar40 = fVar40 * _UNK_0084a944;
  fVar29 = (float)func_0x00bce3a0(puVar38,0);
  uVar32 = *in_stack_000000a8;
  uVar36 = *puVar38;
  fVar42 = *pfVar2;
  if (fVar40 < fVar29) {
    func_0x00bce3a0(puVar38,0);
    if (((*(byte *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar36,fVar42,uVar32);
    *puVar38 = uStack00000120;
    *pfVar2 = in_stack_00000124;
    *in_stack_000000a8 = in_stack_00000128;
    uVar32 = in_stack_00000128;
    fVar42 = in_stack_00000124;
    uVar36 = uStack00000120;
  }
  iVar1 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x30) = uVar36;
  *(float *)(iVar1 + 0x34) = fVar42;
  *(undefined4 *)(iVar1 + 0x38) = uVar32;
  iVar1 = *(int *)(in_stack_000000b0 + 0x66c);
  uVar32 = *(undefined4 *)(in_stack_000000b0 + 0x61c);
  uVar36 = *(undefined4 *)(in_stack_000000b0 + 0x620);
  uVar37 = *(undefined4 *)(in_stack_000000b0 + 0x624);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar32;
  *(undefined4 *)(iVar1 + 0x14) = uVar36;
  *(undefined4 *)(iVar1 + 0x18) = uVar37;
  iVar1 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  iVar1 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar1 + 0x10,0);
  iVar1 = *(int *)(in_stack_000000b0 + 0x608);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000120,iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_0084ab28 + 0x84a76c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab28 + 0x84a76c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
  *(ulonglong *)(unaff_r11 + -0x110) = CONCAT44(in_stack_00000114,uStack00000110);
  *(undefined4 *)(unaff_r11 + -0x108) = in_stack_00000118;
  func_0x00884b5c(in_stack_000000b0,*(undefined4 *)(unaff_r11 + -0x110),
                  *(undefined4 *)(unaff_r11 + -0x10c));
  if (((*(byte *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1eb8(0);
  if (iVar1 == 1) {
    func_0x00884d68(in_stack_000000b0);
  }
  else {
    func_0x00884e98(in_stack_000000b0,*(undefined4 *)(unaff_r11 + -0x110),
                    *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
  }
  iVar1 = func_0x00809b00(in_stack_000000b0);
  if ((iVar1 == 0) && (iVar1 = func_0x0082ad38(in_stack_000000b0), iVar1 != 1)) {
LAB_0084a948:
    iVar1 = func_0x00809b00(in_stack_000000b0);
    if (iVar1 != 1) {
      return;
    }
    uVar32 = *(undefined4 *)(in_stack_000000b0 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar32,0,0);
    if (iVar1 != 1) {
      return;
    }
    iVar1 = *(int *)(in_stack_000000b0 + 0x62c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar32 = func_0x00bcea84(iVar1,0);
    fVar42 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar30 = *(int **)(_UNK_0084ab3c + 0x84a9dc);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e1eb8(0);
    if (iVar1 != 1) goto LAB_0084a948;
    uVar32 = *(undefined4 *)(in_stack_000000b0 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar32,0,0);
    if (iVar1 != 1) goto LAB_0084a948;
    fVar42 = (float)func_0x00bce3a0(puVar38,0);
    iVar1 = *(int *)(in_stack_000000b0 + 0x62c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar32 = func_0x00bcea84(iVar1,0);
    if ((double)fVar42 <= _UNK_0084ab10) {
      if (((*(byte *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar36 = 0;
      goto LAB_0084aaa4;
    }
    fVar42 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar30 = *(int **)(&UNK_0084a92c + _UNK_0084ab48);
  }
  if (((*(byte *)(*piVar30 + 0xbf) & 2) != 0) && (*(int *)(*piVar30 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar36 = func_0x00bce9c4(fVar42 * _UNK_0084ab40,0x3dcccccd,0x3f800000,0);
LAB_0084aaa4:
  uVar32 = func_0x00bce184(uVar32,uVar36,0x3e99999a,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcea90(iVar1,uVar32,0);
  return;
}


