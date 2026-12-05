/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86C2F8
 * Type: Player
 * IL2CPP signature: protected void w[Em|Y^(Player.yyEoKfi Ujwlf) { }
 * Ghidra function: FF1622_Player_protected_void_w_Em_Y_0086C2F8
 * Function entry: 0086c2f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_w_Em_Y_0086C2F8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_r5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r8;
  undefined4 uVar8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar9;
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
  
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  iVar6 = unaff_r5[0xd0];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,iVar6,0);
  func_0x01f6db78(&uStack00000078);
  uStack00000090 = CONCAT44(in_stack_0000007c,uStack00000078);
  in_stack_00000098 = CONCAT44(in_stack_00000084,in_stack_00000080);
  func_0x00bce5e0(&uStack0000006c,&uStack00000090,0);
  uVar4 = in_stack_00000070;
  if (((*(byte *)(**(int **)(iRam0086ca94 + 0x86c384) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0086ca94 + 0x86c384) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000050,0,uVar4,0);
  *(ulonglong *)(unaff_r5 + 0x62) = CONCAT71(uStack00000050._1_7_,(undefined1)uStack00000050);
  *(undefined8 *)(unaff_r5 + 100) = in_stack_00000058;
  func_0x01f6d974();
  iVar1 = func_0x01f6d890();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcebe0(iVar1,0,uVar4,0);
  func_0x00868d18();
  iVar1 = unaff_r5[0x81];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x00c6811c(iVar1,0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar5 = (uint)*(byte *)(**(int **)(iRam0086ca98 + 0x86c45c) + 0xb8);
    if ((uVar5 <= *(byte *)(iVar1 + 0xb8)) &&
       (*(int *)(*(int *)(iVar1 + 100) + uVar5 * 4 + -4) == **(int **)(iRam0086ca98 + 0x86c45c))) {
      (**(code **)(iVar1 + 0x260))(piVar2,0,*(undefined4 *)(iVar1 + 0x264));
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
  iVar6 = 0;
  if (unaff_r9 != 0) {
    iVar6 = unaff_r8;
  }
  unaff_r5[0x47] = iVar6;
  if (((*(byte *)(**(int **)(iVar1 + 0x86c610) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x86c610) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dd708(0);
  if (((*(byte *)(**(int **)(_UNK_0086caa4 + 0x86c644) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086caa4 + 0x86c644) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdf38(iVar1,0,0);
  if (iVar6 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(undefined4 *)(iVar1 + 0x70);
    uVar4 = *(undefined4 *)(iVar1 + 0x74);
    uVar8 = *(undefined4 *)(iVar1 + 0x78);
    uVar9 = *(undefined4 *)(iVar1 + 0x7c);
    if (((*(byte *)(**(int **)(_UNK_0086caa8 + 0x86c6c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086caa8 + 0x86c6c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x008a5d40(uVar7,uVar4,uVar8,uVar9);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0086caac + 0x86c770) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086caac + 0x86c770) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086cab0 + 0x86c7a8),2);
      uStack00000078 = unaff_r5[0x47];
      iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_0086cab4 + 0x86c7c8),&uStack00000078);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar6 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if (piVar2[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      iVar3 = _UNK_0086cab8;
      piVar2[4] = iVar6;
      uStack00000050._0_1_ = 0;
      iVar6 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x86c848),&uStack00000050);
      if ((iVar6 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if ((uint)piVar2[3] < 2) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar2[5] = iVar6;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x2ed,piVar2,0);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)
                                    (FF1622_Player_public_bool_HasEpicClothesActionEffect_0086C904 +
                                    _UNK_0086cac0 + 4),3);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x007ae0cc();
  if (iVar6 == 0) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar2[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar6 = _UNK_0086cac4;
  piVar2[4] = (int)unaff_r5;
  iVar6 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x86c97c),&uStack00000078);
  if ((iVar6 != 0) && (iVar3 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar2[5] = iVar6;
  iVar6 = func_0x007ae0cc(unaff_r10,*(undefined4 *)(*piVar2 + 0x20));
  if (iVar6 == 0) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar2[6] = unaff_r10;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3b,piVar2,0);
  return;
}


