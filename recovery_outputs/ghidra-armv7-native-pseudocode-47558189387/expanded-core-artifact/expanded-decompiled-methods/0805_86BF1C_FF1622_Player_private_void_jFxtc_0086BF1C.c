/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86BF1C
 * Type: Player
 * IL2CPP signature: private void jFxtc(LevelChair extNxIL) { }
 * Ghidra function: FF1622_Player_private_void_jFxtc_0086BF1C
 * Function entry: 0086bf1c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_jFxtc_0086BF1C(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  int *unaff_r5;
  undefined4 uVar7;
  int iVar8;
  int unaff_r8;
  bool bVar9;
  int unaff_r9;
  undefined4 uVar10;
  int unaff_r10;
  undefined4 uVar11;
  bool in_ZR;
  undefined8 uVar12;
  undefined8 uStack00000050;
  undefined8 in_stack_00000058;
  undefined1 uStack0000006c;
  undefined4 in_stack_00000070;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined8 uStack00000090;
  undefined8 in_stack_00000098;
  undefined4 uStack000000a4;
  undefined4 in_stack_000000a8;
  
  if (!in_ZR) {
    if (((*(byte *)(**(int **)(_UNK_0086ca68 + 0x86bf2c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086ca68 + 0x86bf2c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0086ca6c + 0x86bf54));
    uVar6 = in_stack_000000a8;
    iVar2 = **(int **)(_UNK_0086ca70 + 0x86bf6c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0086ca74 + 0x86bf94);
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x60);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 100);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01036914(uVar7,uVar10,0);
    iVar1 = func_0x0080b2a0(iVar1,uVar6);
    uStack000000a4 = func_0x01bff788(0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x28);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00bce568(iVar1,**(undefined4 **)(_UNK_0086ca7c + 0x86c01c),&uStack000000a4,
                            **(undefined4 **)(_UNK_0086ca78 + 0x86c018));
    bVar9 = false;
    if (iVar1 == 1) {
      bVar9 = false;
      fVar3 = (float)func_0x01bf6c78(uStack000000a4,0);
      if (0.0 < fVar3) {
        bVar9 = true;
      }
    }
    unaff_r9 = 0;
    if (bVar9) {
      unaff_r9 = 1;
    }
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = unaff_r5[0xb3];
    if (((*(byte *)(**(int **)(_UNK_0086ca80 + 0x86c07c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086ca80 + 0x86c07c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(iVar1,0,0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_FF1622_Player_public_void_PlayEpicClothesActionEffect_0086CA84 +
                                0x86c0bc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_FF1622_Player_public_void_PlayEpicClothesActionEffect_0086CA84 +
                             0x86c0bc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x0106b4b8(0);
      iVar2 = unaff_r5[0xb3];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00c19ffc(iVar2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = unaff_r5[0xb3];
      uVar6 = *(undefined4 *)(iVar2 + 8);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = func_0x00c1eaf8(iVar8,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x0106f298(iVar1,uVar6,uVar7,0);
      func_0x00868e54(uVar6,0);
    }
  }
  unaff_r5[0xb3] = 0;
  func_0x00820708();
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(FF1622_Player_public_void_PlayEpicClothesActionEffect_0086CA84 +
                              0x86c1a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Player_public_void_PlayEpicClothesActionEffect_0086CA84 +
                           0x86c1a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar1,0,0,0);
    uVar12 = func_0x011c46dc(0);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      func_0x0079f71c(0);
      uVar6 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar12,uVar6,1,0);
    iVar1 = func_0x011c1d94(0);
    uVar6 = func_0x007b3b9c(**(undefined4 **)(iRam0086ca8c + 0x86c250),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x34,uVar6,0);
    uVar6 = func_0x0082099c();
    if (((*(byte *)(**(int **)(iRam0086ca90 + 0x86c294) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0086ca90 + 0x86c294) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar6,0,0);
    if (iVar1 == 1) {
      iVar1 = func_0x0082099c();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f0f128(iVar1,0);
    }
  }
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  iVar2 = unaff_r5[0xd0];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,iVar2,0);
  func_0x01f6db78(&uStack00000078);
  uStack00000090 = CONCAT44(in_stack_0000007c,uStack00000078);
  in_stack_00000098 = CONCAT44(in_stack_00000084,in_stack_00000080);
  func_0x00bce5e0(&uStack0000006c,&uStack00000090,0);
  uVar6 = in_stack_00000070;
  if (((*(byte *)(**(int **)(iRam0086ca94 + 0x86c384) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0086ca94 + 0x86c384) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000050,0,uVar6,0);
  *(ulonglong *)(unaff_r5 + 0x62) = CONCAT71(uStack00000050._1_7_,(undefined1)uStack00000050);
  *(undefined8 *)(unaff_r5 + 100) = in_stack_00000058;
  func_0x01f6d974();
  iVar1 = func_0x01f6d890();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcebe0(iVar1,0,uVar6,0);
  func_0x00868d18();
  iVar1 = unaff_r5[0x81];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)func_0x00c6811c(iVar1,0);
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    uVar5 = (uint)*(byte *)(**(int **)(iRam0086ca98 + 0x86c45c) + 0xb8);
    if ((uVar5 <= *(byte *)(iVar1 + 0xb8)) &&
       (*(int *)(*(int *)(iVar1 + 100) + uVar5 * 4 + -4) == **(int **)(iRam0086ca98 + 0x86c45c))) {
      (**(code **)(iVar1 + 0x260))(piVar4,0,*(undefined4 *)(iVar1 + 0x264));
    }
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = unaff_r5[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0086ca9c + 0x86c4b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086ca9c + 0x86c4b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000078,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(int *)(iVar1 + 0x1c) = uStack00000078;
    *(undefined4 *)(iVar1 + 0x20) = in_stack_0000007c;
    *(undefined4 *)(iVar1 + 0x24) = in_stack_00000080;
    (**(code **)(*unaff_r5 + 0x778))();
  }
  else {
    iVar1 = unaff_r5[0x82];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_012b6fa4(iVar1,0);
  }
  func_0x008240e8();
  iVar1 = _UNK_0086caa0;
  iVar2 = 0;
  if (unaff_r9 != 0) {
    iVar2 = unaff_r8;
  }
  unaff_r5[0x47] = iVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x86c610) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x86c610) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dd708(0);
  if (((*(byte *)(**(int **)(_UNK_0086caa4 + 0x86c644) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086caa4 + 0x86c644) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(undefined4 *)(iVar1 + 0x70);
    uVar6 = *(undefined4 *)(iVar1 + 0x74);
    uVar10 = *(undefined4 *)(iVar1 + 0x78);
    uVar11 = *(undefined4 *)(iVar1 + 0x7c);
    if (((*(byte *)(**(int **)(_UNK_0086caa8 + 0x86c6c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086caa8 + 0x86c6c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x008a5d40(uVar7,uVar6,uVar10,uVar11);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0086caac + 0x86c770) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086caac + 0x86c770) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086cab0 + 0x86c7a8),2);
      uStack00000078 = unaff_r5[0x47];
      iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_0086cab4 + 0x86c7c8),&uStack00000078);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar2 != 0) &&
         (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar8 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if (piVar4[3] == 0) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar8 = _UNK_0086cab8;
      piVar4[4] = iVar2;
      uStack00000050._0_1_ = 0;
      iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x86c848),&uStack00000050);
      if ((iVar2 != 0) &&
         (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar8 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if ((uint)piVar4[3] < 2) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      piVar4[5] = iVar2;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x2ed,piVar4,0);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)
                                    (FF1622_Player_public_bool_HasEpicClothesActionEffect_0086C904 +
                                    _UNK_0086cac0 + 4),3);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar4[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar2 = _UNK_0086cac4;
  piVar4[4] = (int)unaff_r5;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x86c97c),&uStack00000078);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar8 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar4[5] = iVar2;
  iVar2 = func_0x007ae0cc(unaff_r10,*(undefined4 *)(*piVar4 + 0x20));
  if (iVar2 == 0) {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 3) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar4[6] = unaff_r10;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3b,piVar4,0);
  return;
}


