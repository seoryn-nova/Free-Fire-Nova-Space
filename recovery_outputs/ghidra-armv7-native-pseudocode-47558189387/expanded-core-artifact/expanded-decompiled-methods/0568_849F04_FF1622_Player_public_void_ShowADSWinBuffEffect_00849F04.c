/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x849F04
 * Type: Player
 * IL2CPP signature: public void ShowADSWinBuffEffect(bool OTRX|}) { }
 * Ghidra function: FF1622_Player_public_void_ShowADSWinBuffEffect_00849F04
 * Function entry: 00849f04
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ShowADSWinBuffEffect_00849F04
               (float param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float unaff_r8;
  undefined4 uVar13;
  float *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float unaff_s20;
  float unaff_s22;
  float unaff_s24;
  float unaff_s26;
  float unaff_s28;
  float unaff_s30;
  float fStack00000000;
  float fStack00000004;
  float fStack00000008;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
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
  float *in_stack_0000008c;
  int *in_stack_00000090;
  int *in_stack_00000094;
  int *in_stack_00000098;
  int in_stack_0000009c;
  float in_stack_000000a0;
  float *in_stack_000000a4;
  float *in_stack_000000a8;
  float *in_stack_000000ac;
  int in_stack_000000b0;
  float fStack000000b8;
  undefined8 uStack000000e0;
  undefined4 in_stack_000000e8;
  undefined8 uStack000000f0;
  undefined4 in_stack_000000f8;
  undefined4 uStack00000100;
  float in_stack_00000104;
  float in_stack_00000108;
  undefined4 uStack00000110;
  float in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined4 uStack00000120;
  float in_stack_00000124;
  float in_stack_00000128;
  
  fStack00000000 = param_1;
  fStack000000b8 = unaff_r8;
  while( true ) {
    fStack00000004 = in_stack_00000128;
    fStack00000008 = 0.0;
    fVar1 = (float)func_0x00bcea6c(unaff_r5,unaff_r4,param_3,param_4);
    if (((*(byte *)(*in_stack_00000068 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000068 + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar1 = ABS(fVar1);
    if (unaff_s20 < fVar1) {
      iVar5 = *(int *)(unaff_r10 + 0x608);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02812ee8(iVar5,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000120,iVar5,0);
      uVar6 = *(undefined4 *)(unaff_r11 + -0xd0);
      uVar8 = *(undefined4 *)(unaff_r11 + -0xcc);
      uVar10 = *(undefined4 *)(unaff_r11 + -200);
      if (((*(byte *)(*in_stack_0000004c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000004c + 0x70) == 0)) {
        func_0x00785150();
      }
      fStack00000000 = (float)uVar6;
      fStack00000004 = (float)uVar8;
      fStack00000008 = (float)uVar10;
      func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
      *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_00000118;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000114,uStack00000110);
      func_0x00bce904(unaff_r11 + -0xe0,0);
      uVar6 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar8 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar10 = *(undefined4 *)(unaff_r11 + -0xd8);
      func_0x00bce058(&uStack00000100,0);
      fStack00000000 = in_stack_00000104;
      fStack00000004 = in_stack_00000108;
      fStack00000008 = 0.0;
      fVar1 = (float)func_0x00bcea6c(uVar6,uVar8,uVar10,uStack00000100);
      if (((*(byte *)(*in_stack_00000048 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000048 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar1 = ABS(fVar1);
    }
    uVar6 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar8 = *(undefined4 *)(unaff_r11 + -0xdc);
    uVar10 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*in_stack_00000064 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000064 + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000000 = (float)uVar6;
    fStack00000004 = (float)uVar8;
    fStack00000008 = (float)uVar10;
    func_0x00bcea78(&uStack00000120,fStack000000b8,unaff_s28 + (float)((ulonglong)unaff_d9 >> 0x20),
                    in_stack_000000a0);
    in_stack_000000a0 = in_stack_00000128;
    fVar11 = in_stack_00000124;
    fStack000000b8 = uStack00000120;
    iVar5 = *(int *)(unaff_r10 + 0x610);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    unaff_s28 = (float)func_0x00f14040(iVar5,fVar11,0);
    if (in_stack_00000058 == 0 && fVar1 <= unaff_s22) {
    }
    else {
      iVar5 = *(int *)(unaff_r10 + 0x610);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      fStack000000b8 = (float)func_0x00f142c4(iVar5,fStack000000b8,0);
      iVar5 = *(int *)(unaff_r10 + 0x610);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_000000a0 = (float)func_0x00f142c4(iVar5,in_stack_000000a0,0);
    }
    fVar12 = *unaff_r9;
    fVar1 = *in_stack_000000a8;
    fVar11 = *in_stack_000000ac;
    if (((*(byte *)(*in_stack_00000060 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000060 + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000000 = fVar12;
    fStack00000004 = fVar11;
    fStack00000008 = fVar1;
    func_0x00bce5a4(&uStack00000120,fStack000000b8,unaff_s28,in_stack_000000a0);
    *(float *)(unaff_r11 + -0xf8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0x100) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar1 = (float)func_0x00bce3a0(unaff_r11 + -0x100,0);
    if ((unaff_s24 < fVar1) && (iVar5 = func_0x00809b00(in_stack_000000b0), iVar5 == 1)) {
      if (((*(byte *)(*in_stack_00000044 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000044 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x01731450(0);
      uVar6 = *(undefined4 *)(*(int *)(*in_stack_00000040 + 0x5c) + 0x24b4);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      fStack00000000 = 0.0;
      fStack00000004 = 0.0;
      func_0x0174501c(iVar5,uVar6,0x3f800000,0);
    }
    fVar1 = (float)unaff_d8 - (float)((ulonglong)unaff_d8 >> 0x20);
    iVar5 = *in_stack_0000005c;
    in_stack_0000009c = in_stack_0000009c + 1;
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *in_stack_00000034;
    }
    fVar12 = **(float **)(iVar5 + 0x5c);
    *unaff_r9 = fStack000000b8;
    *in_stack_000000ac = unaff_s28;
    *in_stack_000000a8 = in_stack_000000a0;
    fVar11 = unaff_s28;
    if (in_stack_0000009c < 2) {
      fVar11 = unaff_s28 + fVar1 * fVar12;
    }
    iVar5 = *in_stack_00000098;
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *in_stack_0000003c;
    }
    if ((1 < in_stack_0000009c) || (unaff_s26 - unaff_s30 <= **(float **)(iVar5 + 0x5c)))
    goto LAB_0084a5bc;
    *(float *)(unaff_r11 + -0x98) = in_stack_000000a0;
    *(float *)(unaff_r11 + -0xa0) = fStack000000b8;
    iVar5 = *in_stack_00000094;
    fVar12 = (fVar11 + unaff_s28) * (float)unaff_d9;
    *(float *)(unaff_r11 + -0x9c) = fVar12;
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000004 = 0.0;
    fStack00000000 = fVar1;
    func_0x00bcdfa4(&uStack00000120,fStack000000b8,fVar12,in_stack_000000a0);
    *(float *)(unaff_r11 + -0xa8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xb0) = CONCAT44(in_stack_00000124,uStack00000120);
    unaff_s26 = (float)func_0x00bce3a0(unaff_r11 + -0xb0,0);
    iVar5 = *(int *)(in_stack_000000b0 + 0x608);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x02812ee8(iVar5,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000110,iVar5,0);
    uVar8 = in_stack_00000118;
    fVar12 = in_stack_00000114;
    uVar6 = uStack00000110;
    func_0x00bce040(&uStack00000100,unaff_r11 + -0xa0,0);
    *(float *)(unaff_r11 + -0xb8) = in_stack_00000108;
    *(ulonglong *)(unaff_r11 + -0xc0) = CONCAT44(in_stack_00000104,uStack00000100);
    func_0x00bcdfec(&uStack000000f0,0);
    *(undefined4 *)(unaff_r11 + -200) = in_stack_000000f8;
    *(undefined8 *)(unaff_r11 + -0xd0) = uStack000000f0;
    func_0x00bcdfec(&uStack000000e0,0);
    *(undefined4 *)(unaff_r11 + -0xd8) = in_stack_000000e8;
    *(undefined8 *)(unaff_r11 + -0xe0) = uStack000000e0;
    uVar10 = func_0x00bce3a0(unaff_r11 + -0xc0,0);
    if (((*(byte *)(*in_stack_00000090 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000090 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x019c86a4(uVar10,0x3727c5ac,0);
    unaff_r9 = in_stack_0000008c;
    if (iVar5 != 0) break;
    uVar10 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar7 = *(undefined4 *)(unaff_r11 + -0xbc);
    uVar9 = *(undefined4 *)(unaff_r11 + -0xb8);
    if (((*(byte *)(*in_stack_00000088 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000088 + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000004 = 0.0;
    fStack00000000 = unaff_s26;
    func_0x00bcdfa4(&uStack00000120,uVar10,uVar7,uVar9);
    fStack00000000 = uStack00000120;
    fStack00000004 = in_stack_00000124;
    fStack00000008 = in_stack_00000128;
    func_0x00bcdfb0(&uStack00000110,uVar6,fVar12,uVar8);
    fVar3 = *in_stack_000000a4;
    if (((*(byte *)(*in_stack_00000084 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000084 + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000000 = in_stack_00000114;
    fStack00000004 = (float)in_stack_00000118;
    fStack00000008 = fVar3;
    iVar5 = func_0x00cf1830(uVar6,fVar12,uVar8,uStack00000110);
    if (iVar5 != 1) break;
    uVar10 = *(undefined4 *)(unaff_r11 + -0xd0);
    uVar7 = *(undefined4 *)(unaff_r11 + -0xcc);
    uVar9 = *(undefined4 *)(unaff_r11 + -200);
    if (((*(byte *)(*in_stack_00000080 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000080 + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000000 = (float)uVar6;
    fStack00000004 = fVar12;
    fStack00000008 = (float)uVar8;
    func_0x00bce5a4(&uStack00000120,uVar10,uVar7,uVar9);
    *(float *)(unaff_r11 + -0xe8) = in_stack_00000128;
    *(ulonglong *)(unaff_r11 + -0xf0) = CONCAT44(in_stack_00000124,uStack00000120);
    fVar11 = (float)func_0x00bce3a0(unaff_r11 + -0xf0,0);
    fVar12 = *in_stack_000000a4;
    if (((*(byte *)(*in_stack_0000007c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000007c + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_s30 = (float)func_0x00bce358(fVar11 - fVar12,0,0);
    iVar5 = *in_stack_00000078;
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *in_stack_0000002c;
    }
    if (**(float **)(iVar5 + 0x5c) < unaff_s30) {
      uVar6 = *(undefined4 *)(unaff_r11 + -0xc0);
      uVar8 = *(undefined4 *)(unaff_r11 + -0xbc);
      uVar10 = *(undefined4 *)(unaff_r11 + -0xb8);
      iVar5 = *(int *)(in_stack_000000b0 + 0x610);
      if (((*(byte *)(*in_stack_00000054 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000054 + 0x70) == 0)) {
        func_0x00785150();
      }
      fStack00000004 = 0.0;
      fStack00000000 = unaff_s30;
      func_0x00bcdfa4(&uStack00000120,uVar6,uVar8,uVar10);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      fStack00000000 = 0.0;
      func_0x00f13974(iVar5,uStack00000120,in_stack_00000124,in_stack_00000128);
    }
    uVar9 = *(undefined4 *)(unaff_r11 + -0xc0);
    uVar6 = *(undefined4 *)(unaff_r11 + -0xbc);
    uVar8 = *(undefined4 *)(unaff_r11 + -0xb8);
    uVar13 = *(undefined4 *)(unaff_r11 + -0xe0);
    uVar10 = *(undefined4 *)(unaff_r11 + -0xdc);
    uVar7 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*in_stack_00000074 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000074 + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000008 = 0.0;
    fStack00000000 = (float)uVar6;
    fStack00000004 = (float)uVar8;
    fVar11 = (float)func_0x00bce5f8(uVar13,uVar10,uVar7,uVar9);
    if (0.0 < fVar11) {
      uVar6 = *(undefined4 *)(unaff_r11 + -0xe0);
      uVar8 = *(undefined4 *)(unaff_r11 + -0xdc);
      uVar10 = *(undefined4 *)(unaff_r11 + -0xd8);
      if (((*(byte *)(*in_stack_00000050 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000050 + 0x70) == 0)) {
        func_0x00785150();
      }
      fStack00000000 = 0.0;
      func_0x00bce1a8(&uStack00000120,uVar6,uVar8,uVar10);
      *(float *)(unaff_r11 + -0xd8) = in_stack_00000128;
      *(ulonglong *)(unaff_r11 + -0xe0) = CONCAT44(in_stack_00000124,uStack00000120);
    }
    iVar5 = *in_stack_00000070;
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *in_stack_00000030;
    }
    fVar11 = fVar1 * (unaff_s30 / unaff_s26);
    unaff_d8 = CONCAT44(fVar11,fVar1);
    unaff_r5 = *(undefined4 *)(unaff_r11 + -0xe0);
    unaff_r4 = *(undefined4 *)(unaff_r11 + -0xdc);
    fVar1 = **(float **)(iVar5 + 0x5c);
    param_3 = *(undefined4 *)(unaff_r11 + -0xd8);
    if (((*(byte *)(*in_stack_0000006c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000006c + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_d9 = CONCAT44(fVar11 * fVar1,(float)unaff_d9);
    func_0x00bce058(&uStack00000120,0);
    fStack00000000 = in_stack_00000124;
    param_4 = uStack00000120;
    unaff_r10 = in_stack_000000b0;
  }
  iVar5 = _UNK_0084ab20;
  *(float *)(in_stack_000000b0 + 0x624) = in_stack_000000a0;
  *(float *)(in_stack_000000b0 + 0x61c) = fStack000000b8;
  piVar2 = *(int **)(iVar5 + 0x84a548);
  *in_stack_000000ac = fVar11;
  uVar6 = *(undefined4 *)(unaff_r11 + -0xc0);
  uVar8 = *(undefined4 *)(unaff_r11 + -0xbc);
  uVar10 = *(undefined4 *)(unaff_r11 + -0xb8);
  iVar5 = *(int *)(in_stack_000000b0 + 0x610);
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  fStack00000004 = 0.0;
  fStack00000000 = unaff_s26;
  func_0x00bcdfa4(&uStack00000120,uVar6,uVar8,uVar10);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  fStack00000000 = 0.0;
  func_0x00f13974(iVar5,uStack00000120,in_stack_00000124,in_stack_00000128);
LAB_0084a5bc:
  iVar5 = *(int *)(in_stack_000000b0 + 0x20c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  fVar3 = (float)func_0x00c3e350(iVar5,4,0);
  fVar3 = fVar3 * _UNK_0084a944;
  fVar4 = (float)func_0x00bce3a0(unaff_r9,0);
  fVar1 = *in_stack_000000a8;
  fVar12 = *unaff_r9;
  fVar11 = *in_stack_000000ac;
  if (fVar3 < fVar4) {
    fVar4 = (float)func_0x00bce3a0(unaff_r9,0);
    if (((*(byte *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab24 + 0x84a63c) + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000000 = fVar3 / fVar4;
    fStack00000004 = 0.0;
    func_0x00bcdfa4(&uStack00000120,fVar12,fVar11,fVar1);
    *unaff_r9 = uStack00000120;
    *in_stack_000000ac = in_stack_00000124;
    *in_stack_000000a8 = in_stack_00000128;
    fVar1 = in_stack_00000128;
    fVar11 = in_stack_00000124;
    fVar12 = uStack00000120;
  }
  iVar5 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(float *)(iVar5 + 0x30) = fVar12;
  *(float *)(iVar5 + 0x34) = fVar11;
  *(float *)(iVar5 + 0x38) = fVar1;
  iVar5 = *(int *)(in_stack_000000b0 + 0x66c);
  uVar6 = *(undefined4 *)(in_stack_000000b0 + 0x61c);
  uVar8 = *(undefined4 *)(in_stack_000000b0 + 0x620);
  uVar10 = *(undefined4 *)(in_stack_000000b0 + 0x624);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar6;
  *(undefined4 *)(iVar5 + 0x14) = uVar8;
  *(undefined4 *)(iVar5 + 0x18) = uVar10;
  iVar5 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x14) = 0;
  iVar5 = *(int *)(in_stack_000000b0 + 0x66c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar5 + 0x10,0);
  iVar5 = *(int *)(in_stack_000000b0 + 0x608);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x02812ee8(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000120,iVar5,0);
  if (((*(byte *)(**(int **)(_UNK_0084ab28 + 0x84a76c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab28 + 0x84a76c) + 0x70) == 0)) {
    func_0x00785150();
  }
  fStack00000000 = (float)in_stack_00000028;
  fStack00000004 = (float)in_stack_00000024;
  fStack00000008 = (float)in_stack_00000020;
  func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
  *(ulonglong *)(unaff_r11 + -0x110) = CONCAT44(in_stack_00000114,uStack00000110);
  *(undefined4 *)(unaff_r11 + -0x108) = in_stack_00000118;
  func_0x00884b5c(in_stack_000000b0,*(undefined4 *)(unaff_r11 + -0x110),
                  *(undefined4 *)(unaff_r11 + -0x10c));
  if (((*(byte *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011e1eb8(0);
  if (iVar5 == 1) {
    func_0x00884d68(in_stack_000000b0);
  }
  else {
    func_0x00884e98(in_stack_000000b0,*(undefined4 *)(unaff_r11 + -0x110),
                    *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
  }
  iVar5 = func_0x00809b00(in_stack_000000b0);
  if ((iVar5 == 0) && (iVar5 = func_0x0082ad38(in_stack_000000b0), iVar5 != 1)) {
LAB_0084a948:
    iVar5 = func_0x00809b00(in_stack_000000b0);
    if (iVar5 != 1) {
      return;
    }
    uVar6 = *(undefined4 *)(in_stack_000000b0 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(uVar6,0,0);
    if (iVar5 != 1) {
      return;
    }
    iVar5 = *(int *)(in_stack_000000b0 + 0x62c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x00bcea84(iVar5,0);
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar2 = *(int **)(_UNK_0084ab3c + 0x84a9dc);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011e1eb8(0);
    if (iVar5 != 1) goto LAB_0084a948;
    uVar6 = *(undefined4 *)(in_stack_000000b0 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(uVar6,0,0);
    if (iVar5 != 1) goto LAB_0084a948;
    fVar1 = (float)func_0x00bce3a0(unaff_r9,0);
    iVar5 = *(int *)(in_stack_000000b0 + 0x62c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x00bcea84(iVar5,0);
    if ((double)fVar1 <= _UNK_0084ab10) {
      if (((*(byte *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar8 = 0;
      goto LAB_0084aaa4;
    }
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar2 = *(int **)(&UNK_0084a92c + _UNK_0084ab48);
  }
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar8 = func_0x00bce9c4(fVar1 * _UNK_0084ab40,0x3dcccccd,0x3f800000,0);
LAB_0084aaa4:
  uVar6 = func_0x00bce184(uVar6,uVar8,0x3e99999a,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcea90(iVar5,uVar6,0);
  return;
}


