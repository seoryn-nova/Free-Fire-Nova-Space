/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84943C
 * Type: Player
 * IL2CPP signature: public void PlayADSTeleportAnimation() { }
 * Ghidra function: FF1622_Player_public_void_PlayADSTeleportAnimation_0084943C
 * Function entry: 0084943c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayADSTeleportAnimation_0084943C(float param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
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
  int *piVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  int unaff_r4;
  int iVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  float *pfVar39;
  undefined4 *puVar40;
  int unaff_r10;
  int unaff_r11;
  float fVar41;
  float unaff_s16;
  float unaff_s18;
  float fVar42;
  float fVar43;
  float unaff_s20;
  float fVar44;
  float fVar45;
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
  float in_stack_00000128;
  
  *param_2 = unaff_s20 * param_1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  fVar1 = (float)func_0x00c3e350();
  pfVar39 = (float *)(unaff_r10 + 0x624);
  fVar1 = unaff_s18 * fVar1;
  *pfVar39 = fVar1;
  puVar40 = (undefined4 *)(unaff_r10 + 0x61c);
  uStack000000b8 = *puVar40;
  fVar44 = *(float *)(unaff_r10 + 0x620);
  iVar2 = **(int **)(_UNK_0084a818 + 0x849920);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0084a92c + 0x84994c);
  }
  iVar33 = *(int *)(unaff_r10 + 0x608);
  fVar42 = **(float **)(iVar2 + 0x5c);
  if (iVar33 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar33,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  pfVar3 = (float *)(unaff_r10 + 0x620);
  func_0x00bce0ac(&uStack00000120,iVar2,0);
  fVar32 = _UNK_00849b34;
  fVar41 = 1.0;
  pfVar4 = (float *)(unaff_r10 + 0x614);
  piVar5 = *(int **)(_UNK_0084a930 + 0x8499dc);
  iVar2 = 0;
  piVar6 = *(int **)(_UNK_0084a934 + 0x8499f4);
  piVar7 = *(int **)(_UNK_0084a938 + 0x849a08);
  piVar8 = *(int **)(_UNK_0084a93c + 0x849a1c);
  piVar9 = *(int **)(_UNK_0084a940 + 0x849a2c);
  piVar10 = *(int **)(_UNK_0084aa30 + 0x849a38);
  piVar11 = *(int **)(_UNK_0084aa34 + 0x849a44);
  piVar12 = *(int **)(_UNK_0084aa38 + 0x849a50);
  piVar13 = *(int **)(_UNK_0084aa3c + 0x849a5c);
  piVar14 = *(int **)(_UNK_0084aa40 + 0x849a68);
  piVar15 = *(int **)(_UNK_0084aa44 + 0x849a74);
  piVar16 = *(int **)(_UNK_0084aa48 + 0x849a80);
  piVar17 = *(int **)(_UNK_0084aa4c + 0x849a8c);
  piVar18 = *(int **)(_UNK_0084aa50 + 0x849a98);
  piVar19 = *(int **)(_UNK_0084aa54 + 0x849aa4);
  piVar20 = *(int **)(_UNK_0084aa58 + 0x849ab0);
  piVar21 = *(int **)(_UNK_0084aa5c + 0x849abc);
  piVar22 = *(int **)(_UNK_0084aa60 + 0x849ac8);
  piVar23 = *(int **)(_UNK_0084aa64 + 0x849ad4);
  piVar24 = *(int **)(_UNK_0084aa68 + 0x849ae0);
  piVar25 = *(int **)(_UNK_0084aae0 + 0x849aec);
  piVar26 = *(int **)(_UNK_0084aae4 + 0x849af8);
  piVar27 = *(int **)(_UNK_0084aae8 + 0x849b04);
  piVar28 = *(int **)(_UNK_0084ab04 + 0x849b10);
  piVar29 = *(int **)(_UNK_0084ab1c + 0x849b28);
  fVar42 = fVar42 * unaff_s16 + fVar44;
  while( true ) {
    iVar33 = *piVar5;
    if (((*(byte *)(iVar33 + 0xbf) & 2) != 0) && (*(int *)(iVar33 + 0x70) == 0)) {
      func_0x00785150();
      iVar33 = *piVar29;
    }
    if ((1 < iVar2) || (fVar41 <= **(float **)(iVar33 + 0x5c))) goto LAB_0084a5bc;
    *(float *)(unaff_r11 + -0x98) = fVar1;
    *(undefined4 *)(unaff_r11 + -0xa0) = uStack000000b8;
    iVar33 = *piVar6;
    fVar41 = (fVar42 + fVar44) * 0.5;
    *(float *)(unaff_r11 + -0x9c) = fVar41;
    if (((*(byte *)(iVar33 + 0xbf) & 2) != 0) && (*(int *)(iVar33 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uStack000000b8,fVar41,fVar1);
    *(float *)(unaff_r11 + -0xa8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xb0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar41 = (float)func_0x00bce3a0(unaff_r11 + -0xb0,0);
    iVar33 = *(int *)(unaff_r10 + 0x608);
    if (iVar33 == 0) {
      func_0x0079f71c(0);
    }
    iVar33 = func_0x02812ee8(iVar33,0);
    if (iVar33 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000110,iVar33,0);
    uVar38 = in_stack_00000118;
    uVar37 = in_stack_00000114;
    uVar34 = uStack00000110;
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
    if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar33 = func_0x019c86a4(uVar31,0x3727c5ac,0);
    unaff_r10 = in_stack_000000b0;
    if (iVar33 != 0) break;
    uVar31 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar35 = *(undefined4 *)(unaff_r11 + -0xbc);
    uVar36 = *(undefined4 *)(unaff_r11 + -0xb8);
    if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar31,uVar35,uVar36);
    func_0x00bcdfb0(&uStack00000110,uVar34,uVar37,uVar38);
    if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar33 = func_0x00cf1830(uVar34,uVar37,uVar38,uStack00000110);
    if (iVar33 != 1) break;
    uVar34 = *(undefined4 *)(unaff_r11 + -0xd0);
    uVar37 = *(undefined4 *)(unaff_r11 + -0xcc);
    uVar38 = *(undefined4 *)(unaff_r11 + -200);
    if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000120,uVar34,uVar37,uVar38);
    *(float *)(unaff_r11 + -0xe8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xf0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar42 = (float)func_0x00bce3a0(unaff_r11 + -0xf0,0);
    fVar45 = *pfVar4;
    if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar42 = (float)func_0x00bce358(fVar42 - fVar45,0,0);
    iVar33 = *piVar12;
    if (((*(byte *)(iVar33 + 0xbf) & 2) != 0) && (*(int *)(iVar33 + 0x70) == 0)) {
      func_0x00785150();
      iVar33 = *piVar28;
    }
    if (**(float **)(iVar33 + 0x5c) < fVar42) {
      uVar34 = *(undefined4 *)(unaff_r11 + -0xc0);
      uVar37 = *(undefined4 *)(unaff_r11 + -0xbc);
      uVar38 = *(undefined4 *)(unaff_r11 + -0xb8);
      iVar33 = *(int *)(in_stack_000000b0 + 0x610);
      if (((*(byte *)(*piVar13 + 0xbf) & 2) != 0) && (*(int *)(*piVar13 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack00000120,uVar34,uVar37,uVar38);
      if (iVar33 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f13974(iVar33,uStack00000120,in_stack_00000124,in_stack_00000128);
    }
    uVar38 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar31 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar34 = *(undefined4 *)(unaff_r11 + -0xdc);
    uVar37 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*piVar14 + 0xbf) & 2) != 0) && (*(int *)(*piVar14 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar45 = (float)func_0x00bce5f8(uVar31,uVar34,uVar37,uVar38);
    if (0.0 < fVar45) {
      uVar34 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar37 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar38 = *(undefined4 *)(unaff_r11 + -0xd8);
      if (((*(byte *)(*piVar15 + 0xbf) & 2) != 0) && (*(int *)(*piVar15 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce1a8(&uStack00000120,uVar34,uVar37,uVar38);
      *(float *)(unaff_r11 + -0xd8) = in_stack_00000128;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000124,uStack00000120);
    }
    iVar33 = *piVar16;
    if (((*(byte *)(iVar33 + 0xbf) & 2) != 0) && (*(int *)(iVar33 + 0x70) == 0)) {
      func_0x00785150();
      iVar33 = *piVar27;
    }
    fVar45 = unaff_s16 * (fVar42 / fVar41);
    uVar37 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar34 = *(undefined4 *)(unaff_r11 + -0xdc);
    fVar43 = **(float **)(iVar33 + 0x5c);
    uVar38 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*piVar17 + 0xbf) & 2) != 0) && (*(int *)(*piVar17 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce058(&uStack00000120,0);
    fVar30 = (float)func_0x00bcea6c(uVar37,uVar34,uVar38,uStack00000120);
    if (((*(byte *)(*piVar18 + 0xbf) & 2) != 0) && (*(int *)(*piVar18 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar30 = ABS(fVar30);
    if (15.0 < fVar30) {
      iVar33 = *(int *)(in_stack_000000b0 + 0x608);
      if (iVar33 == 0) {
        func_0x0079f71c(0);
      }
      iVar33 = func_0x02812ee8(iVar33,0);
      if (iVar33 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000120,iVar33,0);
      if (((*(byte *)(*piVar19 + 0xbf) & 2) != 0) && (*(int *)(*piVar19 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000118;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000114,uStack00000110);
      func_0x00bce904(unaff_r11 + -0xe0,0);
      uVar34 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar37 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar38 = *(undefined4 *)(unaff_r11 + -0xd8);
      func_0x00bce058(&uStack00000100,0);
      fVar30 = (float)func_0x00bcea6c(uVar34,uVar37,uVar38,uStack00000100);
      if (((*(byte *)(*piVar20 + 0xbf) & 2) != 0) && (*(int *)(*piVar20 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar30 = ABS(fVar30);
    }
    if (((*(byte *)(*piVar21 + 0xbf) & 2) != 0) && (*(int *)(*piVar21 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcea78(&uStack00000120,uStack000000b8,fVar44 + fVar45 * fVar43,fVar1);
    fVar1 = in_stack_00000128;
    fVar44 = in_stack_00000124;
    uStack000000b8 = uStack00000120;
    iVar33 = *(int *)(in_stack_000000b0 + 0x610);
    if (iVar33 == 0) {
      func_0x0079f71c(0);
    }
    fVar44 = (float)func_0x00f14040(iVar33,fVar44,0);
    if (in_stack_00000058 == 0 && fVar30 <= fVar32) {
    }
    else {
      iVar33 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar33 == 0) {
        func_0x0079f71c(0);
      }
      uStack000000b8 = func_0x00f142c4(iVar33,uStack000000b8,0);
      iVar33 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar33 == 0) {
        func_0x0079f71c(0);
      }
      fVar1 = (float)func_0x00f142c4(iVar33,fVar1,0);
    }
    if (((*(byte *)(*piVar22 + 0xbf) & 2) != 0) && (*(int *)(*piVar22 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000120,uStack000000b8,fVar44,fVar1);
    *(float *)(unaff_r11 + -0xf8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0x100) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar43 = (float)func_0x00bce3a0(unaff_r11 + -0x100,0);
    if ((4.0 < fVar43) && (iVar33 = func_0x00809b00(in_stack_000000b0), iVar33 == 1)) {
      if (((*(byte *)(*piVar23 + 0xbf) & 2) != 0) && (*(int *)(*piVar23 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar33 = func_0x01731450(0);
      uVar34 = *(undefined4 *)(*(int *)(*piVar24 + 0x5c) + 0x24b4);
      if (iVar33 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0174501c(iVar33,uVar34,0x3f800000,0);
    }
    unaff_s16 = unaff_s16 - fVar45;
    iVar33 = *piVar25;
    iVar2 = iVar2 + 1;
    if (((*(byte *)(iVar33 + 0xbf) & 2) != 0) && (*(int *)(iVar33 + 0x70) == 0)) {
      func_0x00785150();
      iVar33 = *piVar26;
    }
    fVar41 = fVar41 - fVar42;
    fVar45 = **(float **)(iVar33 + 0x5c);
    *puVar40 = uStack000000b8;
    *pfVar3 = fVar44;
    *pfVar39 = fVar1;
    fVar42 = fVar44;
    if (iVar2 < 2) {
      fVar42 = fVar44 + unaff_s16 * fVar45;
    }
  }
  iVar2 = _UNK_0084ab20;
  *(float *)(in_stack_000000b0 + 0x624) = fVar1;
  *(undefined4 *)(in_stack_000000b0 + 0x61c) = uStack000000b8;
  piVar5 = *(int **)(iVar2 + 0x84a548);
  *pfVar3 = fVar42;
  uVar34 = *(undefined4 *)(unaff_r11 + -0xc0);
  uVar37 = *(undefined4 *)(unaff_r11 + -0xbc);
  uVar38 = *(undefined4 *)(unaff_r11 + -0xb8);
  iVar2 = *(int *)(in_stack_000000b0 + 0x610);
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000120,uVar34,uVar37,uVar38);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f13974(iVar2,uStack00000120,in_stack_00000124,in_stack_00000128);
LAB_0084a5bc:
  iVar2 = *(int *)(unaff_r10 + 0x20c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  fVar42 = (float)func_0x00c3e350(iVar2,4,0);
  fVar42 = fVar42 * _UNK_0084a944;
  fVar32 = (float)func_0x00bce3a0(puVar40,0);
  fVar1 = *pfVar39;
  uVar34 = *puVar40;
  fVar44 = *pfVar3;
  if (fVar42 < fVar32) {
    func_0x00bce3a0(puVar40,0);
    if (((*(byte *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar34,fVar44,fVar1);
    *puVar40 = uStack00000120;
    *pfVar3 = in_stack_00000124;
    *pfVar39 = in_stack_00000128;
    fVar1 = in_stack_00000128;
    fVar44 = in_stack_00000124;
    uVar34 = uStack00000120;
  }
  iVar2 = *(int *)(unaff_r10 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x30) = uVar34;
  *(float *)(iVar2 + 0x34) = fVar44;
  *(float *)(iVar2 + 0x38) = fVar1;
  iVar2 = *(int *)(unaff_r10 + 0x66c);
  uVar34 = *(undefined4 *)(unaff_r10 + 0x61c);
  uVar37 = *(undefined4 *)(unaff_r10 + 0x620);
  uVar38 = *(undefined4 *)(unaff_r10 + 0x624);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x10) = uVar34;
  *(undefined4 *)(iVar2 + 0x14) = uVar37;
  *(undefined4 *)(iVar2 + 0x18) = uVar38;
  iVar2 = *(int *)(unaff_r10 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  iVar2 = *(int *)(unaff_r10 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar2 + 0x10,0);
  iVar2 = *(int *)(unaff_r10 + 0x608);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000120,iVar2,0);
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
  iVar2 = func_0x011e1eb8(0);
  if (iVar2 == 1) {
    func_0x00884d68(unaff_r10);
  }
  else {
    func_0x00884e98(unaff_r10,*(undefined4 *)(unaff_r11 + -0x110),
                    *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
  }
  iVar2 = func_0x00809b00(unaff_r10);
  if ((iVar2 == 0) && (iVar2 = func_0x0082ad38(unaff_r10), iVar2 != 1)) {
LAB_0084a948:
    iVar2 = func_0x00809b00(unaff_r10);
    if (iVar2 != 1) {
      return;
    }
    uVar34 = *(undefined4 *)(unaff_r10 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar34,0,0);
    if (iVar2 != 1) {
      return;
    }
    iVar2 = *(int *)(unaff_r10 + 0x62c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar34 = func_0x00bcea84(iVar2,0);
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar5 = *(int **)(_UNK_0084ab3c + 0x84a9dc);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e1eb8(0);
    if (iVar2 != 1) goto LAB_0084a948;
    uVar34 = *(undefined4 *)(unaff_r10 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar34,0,0);
    if (iVar2 != 1) goto LAB_0084a948;
    fVar1 = (float)func_0x00bce3a0(puVar40,0);
    iVar2 = *(int *)(unaff_r10 + 0x62c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar34 = func_0x00bcea84(iVar2,0);
    if ((double)fVar1 <= _UNK_0084ab10) {
      if (((*(byte *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar37 = 0;
      goto LAB_0084aaa4;
    }
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar5 = *(int **)(&UNK_0084a92c + _UNK_0084ab48);
  }
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar37 = func_0x00bce9c4(fVar1 * _UNK_0084ab40,0x3dcccccd,0x3f800000,0);
LAB_0084aaa4:
  uVar34 = func_0x00bce184(uVar34,uVar37,0x3e99999a,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcea90(iVar2,uVar34,0);
  return;
}


