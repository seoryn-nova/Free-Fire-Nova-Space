/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84DC78
 * Type: Player
 * IL2CPP signature: public virtual void FullWeaponAmmo() { }
 * Ghidra function: FF1622_Player_public_virtual_void_FullWeaponAmmo_0084DC78
 * Function entry: 0084dc78
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_FullWeaponAmmo_0084DC78(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int unaff_r6;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r11;
  float fVar11;
  int in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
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
  
  uVar5 = *(undefined4 *)(unaff_r6 + 0x188);
  uVar8 = *(undefined4 *)(unaff_r6 + 0x18c);
  uVar9 = *(undefined4 *)(unaff_r6 + 400);
  if (((*(byte *)(**(int **)(_UNK_0084e268 + 0x84dc88) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e268 + 0x84dc88) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce7e4(&uStack00000020,0);
  if (((*(byte *)(**(int **)(_UNK_0084e26c + 0x84dcc8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e26c + 0x84dcc8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce094(&uStack00000054,uVar5,uVar8,uVar9);
  uVar9 = in_stack_0000005c;
  uVar8 = in_stack_00000058;
  uVar5 = uStack00000054;
  uVar3 = *(undefined4 *)(unaff_r6 + 0x198);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x19c);
  uVar10 = *(undefined4 *)(unaff_r6 + 0x1a0);
  func_0x00bce7e4(&uStack00000048,0);
  func_0x00bce094(&uStack0000003c,uVar3,uVar6,uVar10);
  func_0x00bce5d4(&uStack00000060,uVar5,uVar8,uVar9);
  *(ulonglong *)(unaff_r11 + -0x50) = CONCAT44(in_stack_00000064,uStack00000060);
  *(ulonglong *)(unaff_r11 + -0x48) = CONCAT44(in_stack_0000006c,in_stack_00000068);
  func_0x00bce5e0(&uStack00000060,unaff_r11 + -0x50,0);
  fVar1 = _UNK_0084e270;
  if ((((in_stack_00000064 <= 5.0) || (_UNK_0084e274 <= in_stack_00000064)) ||
      ((_UNK_0084e278 <= in_stack_00000064 && (in_stack_00000064 <= _UNK_0084e27c)))) ||
     ((fVar1 = in_stack_00000064, in_stack_00000064 <= _UNK_0084e280 ||
      (_UNK_0084e284 < in_stack_00000064)))) {
    fVar11 = *(float *)(in_stack_0000001c + 0x470);
    fVar2 = fVar1;
    if (fVar1 < _UNK_0084e288) {
      fVar2 = _UNK_0084e288;
    }
    if (_UNK_0084e284 < fVar1) {
      fVar1 = fVar2;
    }
    if ((_UNK_0084e280 < fVar11) || (fVar1 < _UNK_0084e288)) {
      goto LAB_0084e07c;
    }
    fVar1 = (float)func_0x00bce190(0);
    if (((*(byte *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e28c + 0x84dff0) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar1 = (float)func_0x00bce184(fVar11,0,fVar1 * 5.0,0);
    *(float *)(in_stack_0000001c + 0x470) = fVar1;
    if (6.0 <= fVar1) goto LAB_0084e1c0;
    uVar5 = 0x43b40000;
  }
  else {
    fVar11 = *(float *)(in_stack_0000001c + 0x470);
    fVar1 = _UNK_0084e280;
LAB_0084e07c:
    pfVar7 = (float *)(in_stack_0000001c + 0x470);
    if ((_UNK_0084e288 <= fVar11) && (fVar1 <= _UNK_0084e280)) {
      fVar1 = (float)func_0x00bce190(0);
      if (((*(byte *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084e290 + 0x84e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar2 = (float)func_0x00bce184(fVar11,0x43b40000,fVar1 * 5.0,0);
      fVar1 = _UNK_0084e294;
      *pfVar7 = fVar2;
      if (fVar1 - fVar2 < 6.0) {
        *pfVar7 = 0.0;
      }
      goto LAB_0084e1c0;
    }
    fVar2 = (float)func_0x00bce190(0);
    iVar4 = **(int **)(_UNK_0084e298 + 0x84e13c);
    if (fVar1 < fVar11) {
      if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar1 = (float)func_0x00bce184(0,fVar11 - fVar1,fVar2 * 5.0,0);
      *pfVar7 = fVar11 - fVar1;
      goto LAB_0084e1c0;
    }
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x00bce184(fVar11,fVar1,fVar2 * 5.0,0);
  }
  *(undefined4 *)(in_stack_0000001c + 0x470) = uVar5;
LAB_0084e1c0:
  iVar4 = *(int *)(in_stack_0000001c + 0x1d0);
  if (((*(byte *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar4,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


