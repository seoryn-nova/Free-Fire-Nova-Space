/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84DB80
 * Type: Player
 * IL2CPP signature: public virtual void ReloadWeapon() { }
 * Ghidra function: FF1622_Player_public_virtual_void_ReloadWeapon_0084DB80
 * Function entry: 0084db80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_ReloadWeapon_0084DB80(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 *unaff_r4;
  undefined8 *puVar6;
  undefined4 uVar7;
  float *pfVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int unaff_r11;
  float fVar13;
  undefined8 uVar14;
  undefined8 uStack00000020;
  undefined4 in_stack_00000028;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  func_0x00bcdfbc(&uStack00000060,0);
  piVar1 = *(int **)(_UNK_0084e254 + 0x84dbac);
  *unaff_r4 = CONCAT44(uStack00000060._4_4_,(undefined4)uStack00000060);
  unaff_r4[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce7e4(&uStack00000020,0);
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    uVar11 = *(undefined4 *)(unaff_r6 + 0x198);
    uVar5 = *(undefined4 *)(unaff_r6 + 0x19c);
    uVar9 = *(undefined4 *)(unaff_r6 + 0x1a0);
    uVar10 = *(undefined4 *)(unaff_r6 + 0x1a4);
    if (((*(byte *)(**(int **)(_UNK_0084e258 + 0x84dc1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e258 + 0x84dc1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar3 = (float)func_0x00bce5bc(uVar11,uVar5,uVar9,uVar10);
    if (fVar3 <= 5.0) goto LAB_0084dd80;
    uVar5 = *(undefined4 *)(unaff_r6 + 0x188);
    uVar9 = *(undefined4 *)(unaff_r6 + 0x18c);
    uVar10 = *(undefined4 *)(unaff_r6 + 400);
    if (((*(byte *)(**(int **)(_UNK_0084e268 + 0x84dc88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e268 + 0x84dc88) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce7e4(&uStack00000020,0);
    if (((*(byte *)(**(int **)(_UNK_0084e26c + 0x84dcc8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e26c + 0x84dcc8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce094(&uStack00000054,uVar5,uVar9,uVar10);
    uVar10 = in_stack_0000005c;
    uVar9 = in_stack_00000058;
    uVar5 = uStack00000054;
    uVar11 = *(undefined4 *)(unaff_r6 + 0x198);
    uVar7 = *(undefined4 *)(unaff_r6 + 0x19c);
    uVar12 = *(undefined4 *)(unaff_r6 + 0x1a0);
    func_0x00bce7e4(&uStack00000048,0);
    func_0x00bce094(&uStack0000003c,uVar11,uVar7,uVar12);
    puVar6 = &uStack00000060;
LAB_0084df24:
    func_0x00bce5d4(puVar6,uVar5,uVar9,uVar10);
    uVar14 = puVar6[1];
    *(undefined8 *)(unaff_r11 + -0x50) = *puVar6;
    *(undefined8 *)(unaff_r11 + -0x48) = uVar14;
  }
  else {
LAB_0084dd80:
    iVar2 = func_0x0082ad38(unaff_r6);
    if (iVar2 == 1) {
      uVar9 = *(undefined4 *)(unaff_r6 + 0x188);
      uVar5 = *(undefined4 *)(unaff_r6 + 0x18c);
      uVar10 = *(undefined4 *)(unaff_r6 + 400);
      uVar11 = *(undefined4 *)(unaff_r6 + 0x194);
      func_0x01f6db78(&uStack00000060,unaff_r6,0);
      if (((*(byte *)(**(int **)(_UNK_0084e25c + 0x84ddbc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e25c + 0x84ddbc) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar3 = (float)func_0x00bce5bc(uVar9,uVar5,uVar10,uVar11);
      if (5.0 < fVar3) {
        func_0x01f6db78(&uStack00000060,unaff_r6,0);
        uVar9 = in_stack_00000068;
        fVar3 = uStack00000060._4_4_;
        uVar5 = (undefined4)uStack00000060;
        if (((*(byte *)(**(int **)(_UNK_0084e260 + 0x84de30) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084e260 + 0x84de30) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce7e4(&uStack00000054,0);
        if (((*(byte *)(**(int **)(_UNK_0084e264 + 0x84de70) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0084e264 + 0x84de70) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce094(&uStack00000048,uVar5,fVar3,uVar9);
        uVar10 = in_stack_00000050;
        uVar9 = in_stack_0000004c;
        uVar5 = uStack00000048;
        uVar11 = *(undefined4 *)(unaff_r6 + 0x188);
        uVar7 = *(undefined4 *)(unaff_r6 + 0x18c);
        uVar12 = *(undefined4 *)(unaff_r6 + 400);
        func_0x00bce7e4(&uStack0000003c,0);
        func_0x00bce094(&uStack00000030,uVar11,uVar7,uVar12);
        puVar6 = &uStack00000020;
        goto LAB_0084df24;
      }
    }
  }
  func_0x00bce5e0(&uStack00000060,unaff_r11 + -0x50,0);
  fVar3 = _UNK_0084e270;
  if ((((uStack00000060._4_4_ <= 5.0) || (_UNK_0084e274 <= uStack00000060._4_4_)) ||
      ((_UNK_0084e278 <= uStack00000060._4_4_ && (uStack00000060._4_4_ <= _UNK_0084e27c)))) ||
     ((fVar3 = uStack00000060._4_4_, uStack00000060._4_4_ <= _UNK_0084e280 ||
      (_UNK_0084e284 < uStack00000060._4_4_)))) {
    fVar13 = *(float *)(unaff_r6 + 0x470);
    fVar4 = fVar3;
    if (fVar3 < _UNK_0084e288) {
      fVar4 = _UNK_0084e288;
    }
    if (_UNK_0084e284 < fVar3) {
      fVar3 = fVar4;
    }
    if ((_UNK_0084e280 < fVar13) || (fVar3 < _UNK_0084e288)) {
      goto LAB_0084e07c;
    }
    fVar3 = (float)func_0x00bce190(0);
    if (((*(byte *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar3 = (float)func_0x00bce184(fVar13,0,fVar3 * 5.0,0);
    *(float *)(unaff_r6 + 0x470) = fVar3;
    if (6.0 <= fVar3) goto LAB_0084e1c0;
    uVar5 = 0x43b40000;
  }
  else {
    fVar13 = *(float *)(unaff_r6 + 0x470);
    fVar3 = _UNK_0084e280;
LAB_0084e07c:
    pfVar8 = (float *)(unaff_r6 + 0x470);
    if ((_UNK_0084e288 <= fVar13) && (fVar3 <= _UNK_0084e280)) {
      fVar3 = (float)func_0x00bce190(0);
      if (((*(byte *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar4 = (float)func_0x00bce184(fVar13,0x43b40000,fVar3 * 5.0,0);
      fVar3 = _UNK_0084e294;
      *pfVar8 = fVar4;
      if (fVar3 - fVar4 < 6.0) {
        *pfVar8 = 0.0;
      }
      goto LAB_0084e1c0;
    }
    fVar4 = (float)func_0x00bce190(0);
    iVar2 = **(int **)(_UNK_0084e298 + 0x84e13c);
    if (fVar3 < fVar13) {
      if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar3 = (float)func_0x00bce184(0,fVar13 - fVar3,fVar4 * 5.0,0);
      *pfVar8 = fVar13 - fVar3;
      goto LAB_0084e1c0;
    }
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x00bce184(fVar13,fVar3,fVar4 * 5.0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x470) = uVar5;
LAB_0084e1c0:
  iVar2 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar2,(undefined4)uStack00000060,uStack00000060._4_4_,in_stack_00000068);
  return;
}


