/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84A214
 * Type: Player
 * IL2CPP signature: public void PlayUsePacemakerAnimation(bool VpPFSrR, uint SfusqvD = 0) { }
 * Ghidra function: FF1622_Player_public_void_PlayUsePacemakerAnimation_0084A214
 * Function entry: 0084a214
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayUsePacemakerAnimation_0084A214
               (undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  float unaff_r5;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 unaff_r7;
  undefined4 uVar10;
  undefined4 *unaff_r8;
  int unaff_r11;
  float fVar11;
  undefined8 unaff_d8;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  float unaff_s24;
  float unaff_s26;
  float unaff_s30;
  undefined4 uStack0000000c;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  int *in_stack_00000040;
  int *in_stack_00000044;
  int *in_stack_00000048;
  int *in_stack_0000004c;
  int *in_stack_00000050;
  int *in_stack_00000054;
  int in_stack_00000058;
  int *in_stack_0000005c;
  int *in_stack_00000060;
  int *in_stack_00000064;
  int *in_stack_00000068;
  int *in_stack_0000006c;
  int *in_stack_00000070;
  int *in_stack_00000074;
  int *in_stack_00000078;
  int *in_stack_0000007c;
  int *in_stack_00000080;
  int *in_stack_00000084;
  int *in_stack_00000088;
  undefined4 *in_stack_0000008c;
  int *in_stack_00000090;
  int *in_stack_00000094;
  int *in_stack_00000098;
  int in_stack_0000009c;
  float *in_stack_000000a4;
  undefined4 *in_stack_000000a8;
  float *in_stack_000000ac;
  int in_stack_000000b0;
  undefined4 in_stack_000000b8;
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
  
  while( true ) {
    uStack0000000c = param_1;
    func_0x00bce5a4(&uStack00000120,param_2,param_3,param_4);
    *(undefined4 *)(unaff_r11 + -0xf8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0x100) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar1 = (float)func_0x00bce3a0(unaff_r11 + -0x100,0);
    if ((unaff_s24 < fVar1) && (iVar2 = func_0x00809b00(in_stack_000000b0), iVar2 == 1)) {
      if (((*(byte *)(*in_stack_00000044 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000044 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01731450(0);
      uVar8 = *(undefined4 *)(*(int *)(*in_stack_00000040 + 0x5c) + 0x24b4);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0174501c(iVar2,uVar8,0x3f800000,0);
    }
    fVar1 = (float)unaff_d8 - (float)((ulonglong)unaff_d8 >> 0x20);
    iVar2 = *in_stack_0000005c;
    in_stack_0000009c = in_stack_0000009c + 1;
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = *in_stack_00000034;
    }
    fVar11 = **(float **)(iVar2 + 0x5c);
    *unaff_r8 = in_stack_000000b8;
    *in_stack_000000ac = unaff_r5;
    *in_stack_000000a8 = unaff_r7;
    fVar5 = unaff_r5;
    if (in_stack_0000009c < 2) {
      fVar5 = unaff_r5 + fVar1 * fVar11;
    }
    iVar2 = *in_stack_00000098;
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = *in_stack_0000003c;
    }
    if ((1 < in_stack_0000009c) || (unaff_s26 - unaff_s30 <= **(float **)(iVar2 + 0x5c)))
    goto LAB_0084a5bc;
    *(undefined4 *)(unaff_r11 + -0x98) = unaff_r7;
    *(undefined4 *)(unaff_r11 + -0xa0) = in_stack_000000b8;
    iVar2 = *in_stack_00000094;
    fVar11 = (fVar5 + unaff_r5) * unaff_s18;
    *(float *)(unaff_r11 + -0x9c) = fVar11;
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,in_stack_000000b8,fVar11,unaff_r7);
    *(undefined4 *)(unaff_r11 + -0xa8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xb0) = CONCAT44(in_stack_00000124,uStack00000120);
    unaff_s26 = (float)func_0x00bce3a0(unaff_r11 + -0xb0,0);
    iVar2 = *(int *)(in_stack_000000b0 + 0x608);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(iVar2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000110,iVar2,0);
    uVar10 = in_stack_00000118;
    uVar9 = in_stack_00000114;
    uVar8 = uStack00000110;
    func_0x00bce040(&uStack00000100,unaff_r11 + -0xa0,0);
    *(undefined4 *)(unaff_r11 + -0xb8) = in_stack_00000108;
    *(ulonglong *)(unaff_r11 + -0xc0) = CONCAT44(in_stack_00000104,uStack00000100);
    func_0x00bcdfec(&uStack000000f0,0);
    *(undefined4 *)(unaff_r11 + -200) = in_stack_000000f8;
    *(undefined8 *)(unaff_r11 + -0xd0) = uStack000000f0;
    func_0x00bcdfec(&uStack000000e0,0);
    *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_000000e8;
    *(undefined8 *)(unaff_r11 + -0xe0) = uStack000000e0;
    uVar3 = func_0x00bce3a0(unaff_r11 + -0xc0,0);
    if (((*(byte *)(*in_stack_00000090 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000090 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x019c86a4(uVar3,0x3727c5ac,0);
    unaff_r8 = in_stack_0000008c;
    if (iVar2 != 0) break;
    uVar3 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar6 = *(undefined4 *)(unaff_r11 + -0xbc);
    uVar7 = *(undefined4 *)(unaff_r11 + -0xb8);
    if (((*(byte *)(*in_stack_00000088 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000088 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar3,uVar6,uVar7);
    uStack0000000c = 0;
    func_0x00bcdfb0(&uStack00000110,uVar8,uVar9,uVar10);
    iVar2 = *in_stack_00000084;
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = *in_stack_00000038;
    }
    uStack0000000c = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x40);
    iVar2 = func_0x00cf1830(uVar8,uVar9,uVar10,uStack00000110);
    if (iVar2 != 1) break;
    uVar8 = *(undefined4 *)(unaff_r11 + -0xd0);
    uVar9 = *(undefined4 *)(unaff_r11 + -0xcc);
    uVar10 = *(undefined4 *)(unaff_r11 + -200);
    if (((*(byte *)(*in_stack_00000080 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000080 + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack0000000c = 0;
    func_0x00bce5a4(&uStack00000120,uVar8,uVar9,uVar10);
    *(undefined4 *)(unaff_r11 + -0xe8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xf0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar5 = (float)func_0x00bce3a0(unaff_r11 + -0xf0,0);
    fVar11 = *in_stack_000000a4;
    if (((*(byte *)(*in_stack_0000007c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000007c + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_s30 = (float)func_0x00bce358(fVar5 - fVar11,0,0);
    iVar2 = *in_stack_00000078;
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = *in_stack_0000002c;
    }
    if (**(float **)(iVar2 + 0x5c) < unaff_s30) {
      uVar8 = *(undefined4 *)(unaff_r11 + -0xc0);
      uVar9 = *(undefined4 *)(unaff_r11 + -0xbc);
      uVar10 = *(undefined4 *)(unaff_r11 + -0xb8);
      iVar2 = *(int *)(in_stack_000000b0 + 0x610);
      if (((*(byte *)(*in_stack_00000054 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000054 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack00000120,uVar8,uVar9,uVar10);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f13974(iVar2,uStack00000120,in_stack_00000124,in_stack_00000128);
    }
    uVar10 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar3 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar8 = *(undefined4 *)(unaff_r11 + -0xdc);
    uVar9 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*in_stack_00000074 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000074 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar5 = (float)func_0x00bce5f8(uVar3,uVar8,uVar9,uVar10);
    if (0.0 < fVar5) {
      uVar8 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar9 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar10 = *(undefined4 *)(unaff_r11 + -0xd8);
      if (((*(byte *)(*in_stack_00000050 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000050 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce1a8(&uStack00000120,uVar8,uVar9,uVar10);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000128;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000124,uStack00000120);
    }
    iVar2 = *in_stack_00000070;
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = *in_stack_00000030;
    }
    fVar5 = fVar1 * (unaff_s30 / unaff_s26);
    unaff_d8 = CONCAT44(fVar5,fVar1);
    uVar9 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar8 = *(undefined4 *)(unaff_r11 + -0xdc);
    fVar1 = **(float **)(iVar2 + 0x5c);
    uVar10 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*in_stack_0000006c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000006c + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce058(&uStack00000120,0);
    fVar11 = (float)func_0x00bcea6c(uVar9,uVar8,uVar10,uStack00000120);
    if (((*(byte *)(*in_stack_00000068 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000068 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar11 = ABS(fVar11);
    if (unaff_s20 < fVar11) {
      iVar2 = *(int *)(in_stack_000000b0 + 0x608);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02812ee8(iVar2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000120,iVar2,0);
      if (((*(byte *)(*in_stack_0000004c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000004c + 0x70) == 0)) {
        func_0x00785150();
      }
      uStack0000000c = 0;
      func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000118;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000114,uStack00000110);
      func_0x00bce904(unaff_r11 + -0xe0,0);
      uVar8 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar9 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar10 = *(undefined4 *)(unaff_r11 + -0xd8);
      func_0x00bce058(&uStack00000100,0);
      fVar11 = (float)func_0x00bcea6c(uVar8,uVar9,uVar10,uStack00000100);
      if (((*(byte *)(*in_stack_00000048 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000048 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar11 = ABS(fVar11);
    }
    if (((*(byte *)(*in_stack_00000064 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000064 + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack0000000c = 0;
    func_0x00bcea78(&uStack00000120,in_stack_000000b8,unaff_r5 + fVar5 * fVar1,unaff_r7);
    param_4 = in_stack_00000128;
    fVar1 = in_stack_00000124;
    in_stack_000000b8 = uStack00000120;
    iVar2 = *(int *)(in_stack_000000b0 + 0x610);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    param_3 = (float)func_0x00f14040(iVar2,fVar1,0);
    if (in_stack_00000058 == 0 && fVar11 <= unaff_s22) {
    }
    else {
      iVar2 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_000000b8 = func_0x00f142c4(iVar2,in_stack_000000b8,0);
      iVar2 = *(int *)(in_stack_000000b0 + 0x610);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      param_4 = func_0x00f142c4(iVar2,param_4,0);
    }
    if (((*(byte *)(*in_stack_00000060 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000060 + 0x70) == 0)) {
      func_0x00785150();
    }
    param_1 = 0;
    param_2 = in_stack_000000b8;
    unaff_r5 = param_3;
    unaff_r7 = param_4;
  }
  iVar2 = _UNK_0084ab20;
  *(undefined4 *)(in_stack_000000b0 + 0x624) = unaff_r7;
  *(undefined4 *)(in_stack_000000b0 + 0x61c) = in_stack_000000b8;
  piVar4 = *(int **)(iVar2 + 0x84a548);
  *in_stack_000000ac = fVar5;
  uVar8 = *(undefined4 *)(unaff_r11 + -0xc0);
  uVar9 = *(undefined4 *)(unaff_r11 + -0xbc);
  uVar10 = *(undefined4 *)(unaff_r11 + -0xb8);
  iVar2 = *(int *)(in_stack_000000b0 + 0x610);
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000120,uVar8,uVar9,uVar10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f13974(iVar2,uStack00000120,in_stack_00000124,in_stack_00000128);
LAB_0084a5bc:
  iVar2 = *(int *)(in_stack_000000b0 + 0x20c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  fVar5 = (float)func_0x00c3e350(iVar2,4,0);
  fVar5 = fVar5 * _UNK_0084a944;
  fVar11 = (float)func_0x00bce3a0(unaff_r8,0);
  uVar8 = *in_stack_000000a8;
  uVar9 = *unaff_r8;
  fVar1 = *in_stack_000000ac;
  if (fVar5 < fVar11) {
    func_0x00bce3a0(unaff_r8,0);
    if (((*(byte *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000120,uVar9,fVar1,uVar8);
    *unaff_r8 = uStack00000120;
    *in_stack_000000ac = in_stack_00000124;
    *in_stack_000000a8 = in_stack_00000128;
    uVar8 = in_stack_00000128;
    fVar1 = in_stack_00000124;
    uVar9 = uStack00000120;
  }
  iVar2 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x30) = uVar9;
  *(float *)(iVar2 + 0x34) = fVar1;
  *(undefined4 *)(iVar2 + 0x38) = uVar8;
  iVar2 = *(int *)(in_stack_000000b0 + 0x66c);
  uVar8 = *(undefined4 *)(in_stack_000000b0 + 0x61c);
  uVar9 = *(undefined4 *)(in_stack_000000b0 + 0x620);
  uVar10 = *(undefined4 *)(in_stack_000000b0 + 0x624);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x10) = uVar8;
  *(undefined4 *)(iVar2 + 0x14) = uVar9;
  *(undefined4 *)(iVar2 + 0x18) = uVar10;
  iVar2 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  iVar2 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar2 + 0x10,0);
  iVar2 = *(int *)(in_stack_000000b0 + 0x608);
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
  uStack0000000c = 0;
  func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
  *(ulonglong *)(unaff_r11 + -0x110) = CONCAT44(in_stack_00000114,uStack00000110);
  *(undefined4 *)(unaff_r11 + -0x108) = in_stack_00000118;
  func_0x00884b5c(in_stack_000000b0,*(undefined4 *)(unaff_r11 + -0x110),
                  *(undefined4 *)(unaff_r11 + -0x10c));
  if (((*(byte *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011e1eb8(0);
  if (iVar2 == 1) {
    func_0x00884d68(in_stack_000000b0);
  }
  else {
    func_0x00884e98(in_stack_000000b0,*(undefined4 *)(unaff_r11 + -0x110),
                    *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
  }
  iVar2 = func_0x00809b00(in_stack_000000b0);
  if ((iVar2 == 0) && (iVar2 = func_0x0082ad38(in_stack_000000b0), iVar2 != 1)) {
LAB_0084a948:
    iVar2 = func_0x00809b00(in_stack_000000b0);
    if (iVar2 != 1) {
      return;
    }
    uVar8 = *(undefined4 *)(in_stack_000000b0 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar8,0,0);
    if (iVar2 != 1) {
      return;
    }
    iVar2 = *(int *)(in_stack_000000b0 + 0x62c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x00bcea84(iVar2,0);
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar4 = *(int **)(_UNK_0084ab3c + 0x84a9dc);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011e1eb8(0);
    if (iVar2 != 1) goto LAB_0084a948;
    uVar8 = *(undefined4 *)(in_stack_000000b0 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar8,0,0);
    if (iVar2 != 1) goto LAB_0084a948;
    fVar1 = (float)func_0x00bce3a0(unaff_r8,0);
    iVar2 = *(int *)(in_stack_000000b0 + 0x62c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x00bcea84(iVar2,0);
    if ((double)fVar1 <= _UNK_0084ab10) {
      if (((*(byte *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar9 = 0;
      goto LAB_0084aaa4;
    }
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar4 = *(int **)(&UNK_0084a92c + _UNK_0084ab48);
  }
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar9 = func_0x00bce9c4(fVar1 * _UNK_0084ab40,0x3dcccccd,0x3f800000,0);
LAB_0084aaa4:
  uVar8 = func_0x00bce184(uVar8,uVar9,0x3e99999a,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcea90(iVar2,uVar8,0);
  return;
}


