/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x849974
 * Type: Player
 * IL2CPP signature: private GameObject kkgruJ(Player.o{jS DU[lxOk) { }
 * Ghidra function: FF1622_Player_private_GameObject_kkgruJ_00849974
 * Function entry: 00849974
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_GameObject_kkgruJ_00849974(void)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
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
  int *piVar27;
  int *piVar28;
  float fVar29;
  int iVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 unaff_r6;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  undefined4 unaff_r7;
  undefined4 uVar38;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar39;
  float unaff_s16;
  float unaff_s18;
  float fVar40;
  float unaff_s28;
  float fVar41;
  int in_stack_00000058;
  int in_stack_000000b0;
  undefined4 uStack000000b8;
  undefined8 uStack000000e0;
  undefined4 in_stack_000000e8;
  undefined8 uStack000000f0;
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
  
  iVar1 = func_0x02812ee8();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  pfVar2 = (float *)(unaff_r9 + 1);
  func_0x00bce0ac(&uStack00000120,iVar1,0);
  fVar37 = _UNK_00849b34;
  fVar39 = 1.0;
  pfVar3 = (float *)(unaff_r10 + 0x614);
  piVar4 = *(int **)(_UNK_0084a930 + 0x8499dc);
  iVar1 = 0;
  piVar5 = *(int **)(_UNK_0084a934 + 0x8499f4);
  piVar6 = *(int **)(_UNK_0084a938 + 0x849a08);
  piVar7 = *(int **)(_UNK_0084a93c + 0x849a1c);
  piVar8 = *(int **)(_UNK_0084a940 + 0x849a2c);
  piVar9 = *(int **)(_UNK_0084aa30 + 0x849a38);
  piVar10 = *(int **)(_UNK_0084aa34 + 0x849a44);
  piVar11 = *(int **)(_UNK_0084aa38 + 0x849a50);
  piVar12 = *(int **)(_UNK_0084aa3c + 0x849a5c);
  piVar13 = *(int **)(_UNK_0084aa40 + 0x849a68);
  piVar14 = *(int **)(_UNK_0084aa44 + 0x849a74);
  piVar15 = *(int **)(_UNK_0084aa48 + 0x849a80);
  piVar16 = *(int **)(_UNK_0084aa4c + 0x849a8c);
  piVar17 = *(int **)(_UNK_0084aa50 + 0x849a98);
  piVar18 = *(int **)(_UNK_0084aa54 + 0x849aa4);
  piVar19 = *(int **)(_UNK_0084aa58 + 0x849ab0);
  piVar20 = *(int **)(_UNK_0084aa5c + 0x849abc);
  piVar21 = *(int **)(_UNK_0084aa60 + 0x849ac8);
  piVar22 = *(int **)(_UNK_0084aa64 + 0x849ad4);
  piVar23 = *(int **)(_UNK_0084aa68 + 0x849ae0);
  piVar24 = *(int **)(_UNK_0084aae0 + 0x849aec);
  piVar25 = *(int **)(_UNK_0084aae4 + 0x849af8);
  piVar26 = *(int **)(_UNK_0084aae8 + 0x849b04);
  piVar27 = *(int **)(_UNK_0084ab04 + 0x849b10);
  piVar28 = *(int **)(_UNK_0084ab1c + 0x849b28);
  fVar32 = unaff_s18 + unaff_s28;
  while( true ) {
    iVar30 = *piVar4;
    if (((*(byte *)(iVar30 + 0xbf) & 2) != 0) && (*(int *)(iVar30 + 0x70) == 0)) {
      func_0x00785150();
      iVar30 = *piVar28;
    }
    if ((1 < iVar1) || (fVar39 <= **(float **)(iVar30 + 0x5c))) goto LAB_0084a5bc;
    *(undefined4 *)(unaff_r11 + -0x98) = unaff_r7;
    *(undefined4 *)(unaff_r11 + -0xa0) = unaff_r6;
    iVar30 = *piVar5;
    fVar39 = (fVar32 + unaff_s28) * 0.5;
    *(float *)(unaff_r11 + -0x9c) = fVar39;
    if (((*(byte *)(iVar30 + 0xbf) & 2) != 0) && (*(int *)(iVar30 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,unaff_r6,fVar39,unaff_r7);
    *(undefined4 *)(unaff_r11 + -0xa8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xb0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar39 = (float)func_0x00bce3a0(unaff_r11 + -0xb0,0);
    iVar30 = *(int *)(unaff_r10 + 0x608);
    if (iVar30 == 0) {
      func_0x0079f71c(0);
    }
    iVar30 = func_0x02812ee8(iVar30,0);
    if (iVar30 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000110,iVar30,0);
    uVar38 = in_stack_00000118;
    uVar36 = in_stack_00000114;
    uVar33 = uStack00000110;
    func_0x00bce040(&uStack00000100,unaff_r11 + -0xa0,0);
    *(undefined4 *)(unaff_r11 + -0xb8) = in_stack_00000108;
    *(ulonglong *)(unaff_r11 + -0xc0) = CONCAT44(in_stack_00000104,uStack00000100);
    func_0x00bcdfec(&uStack000000f0,0);
    *(undefined4 *)(unaff_r11 + -200) = in_stack_000000f8;
    *(undefined8 *)(unaff_r11 + -0xd0) = uStack000000f0;
    func_0x00bcdfec(&uStack000000e0,0);
    *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_000000e8;
    *(undefined8 *)(unaff_r11 + -0xe0) = uStack000000e0;
    uVar31 = func_0x00bce3a0(unaff_r11 + -0xc0,0);
    if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar30 = func_0x019c86a4(uVar31,0x3727c5ac,0);
    unaff_r10 = in_stack_000000b0;
    if (iVar30 != 0) break;
    uVar31 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar34 = *(undefined4 *)(unaff_r11 + -0xbc);
    uVar35 = *(undefined4 *)(unaff_r11 + -0xb8);
    if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar31,uVar34,uVar35);
    func_0x00bcdfb0(&uStack00000110,uVar33,uVar36,uVar38);
    if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar30 = func_0x00cf1830(uVar33,uVar36,uVar38,uStack00000110);
    if (iVar30 != 1) break;
    uVar33 = *(undefined4 *)(unaff_r11 + -0xd0);
    uVar36 = *(undefined4 *)(unaff_r11 + -0xcc);
    uVar38 = *(undefined4 *)(unaff_r11 + -200);
    if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000120,uVar33,uVar36,uVar38);
    *(undefined4 *)(unaff_r11 + -0xe8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xf0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar32 = (float)func_0x00bce3a0(unaff_r11 + -0xf0,0);
    fVar41 = *pfVar3;
    if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar32 = (float)func_0x00bce358(fVar32 - fVar41,0,0);
    iVar30 = *piVar11;
    if (((*(byte *)(iVar30 + 0xbf) & 2) != 0) && (*(int *)(iVar30 + 0x70) == 0)) {
      func_0x00785150();
      iVar30 = *piVar27;
    }
    if (**(float **)(iVar30 + 0x5c) < fVar32) {
      uVar33 = *(undefined4 *)(unaff_r11 + -0xc0);
      uVar36 = *(undefined4 *)(unaff_r11 + -0xbc);
      uVar38 = *(undefined4 *)(unaff_r11 + -0xb8);
      iVar30 = *(int *)(in_stack_000000b0 + 0x610);
      if (((*(byte *)(*piVar12 + 0xbf) & 2) != 0) && (*(int *)(*piVar12 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack00000120,uVar33,uVar36,uVar38);
      if (iVar30 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f13974(iVar30,uStack00000120,in_stack_00000124,in_stack_00000128);
    }
    uVar38 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar31 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar33 = *(undefined4 *)(unaff_r11 + -0xdc);
    uVar36 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*piVar13 + 0xbf) & 2) != 0) && (*(int *)(*piVar13 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar41 = (float)func_0x00bce5f8(uVar31,uVar33,uVar36,uVar38);
    if (0.0 < fVar41) {
      uVar33 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar36 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar38 = *(undefined4 *)(unaff_r11 + -0xd8);
      if (((*(byte *)(*piVar14 + 0xbf) & 2) != 0) && (*(int *)(*piVar14 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce1a8(&uStack00000120,uVar33,uVar36,uVar38);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000128;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000124,uStack00000120);
    }
    iVar30 = *piVar15;
    if (((*(byte *)(iVar30 + 0xbf) & 2) != 0) && (*(int *)(iVar30 + 0x70) == 0)) {
      func_0x00785150();
      iVar30 = *piVar26;
    }
    fVar41 = unaff_s16 * (fVar32 / fVar39);
    uVar36 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar33 = *(undefined4 *)(unaff_r11 + -0xdc);
    fVar40 = **(float **)(iVar30 + 0x5c);
    uVar38 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*piVar16 + 0xbf) & 2) != 0) && (*(int *)(*piVar16 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce058(&uStack00000120,0);
    fVar29 = (float)func_0x00bcea6c(uVar36,uVar33,uVar38,uStack00000120);
    if (((*(byte *)(*piVar17 + 0xbf) & 2) != 0) && (*(int *)(*piVar17 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar29 = ABS(fVar29);
    if (15.0 < fVar29) {
      iVar30 = *(int *)(in_stack_000000b0 + 0x608);
      if (iVar30 == 0) {
        func_0x0079f71c(0);
      }
      iVar30 = func_0x02812ee8(iVar30,0);
      if (iVar30 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000120,iVar30,0);
      if (((*(byte *)(*piVar18 + 0xbf) & 2) != 0) && (*(int *)(*piVar18 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000118;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000114,uStack00000110);
      func_0x00bce904(unaff_r11 + -0xe0,0);
      uVar33 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar36 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar38 = *(undefined4 *)(unaff_r11 + -0xd8);
      func_0x00bce058(&uStack00000100,0);
      fVar29 = (float)func_0x00bcea6c(uVar33,uVar36,uVar38,uStack00000100);
      if (((*(byte *)(*piVar19 + 0xbf) & 2) != 0) && (*(int *)(*piVar19 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar29 = ABS(fVar29);
    }
    if (((*(byte *)(*piVar20 + 0xbf) & 2) != 0) && (*(int *)(*piVar20 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcea78(&uStack00000120,unaff_r6,unaff_s28 + fVar41 * fVar40,unaff_r7);
    unaff_r7 = in_stack_00000128;
    fVar40 = in_stack_00000124;
    uStack000000b8 = uStack00000120;
    iVar30 = *(int *)(in_stack_000000b0 + 0x610);
    if (iVar30 == 0) {
      func_0x0079f71c(0);
    }
    unaff_s28 = (float)func_0x00f14040(iVar30,fVar40,0);
    if (in_stack_00000058 == 0 && fVar29 <= fVar37) {
    }
    else {
      iVar30 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar30 == 0) {
        func_0x0079f71c(0);
      }
      uStack000000b8 = func_0x00f142c4(iVar30,uStack000000b8,0);
      iVar30 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar30 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r7 = func_0x00f142c4(iVar30,unaff_r7,0);
    }
    if (((*(byte *)(*piVar21 + 0xbf) & 2) != 0) && (*(int *)(*piVar21 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000120,uStack000000b8,unaff_s28,unaff_r7);
    *(undefined4 *)(unaff_r11 + -0xf8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0x100) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar40 = (float)func_0x00bce3a0(unaff_r11 + -0x100,0);
    if ((4.0 < fVar40) && (iVar30 = func_0x00809b00(in_stack_000000b0), iVar30 == 1)) {
      if (((*(byte *)(*piVar22 + 0xbf) & 2) != 0) && (*(int *)(*piVar22 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar30 = func_0x01731450(0);
      uVar33 = *(undefined4 *)(*(int *)(*piVar23 + 0x5c) + 0x24b4);
      if (iVar30 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0174501c(iVar30,uVar33,0x3f800000,0);
    }
    unaff_s16 = unaff_s16 - fVar41;
    iVar30 = *piVar24;
    iVar1 = iVar1 + 1;
    if (((*(byte *)(iVar30 + 0xbf) & 2) != 0) && (*(int *)(iVar30 + 0x70) == 0)) {
      func_0x00785150();
      iVar30 = *piVar25;
    }
    fVar39 = fVar39 - fVar32;
    fVar41 = **(float **)(iVar30 + 0x5c);
    *unaff_r9 = uStack000000b8;
    *pfVar2 = unaff_s28;
    *unaff_r8 = unaff_r7;
    unaff_r6 = uStack000000b8;
    fVar32 = unaff_s28;
    if (iVar1 < 2) {
      fVar32 = unaff_s28 + unaff_s16 * fVar41;
    }
  }
  iVar1 = _UNK_0084ab20;
  *(undefined4 *)(in_stack_000000b0 + 0x624) = unaff_r7;
  *(undefined4 *)(in_stack_000000b0 + 0x61c) = unaff_r6;
  piVar4 = *(int **)(iVar1 + 0x84a548);
  *pfVar2 = fVar32;
  uVar33 = *(undefined4 *)(unaff_r11 + -0xc0);
  uVar36 = *(undefined4 *)(unaff_r11 + -0xbc);
  uVar38 = *(undefined4 *)(unaff_r11 + -0xb8);
  iVar1 = *(int *)(in_stack_000000b0 + 0x610);
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000120,uVar33,uVar36,uVar38);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f13974(iVar1,uStack00000120,in_stack_00000124,in_stack_00000128);
LAB_0084a5bc:
  iVar1 = *(int *)(unaff_r10 + 0x20c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fVar32 = (float)func_0x00c3e350(iVar1,4,0);
  fVar32 = fVar32 * _UNK_0084a944;
  fVar39 = (float)func_0x00bce3a0(unaff_r9,0);
  uVar33 = *unaff_r8;
  uVar36 = *unaff_r9;
  fVar37 = *pfVar2;
  if (fVar32 < fVar39) {
    func_0x00bce3a0(unaff_r9,0);
    if (((*(byte *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar36,fVar37,uVar33);
    *unaff_r9 = uStack00000120;
    *pfVar2 = in_stack_00000124;
    *unaff_r8 = in_stack_00000128;
    uVar33 = in_stack_00000128;
    fVar37 = in_stack_00000124;
    uVar36 = uStack00000120;
  }
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x30) = uVar36;
  *(float *)(iVar1 + 0x34) = fVar37;
  *(undefined4 *)(iVar1 + 0x38) = uVar33;
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  uVar33 = *(undefined4 *)(unaff_r10 + 0x61c);
  uVar36 = *(undefined4 *)(unaff_r10 + 0x620);
  uVar38 = *(undefined4 *)(unaff_r10 + 0x624);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar33;
  *(undefined4 *)(iVar1 + 0x14) = uVar36;
  *(undefined4 *)(iVar1 + 0x18) = uVar38;
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  iVar1 = *(int *)(unaff_r10 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar1 + 0x10,0);
  iVar1 = *(int *)(unaff_r10 + 0x608);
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
  func_0x00884b5c(unaff_r10,*(undefined4 *)(unaff_r11 + -0x110),*(undefined4 *)(unaff_r11 + -0x10c))
  ;
  if (((*(byte *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1eb8(0);
  if (iVar1 == 1) {
    func_0x00884d68(unaff_r10);
  }
  else {
    func_0x00884e98(unaff_r10,*(undefined4 *)(unaff_r11 + -0x110),
                    *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
  }
  iVar1 = func_0x00809b00(unaff_r10);
  if ((iVar1 == 0) && (iVar1 = func_0x0082ad38(unaff_r10), iVar1 != 1)) {
LAB_0084a948:
    iVar1 = func_0x00809b00(unaff_r10);
    if (iVar1 != 1) {
      return;
    }
    uVar33 = *(undefined4 *)(unaff_r10 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar33,0,0);
    if (iVar1 != 1) {
      return;
    }
    iVar1 = *(int *)(unaff_r10 + 0x62c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar33 = func_0x00bcea84(iVar1,0);
    fVar37 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar4 = *(int **)(_UNK_0084ab3c + 0x84a9dc);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e1eb8(0);
    if (iVar1 != 1) goto LAB_0084a948;
    uVar33 = *(undefined4 *)(unaff_r10 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar33,0,0);
    if (iVar1 != 1) goto LAB_0084a948;
    fVar37 = (float)func_0x00bce3a0(unaff_r9,0);
    iVar1 = *(int *)(unaff_r10 + 0x62c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar33 = func_0x00bcea84(iVar1,0);
    if ((double)fVar37 <= _UNK_0084ab10) {
      if (((*(byte *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar36 = 0;
      goto LAB_0084aaa4;
    }
    fVar37 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar4 = *(int **)(&UNK_0084a92c + _UNK_0084ab48);
  }
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar36 = func_0x00bce9c4(fVar37 * _UNK_0084ab40,0x3dcccccd,0x3f800000,0);
LAB_0084aaa4:
  uVar33 = func_0x00bce184(uVar33,uVar36,0x3e99999a,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcea90(iVar1,uVar33,0);
  return;
}


