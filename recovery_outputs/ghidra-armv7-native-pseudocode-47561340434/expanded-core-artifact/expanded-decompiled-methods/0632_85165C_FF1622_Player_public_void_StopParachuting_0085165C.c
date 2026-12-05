/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85165C
 * Type: Player
 * IL2CPP signature: public void StopParachuting(bool n|`YSUX = True) { }
 * Ghidra function: FF1622_Player_public_void_StopParachuting_0085165C
 * Function entry: 0085165c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_StopParachuting_0085165C(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  uint uVar11;
  int unaff_r5;
  float fVar12;
  float *unaff_r7;
  bool in_ZR;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 uVar15;
  float fStack00000024;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 uStack00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  undefined8 uStack00000060;
  float in_stack_00000068;
  
  if (in_ZR) {
    func_0x00785150();
  }
  uVar3 = func_0x010eff20(0);
  iVar4 = func_0x00809b00();
  if (iVar4 != 1) {
    if (((*(byte *)(**(int **)(_UNK_0085210c + 0x85170c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085210c + 0x85170c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000054,0);
    fVar7 = in_stack_00000058;
    fVar14 = uStack00000054;
    fVar12 = in_stack_0000005c;
    goto LAB_00852094;
  }
  if (((*(byte *)(**(int **)(_UNK_00852110 + 0x851690) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852110 + 0x851690) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01739c88(0);
  if (iVar4 != 0) {
    if (((*(byte *)(**(int **)(_UNK_00852114 + 0x8516c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852114 + 0x8516c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x01739c88(0);
    VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  }
  iVar4 = *(int *)(unaff_r5 + 0xe4);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01c93a40(&uStack00000054,iVar4,0);
  fVar12 = in_stack_00000058;
  fVar14 = uStack00000054;
  fStack00000024 = in_stack_0000005c;
  iVar4 = *(int *)(unaff_r5 + 0xe4);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01c939dc(&uStack00000048,iVar4,0);
  uStack00000060 = CONCAT44(in_stack_0000004c,uStack00000048);
  in_stack_00000068 = in_stack_00000050;
  if (((*(byte *)(**(int **)(_UNK_00852118 + 0x8517c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852118 + 0x8517c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar6 = (int *)func_0x011c46dc(0);
  if (piVar6 != (int *)0x0) {
    uVar11 = (uint)*(byte *)(**(int **)(_UNK_0085211c + 0x851804) + 0xb8);
    if (((uVar11 <= *(byte *)(*piVar6 + 0xb8)) &&
        (*(int *)(*(int *)(*piVar6 + 100) + uVar11 * 4 + -4) == **(int **)(_UNK_0085211c + 0x851804)
        )) && (iVar4 = func_0x0094ce38(piVar6,0), iVar4 == 1)) {
      if (((*(byte *)(**(int **)(_UNK_00852120 + 0x851844) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00852120 + 0x851844) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack00000054,0);
      fVar12 = in_stack_00000058;
      fVar14 = uStack00000054;
      fStack00000024 = in_stack_0000005c;
      func_0x00bcdfec(&uStack00000048,0);
      uStack00000060 = CONCAT44(in_stack_0000004c,uStack00000048);
      in_stack_00000068 = in_stack_00000050;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00852124 + 0x8518a4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852124 + 0x8518a4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01d154c8(**(undefined4 **)(_UNK_00852128 + 0x8518cc));
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00fc98b0(iVar4,0);
  if (iVar4 == 1) {
LAB_00851958:
    fVar7 = (float)func_0x00bce04c(&uStack00000060,0);
    if (_UNK_00851c7c < fVar7) {
      if (((*(byte *)(**(int **)(_UNK_00852134 + 0x851984) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00852134 + 0x851984) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011c1d94(0);
      uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_00852138 + 0x8519bc),0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar4,0x196,uVar5,0);
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0085212c + 0x851904) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085212c + 0x851904) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x01d154c8(**(undefined4 **)(_UNK_00852130 + 0x85192c));
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00fc98b0(iVar4,0);
    if (iVar4 == 0x21) goto LAB_00851958;
  }
  if (((*(byte *)(**(int **)(_UNK_0085213c + 0x8519f8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085213c + 0x8519f8) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar7 = _UNK_00851c80;
  fVar8 = (float)func_0x00bce9c4(fVar14 / _UNK_00851c80,0xbf800000,0x3f800000,0);
  fVar9 = (float)func_0x00bce9c4(fVar12 / fVar7,0xbf800000,0x3f800000,0);
  fVar1 = in_stack_00000068;
  uVar5 = (undefined4)uStack00000060;
  uVar15 = uStack00000060._4_4_;
  if (((*(byte *)(**(int **)(_UNK_00852140 + 0x851a74) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852140 + 0x851a74) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bceb50(&uStack00000054,fVar14,fVar12,fStack00000024);
  func_0x00bce5a4(&uStack00000048,uVar5,uVar15,fVar1);
  func_0x00bcdfa4(&uStack0000003c,uStack00000048,in_stack_0000004c,in_stack_00000050);
  if (((*(byte *)(**(int **)(_UNK_00852144 + 0x851af8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852144 + 0x851af8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000030,uStack0000003c,in_stack_00000040,in_stack_00000044);
  if (((*(byte *)(**(int **)(_UNK_0085214c + 0x851b5c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085214c + 0x851b5c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bceb5c(&uStack00000028,uStack00000030,in_stack_00000034,in_stack_00000038);
  fVar2 = in_stack_0000002c;
  fVar1 = uStack00000028;
  iVar4 = **(int **)(_UNK_00852150 + 0x851ba0);
  if (*(int *)(unaff_r5 + 0x494) == 0) {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(&LAB_00851ca8 + _UNK_00852160);
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x788);
    uVar15 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x784);
    if (((*(byte *)(**(int **)(_UNK_00852164 + 0x851cc0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852164 + 0x851cc0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce184(uVar15,uVar5,uVar3,0);
    if (((*(byte *)(**(int **)(_UNK_00852168 + 0x851d18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852168 + 0x851d18) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000054,fVar8,fVar9,fStack00000024);
    fStack00000024 = in_stack_0000005c;
    fVar9 = in_stack_00000058;
    fVar8 = uStack00000054;
    if (*(char *)(unaff_r5 + 0x1b0) != '\0') {
      if (((*(byte *)(**(int **)(_UNK_0085216c + 0x851d74) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085216c + 0x851d74) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (((*(byte *)(**(int **)(_UNK_00852174 + 0x851dac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00852174 + 0x851dac) + 0x70) == 0)) {
        func_0x00785150();
      }
      goto LAB_00851dec;
    }
  }
  else {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00852154 + 0x851bd8);
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x78c);
    uVar15 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x790);
    if (((*(byte *)(**(int **)(_UNK_00852158 + 0x851bec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852158 + 0x851bec) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce184(uVar5,uVar15,uVar3,0);
    if (((*(byte *)(**(int **)(_UNK_0085215c + 0x851c44) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085215c + 0x851c44) + 0x70) == 0)) {
      func_0x00785150();
    }
LAB_00851dec:
    func_0x00bcdfa4(&uStack00000054,fVar8,fVar9,fStack00000024);
  }
  fVar12 = in_stack_0000005c;
  fVar8 = in_stack_00000058;
  fVar14 = uStack00000054;
  if (((*(byte *)(**(int **)(_UNK_00852178 + 0x851e08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00852178 + 0x851e08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = *(int *)(unaff_r5 + 0xe4);
  fVar9 = ABS(fVar2 / fVar7) * 3.0 * _UNK_0085217c;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  fVar14 = (ABS(fVar1 / fVar7) * 3.0 + 1.0) * fVar14;
  fVar8 = (fVar9 + 1.0) * fVar8;
  iVar4 = func_0x01c93c38(iVar4,1,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01b687d0(iVar4,0);
  if (iVar4 == 1) {
    iVar4 = **(int **)(_UNK_00852180 + 0x851ec4);
    uVar10 = *(ushort *)(iVar4 + 0xbe);
    if (((uVar10 & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00852184 + 0x851eec);
      uVar10 = *(ushort *)(iVar4 + 0xbe);
    }
    fVar7 = _UNK_00852188;
    if (3.0 < ABS(fVar14)) {
      fVar14 = fVar14 * _UNK_00852188;
    }
    if (((uVar10 & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    if (3.0 < ABS(fVar8)) {
      fVar8 = fVar8 * fVar7;
    }
  }
  iVar4 = *(int *)(unaff_r5 + 0x204);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  piVar6 = (int *)func_0x00c6811c(iVar4,0);
  if (piVar6 != (int *)0x0) {
    iVar4 = *piVar6;
    uVar11 = (uint)*(byte *)(**(int **)(_UNK_0085218c + 0x851f68) + 0xb8);
    if (uVar11 <= *(byte *)(iVar4 + 0xb8)) {
      if (*(int *)(*(int *)(iVar4 + 100) + uVar11 * 4 + -4) == **(int **)(_UNK_0085218c + 0x851f68))
      {
        iVar4 = (**(code **)(iVar4 + 0x3f8))(piVar6,*(undefined4 *)(iVar4 + 0x3fc));
        if (iVar4 == 1) {
          if (((*(byte *)(**(int **)(_UNK_00852190 + 0x851fb0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00852190 + 0x851fb0) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfa4(&uStack00000054,fVar14,fVar8,fVar12);
          func_0x00bcdfa4(&uStack00000048,uStack00000054,in_stack_00000058,in_stack_0000005c);
          fVar14 = uStack00000048;
          fVar12 = in_stack_00000050;
          fVar8 = in_stack_0000004c;
        }
      }
    }
  }
  uVar11 = func_0x0080f870();
  bVar13 = uVar11 == 1;
  if (bVar13) {
    uVar11 = (uint)*(byte *)(unaff_r5 + 0x1b0);
  }
  if (bVar13 && uVar11 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00852194 + 0x852038) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852194 + 0x852038) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000054,fVar14,fVar8,fVar12);
    fVar14 = uStack00000054;
    fVar12 = in_stack_0000005c;
    fVar8 = in_stack_00000058;
  }
  fVar7 = -fVar8;
LAB_00852094:
  if (*(char *)(unaff_r5 + 0x32c) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00852198 + 0x8520ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000054,0);
    fVar7 = in_stack_00000058;
    fVar14 = uStack00000054;
    fVar12 = in_stack_0000005c;
  }
  *unaff_r7 = fVar14;
  unaff_r7[1] = fVar7;
  unaff_r7[2] = fVar12;
  return;
}


