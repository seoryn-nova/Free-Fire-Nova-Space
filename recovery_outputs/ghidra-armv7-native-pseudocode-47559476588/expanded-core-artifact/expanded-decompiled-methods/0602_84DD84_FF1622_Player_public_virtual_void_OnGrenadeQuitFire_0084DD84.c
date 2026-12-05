/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84DD84
 * Type: Player
 * IL2CPP signature: public virtual void OnGrenadeQuitFire() { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnGrenadeQuitFire_0084DD84
 * Function entry: 0084dd84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnGrenadeQuitFire_0084DD84(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int unaff_r6;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r11;
  float fVar11;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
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
  undefined4 uStack00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  iVar1 = func_0x0082ad38();
  if (iVar1 == 1) {
    uVar5 = *(undefined4 *)(unaff_r6 + 0x188);
    uVar4 = *(undefined4 *)(unaff_r6 + 0x18c);
    uVar8 = *(undefined4 *)(unaff_r6 + 400);
    uVar10 = *(undefined4 *)(unaff_r6 + 0x194);
    func_0x01f6db78(&uStack00000060);
    if (((*(byte *)(**(int **)(_UNK_0084e25c + 0x84ddbc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e25c + 0x84ddbc) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar2 = (float)func_0x00bce5bc(uVar5,uVar4,uVar8,uVar10);
    if (5.0 < fVar2) {
      func_0x01f6db78(&uStack00000060);
      uVar5 = in_stack_00000068;
      fVar2 = in_stack_00000064;
      uVar4 = uStack00000060;
      if (((*(byte *)(**(int **)(_UNK_0084e260 + 0x84de30) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e260 + 0x84de30) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce7e4(&uStack00000054,0);
      if (((*(byte *)(**(int **)(_UNK_0084e264 + 0x84de70) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e264 + 0x84de70) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce094(&uStack00000048,uVar4,fVar2,uVar5);
      uVar8 = in_stack_00000050;
      uVar5 = in_stack_0000004c;
      uVar4 = uStack00000048;
      uVar10 = *(undefined4 *)(unaff_r6 + 0x188);
      uVar6 = *(undefined4 *)(unaff_r6 + 0x18c);
      uVar9 = *(undefined4 *)(unaff_r6 + 400);
      func_0x00bce7e4(&uStack0000003c,0);
      func_0x00bce094(&uStack00000030,uVar10,uVar6,uVar9);
      func_0x00bce5d4(&uStack00000020,uVar4,uVar5,uVar8);
      *(undefined8 *)(unaff_r11 + -0x50) = uStack00000020;
      *(undefined8 *)(unaff_r11 + -0x48) = in_stack_00000028;
    }
  }
  func_0x00bce5e0(&uStack00000060,unaff_r11 + -0x50,0);
  fVar2 = _UNK_0084e270;
  if ((((in_stack_00000064 <= 5.0) || (_UNK_0084e274 <= in_stack_00000064)) ||
      ((_UNK_0084e278 <= in_stack_00000064 && (in_stack_00000064 <= _UNK_0084e27c)))) ||
     ((fVar2 = in_stack_00000064, in_stack_00000064 <= _UNK_0084e280 ||
      (_UNK_0084e284 < in_stack_00000064)))) {
    fVar11 = *(float *)(unaff_r6 + 0x470);
    fVar3 = fVar2;
    if (fVar2 < _UNK_0084e288) {
      fVar3 = _UNK_0084e288;
    }
    if (_UNK_0084e284 < fVar2) {
      fVar2 = fVar3;
    }
    if ((_UNK_0084e280 < fVar11) || (fVar2 < _UNK_0084e288)) {
      goto LAB_0084e07c;
    }
    fVar2 = (float)func_0x00bce190(0);
    if (((*(byte *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar2 = (float)func_0x00bce184(fVar11,0,fVar2 * 5.0,0);
    *(float *)(unaff_r6 + 0x470) = fVar2;
    if (6.0 <= fVar2) goto LAB_0084e1c0;
    uVar4 = 0x43b40000;
  }
  else {
    fVar11 = *(float *)(unaff_r6 + 0x470);
    fVar2 = _UNK_0084e280;
LAB_0084e07c:
    pfVar7 = (float *)(unaff_r6 + 0x470);
    if ((_UNK_0084e288 <= fVar11) && (fVar2 <= _UNK_0084e280)) {
      fVar2 = (float)func_0x00bce190(0);
      if (((*(byte *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar3 = (float)func_0x00bce184(fVar11,0x43b40000,fVar2 * 5.0,0);
      fVar2 = _UNK_0084e294;
      *pfVar7 = fVar3;
      if (fVar2 - fVar3 < 6.0) {
        *pfVar7 = 0.0;
      }
      goto LAB_0084e1c0;
    }
    fVar3 = (float)func_0x00bce190(0);
    iVar1 = **(int **)(_UNK_0084e298 + 0x84e13c);
    if (fVar2 < fVar11) {
      if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar2 = (float)func_0x00bce184(0,fVar11 - fVar2,fVar3 * 5.0,0);
      *pfVar7 = fVar11 - fVar2;
      goto LAB_0084e1c0;
    }
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00bce184(fVar11,fVar2,fVar3 * 5.0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x470) = uVar4;
LAB_0084e1c0:
  iVar1 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar1,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


