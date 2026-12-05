/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84DDA0
 * Type: Player
 * IL2CPP signature: public virtual void OnBeginPutDown() { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnBeginPutDown_0084DDA0
 * Function entry: 0084dda0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnBeginPutDown_0084DDA0
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  int unaff_r6;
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
  
  func_0x01f6db78(param_1,param_2,0);
  if (((*(byte *)(**(int **)(_UNK_0084e25c + 0x84ddbc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e25c + 0x84ddbc) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar3 = (float)func_0x00bce5bc();
  if (5.0 < fVar3) {
    func_0x01f6db78(&uStack00000060);
    uVar1 = in_stack_00000068;
    fVar3 = in_stack_00000064;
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
    func_0x00bce094(&uStack00000048,uVar4,fVar3,uVar1);
    uVar2 = in_stack_00000050;
    uVar1 = in_stack_0000004c;
    uVar4 = uStack00000048;
    uVar6 = *(undefined4 *)(unaff_r6 + 0x188);
    uVar8 = *(undefined4 *)(unaff_r6 + 0x18c);
    uVar10 = *(undefined4 *)(unaff_r6 + 400);
    func_0x00bce7e4(&uStack0000003c,0);
    func_0x00bce094(&uStack00000030,uVar6,uVar8,uVar10);
    func_0x00bce5d4(&uStack00000020,uVar4,uVar1,uVar2);
    *(undefined8 *)(unaff_r11 + -0x50) = uStack00000020;
    *(undefined8 *)(unaff_r11 + -0x48) = in_stack_00000028;
  }
  func_0x00bce5e0(&uStack00000060,unaff_r11 + -0x50,0);
  fVar3 = _UNK_0084e270;
  if ((((in_stack_00000064 <= 5.0) || (_UNK_0084e274 <= in_stack_00000064)) ||
      ((_UNK_0084e278 <= in_stack_00000064 && (in_stack_00000064 <= _UNK_0084e27c)))) ||
     ((fVar3 = in_stack_00000064, in_stack_00000064 <= _UNK_0084e280 ||
      (_UNK_0084e284 < in_stack_00000064)))) {
    fVar11 = *(float *)(unaff_r6 + 0x470);
    fVar5 = fVar3;
    if (fVar3 < _UNK_0084e288) {
      fVar5 = _UNK_0084e288;
    }
    if (_UNK_0084e284 < fVar3) {
      fVar3 = fVar5;
    }
    if ((_UNK_0084e280 < fVar11) || (fVar3 < _UNK_0084e288)) {
      goto LAB_0084e07c;
    }
    fVar3 = (float)func_0x00bce190(0);
    if (((*(byte *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar3 = (float)func_0x00bce184(fVar11,0,fVar3 * 5.0,0);
    *(float *)(unaff_r6 + 0x470) = fVar3;
    if (6.0 <= fVar3) goto LAB_0084e1c0;
    uVar4 = 0x43b40000;
  }
  else {
    fVar11 = *(float *)(unaff_r6 + 0x470);
    fVar3 = _UNK_0084e280;
LAB_0084e07c:
    pfVar9 = (float *)(unaff_r6 + 0x470);
    if ((_UNK_0084e288 <= fVar11) && (fVar3 <= _UNK_0084e280)) {
      fVar3 = (float)func_0x00bce190(0);
      if (((*(byte *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar5 = (float)func_0x00bce184(fVar11,0x43b40000,fVar3 * 5.0,0);
      fVar3 = _UNK_0084e294;
      *pfVar9 = fVar5;
      if (fVar3 - fVar5 < 6.0) {
        *pfVar9 = 0.0;
      }
      goto LAB_0084e1c0;
    }
    fVar5 = (float)func_0x00bce190(0);
    iVar7 = **(int **)(_UNK_0084e298 + 0x84e13c);
    if (fVar3 < fVar11) {
      if (((*(ushort *)(iVar7 + 0xbe) & 0x200) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar3 = (float)func_0x00bce184(0,fVar11 - fVar3,fVar5 * 5.0,0);
      *pfVar9 = fVar11 - fVar3;
      goto LAB_0084e1c0;
    }
    if (((*(ushort *)(iVar7 + 0xbe) & 0x200) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00bce184(fVar11,fVar3,fVar5 * 5.0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x470) = uVar4;
LAB_0084e1c0:
  iVar7 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar7,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


