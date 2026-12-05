/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE63078
 * Type: VehicleJumpController
 * IL2CPP signature: public VehicleControllerInfo get_ControllerInfo() { }
 * Ghidra function: FF1622_VehicleJumpController_public_VehicleControllerInfo_get_ControllerInfo_00E63078
 * Function entry: 00e63078
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_VehicleJumpController_public_VehicleControllerInfo_get_ControllerInfo_00E63078(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar16;
  undefined4 *puVar17;
  int unaff_r11;
  bool bVar18;
  undefined8 uVar19;
  int *in_stack_00000034;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  func_0x024f5874();
  iVar12 = *(int *)(unaff_r7 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x38);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a20c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar12,unaff_r10 == 0 || unaff_r8 == 4,0);
  iVar12 = *(int *)(unaff_r7 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x58);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a20c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar12,unaff_r10 != 0 && unaff_r8 != 4,0);
  iVar12 = *(int *)(unaff_r7 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 100);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a20c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  bVar18 = unaff_r8 != 4;
  func_0x02813134(iVar12,bVar18,0);
  iVar12 = *(int *)(unaff_r7 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x40);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a20c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar12,bVar18,0);
  iVar12 = *(int *)(unaff_r7 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x3c);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a20c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar12,bVar18,0);
  iVar12 = *(int *)(unaff_r7 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x0280a20c(iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar12,unaff_r8 == 4,0);
  iVar12 = *(int *)(unaff_r7 + 0x44);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x34);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar12,unaff_r10 == 0 && bVar18,0);
  iVar12 = *(int *)(unaff_r7 + 0x34);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x00fc0354(iVar12 + 0x10,0);
  if (((*(byte *)(**(int **)(_UNK_00e64284 + 0xe63334) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64284 + 0xe63334) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01ca3070(uVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00e64288 + 0xe6336c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64288 + 0xe6336c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar12 = func_0x01568a1c(uVar1,0);
  uVar16 = **(undefined4 **)(_UNK_00e6428c + 0xe633a8);
  if (iVar12 == 0) {
    iVar2 = **(int **)(_UNK_00e64550 + 0xe6358c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00e64554 + 0xe635b4);
    }
    puVar9 = *(undefined4 **)(iVar2 + 0x5c);
  }
  else {
    puVar9 = (undefined4 *)(iVar12 + 0x1c);
    iVar2 = **(int **)(_UNK_00e64290 + 0xe633bc);
  }
  uVar15 = *puVar9;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(uVar16,uVar1,uVar15,0);
  if (((*(byte *)(**(int **)(_UNK_00e64558 + 0xe635fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64558 + 0xe635fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01567b30(uVar1,0);
  if (iVar12 != 0) {
    uVar1 = *(undefined4 *)(iVar12 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_00e64624 + 0xe63640) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64624 + 0xe63640) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027af988(uVar1,0);
    if (iVar2 == 0) {
      iVar2 = in_stack_00000034[0x11];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar12 + 0x1c);
      iVar12 = *(int *)(iVar2 + 0x40);
      if (((*(byte *)(**(int **)(_UNK_00e64628 + 0xe63698) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e64628 + 0xe63698) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_00e6462c + 0xe636c8),uVar1,0);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar12,uVar1,0);
    }
  }
  iVar12 = in_stack_00000034[0xd];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar12 + 0x1c);
  if (((*(byte *)(**(int **)(FF1622_VehicleJumpController_public_void_VehicleLasyUpdate_00E63710 +
                            _UNK_00e64630 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_VehicleJumpController_public_void_VehicleLasyUpdate_00E63710 +
                         _UNK_00e64630 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar12 = func_0x0156a1a8(uVar1,0);
  iVar2 = in_stack_00000034[0xd];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = _UNK_00e64634;
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(iVar2 + 0x18);
  uVar1 = func_0x007add8c(**(undefined4 **)(iVar3 + 0xe63770),unaff_r11 + -0x40);
  uVar16 = **(undefined4 **)(_UNK_00e64774 + 0xe63788);
  if (iVar12 == 0) {
    iVar2 = **(int **)(_UNK_00e64818 + 0xe63820);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_FF1622_T04284_M0000_ctor + 0xe63848);
    }
    puVar9 = *(undefined4 **)(iVar2 + 0x5c);
  }
  else {
    puVar9 = (undefined4 *)(iVar12 + 0x1c);
    iVar2 = **(int **)(_UNK_00e64778 + 0xe6379c);
  }
  uVar15 = *puVar9;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(uVar16,uVar1,uVar15,0);
  if (((*(byte *)(**(int **)(_UNK_00e64864 + 0xe63890) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64864 + 0xe63890) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01567b30(uVar1,0);
  if (iVar12 != 0) {
    uVar1 = *(undefined4 *)(iVar12 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_00e64868 + 0xe638d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64868 + 0xe638d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027af988(uVar1,0);
    if (iVar2 == 0) {
      iVar2 = in_stack_00000034[0x11];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x3c);
      uVar1 = *(undefined4 *)(iVar12 + 0x1c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar2,uVar1,0);
    }
  }
  if (unaff_r8 == 4) {
    unaff_r9 = func_0x027871e8(0,unaff_r9 + -1,0);
  }
  if (unaff_r9 != 0) {
    iVar12 = in_stack_00000034[0xd];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar12 + 0x44) != 0) {
      iVar12 = in_stack_00000034[0xd];
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      uVar13 = *(uint *)(iVar12 + 0x44);
      if (((*(byte *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar19 = func_0x01f646cc(0);
      uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
      if (uVar10 != 0 || uVar10 < (uVar13 <= (uint)uVar19)) goto LAB_00e63a14;
    }
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    iVar12 = *(int *)(iVar12 + 0x34);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02804f24(iVar12,1,0);
  }
LAB_00e63a14:
  iVar12 = in_stack_00000034[0x11];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x60);
  if (((*(byte *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e6499c + 0xe63a60));
  uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64a68 + 0xe63a78),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_00e64a6c + 0xe63aa4),uVar1,0);
  iVar2 = _UNK_00e64a70;
  *(int *)(unaff_r11 + -0x40) = unaff_r9;
  uVar16 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xe63ac4),unaff_r11 + -0x40);
  iVar2 = in_stack_00000034[0xd];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000044 = *(undefined4 *)(iVar2 + 0x28);
  uVar15 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a74 + 0xe63afc),&uStack00000044);
  if (((*(byte *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b18ac(**(undefined4 **)(_UNK_00e64a7c + 0xe63b4c),uVar1,uVar16,uVar15);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar12,uVar1,0);
  iVar12 = in_stack_00000034[0x11];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = in_stack_00000034[0xd];
  iVar12 = *(int *)(iVar12 + 0x68);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000040 = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a80 + 0xe63bbc),&uStack00000040);
  uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_00e64a84 + 0xe63bd4),uVar1,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar12,uVar1,0);
  iVar12 = in_stack_00000034[0xd];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar12 + 0x44) == 0) {
LAB_00e63dc4:
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    iVar12 = *(int *)(iVar12 + 0x1c);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar12,0,0);
  }
  else {
    iVar12 = in_stack_00000034[0xd];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    uVar13 = *(uint *)(iVar12 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar19 = func_0x01f646cc(0);
    uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
    if (uVar10 != 0 || uVar10 < (uVar13 <= (uint)uVar19)) goto LAB_00e63dc4;
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    iVar12 = *(int *)(iVar12 + 0x1c);
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar12,1,0);
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar12 + 0x20);
    puVar9 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*in_stack_00000034 +
                               (uint)*(ushort *)
                                      (**(int **)(
                                                 FF1622_VehicleJumpController_public_void_BindVehicleSkin_00E63CD4
                                                 + _UNK_00e64bf8) + 0x28) * 8 + 0xc4));
    iVar12 = (*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
    iVar2 = in_stack_00000034[0xd];
    in_stack_00000034[0xe] = iVar12;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d7c9e8(iVar12,1,uVar1,0);
  }
  iVar12 = in_stack_00000034[0x11];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x24);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar12,1,0);
  iVar12 = in_stack_00000034[0xd];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x4c);
  if (iVar12 == 3) {
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    iVar12 = *(int *)(iVar12 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e74 + 0xe63f44));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e78 + 0xe63f5c),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    puVar9 = *(undefined4 **)(&UNK_00e63f80 + _UNK_00e64e7c);
  }
  else if (iVar12 == 2) {
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    iVar12 = *(int *)(iVar12 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64fc0 + 0xe63fd4));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64fc4 + 0xe63fec),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    puVar9 = *(undefined4 **)(_UNK_00e64fc8 + 0xe64010);
  }
  else {
    if (iVar12 != 1) {
      iVar12 = in_stack_00000034[0x11];
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      iVar12 = *(int *)(iVar12 + 0x24);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar12,0,0);
      goto LAB_00e64084;
    }
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    iVar12 = *(int *)(iVar12 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e64 + 0xe63eb0));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e68 + 0xe63ec8),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    puVar9 = *(undefined4 **)(&UNK_00e63eec + _UNK_00e64e6c);
  }
  uVar1 = func_0x019b9834(iVar2,*puVar9,uVar1,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar12,uVar1,0);
LAB_00e64084:
  iVar12 = in_stack_00000034[0xd];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar12 + 0x50);
  iVar12 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e65070 + 0xe640ac),1);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined2 *)(iVar12 + 0x10) = 0x2c;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x027ab4f8(iVar2,iVar12,0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  if (0 < *(int *)(iVar12 + 0xc)) {
    iVar2 = in_stack_00000034[0x11];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65138 + 0xe64174));
    if (*(int *)(iVar12 + 0xc) == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    uVar16 = *(undefined4 *)(iVar12 + 0x10);
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6513c + 0xe641ac),0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x019b9834(iVar3,uVar16,uVar1,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar2,uVar1,0);
    iVar2 = *(int *)(iVar12 + 0xc);
    iVar3 = in_stack_00000034[0x11];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar2 < 2) {
      iVar12 = **(int **)(_UNK_00e65140 + 0xe64230);
      if (((*(byte *)(iVar12 + 0xbf) & 2) != 0) && (*(int *)(iVar12 + 0x70) == 0)) {
        func_0x00785150();
        iVar12 = **(int **)(&LAB_00e64258 + _UNK_00e65144);
      }
      uVar1 = **(undefined4 **)(iVar12 + 0x5c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar3,uVar1,0);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65288 + 0xe642dc));
      if (*(uint *)(iVar12 + 0xc) < 2) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      uVar16 = *(undefined4 *)(iVar12 + 0x14);
      uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6528c + 0xe64314),0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar2,uVar16,uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar3,uVar1,0);
    }
  }
  iVar12 = in_stack_00000034[0xd];
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = *(int *)(iVar12 + 0x30);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x00fc033c(iVar12,**(undefined4 **)(_UNK_00e65394 + 0xe6439c));
  if (iVar12 < 3) {
    iVar2 = 0;
    piVar4 = *(int **)(_UNK_00e653ac + 0xe64834);
    puVar9 = *(undefined4 **)(_UNK_00e653b0 + 0xe64840);
    puVar5 = *(undefined4 **)(_UNK_00e653b4 + 0xe6484c);
    piVar6 = *(int **)(_UNK_00e653b8 + 0xe64858);
    puVar17 = *(undefined4 **)(&UNK_00e64864 + _UNK_00e653bc);
    while( true ) {
      iVar3 = in_stack_00000034[0x11];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      piVar8 = *(int **)(iVar3 + 0x6c);
      if (piVar8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if (iVar12 <= iVar2) break;
      uVar1 = func_0x0280a17c(piVar8,0);
      puVar7 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4))
      ;
      piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
      iVar3 = func_0x007ade20(*puVar9);
      func_0x01070308(iVar3,0);
      iVar14 = in_stack_00000034[0xd];
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      iVar14 = *(int *)(iVar14 + 0x30);
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar14,iVar2,*puVar5);
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x01ba5660(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
      if (piVar8 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar3,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar8,iVar3,0,0);
        func_0x0158ec94(piVar8,1,0);
      }
      (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
      iVar3 = in_stack_00000034[0x12];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar3,piVar8,*puVar17);
      iVar2 = iVar2 + 1;
    }
    pcVar11 = *(code **)(*piVar8 + 0x100);
    uVar1 = *(undefined4 *)(*piVar8 + 0x104);
  }
  else {
    if (iVar12 == 3) {
      iVar12 = in_stack_00000034[0x11];
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      iVar12 = *(int *)(iVar12 + 0x74);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x0280a17c(iVar12,0);
      puVar9 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 +
                                 (uint)*(ushort *)(**(int **)(_UNK_00e653e8 + 0xe64ad4) + 0x28) * 8
                                + 0xc4));
      piVar4 = (int *)(*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
      iVar12 = func_0x007ade20(**(undefined4 **)(_UNK_00e653ec + 0xe64b1c));
      func_0x01070308(iVar12,0);
      iVar2 = in_stack_00000034[0xd];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x30);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar2,0,**(undefined4 **)(_UNK_00e653f0 + 0xe64b68));
      if (((*(byte *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x01ba5660(uVar1,0);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar12 + 0x10) = uVar1;
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar12,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar4,iVar12,0,0);
        func_0x0158ec94(piVar4,1,0);
      }
      (**(code **)(*piVar4 + 0x168))(piVar4,*(undefined4 *)(*piVar4 + 0x16c));
      iVar12 = in_stack_00000034[0x12];
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar12,piVar4,**(undefined4 **)(_UNK_00e653f8 + 0xe650e8));
      iVar12 = 1;
      piVar4 = *(int **)(_UNK_00e653fc + 0xe65104);
      puVar9 = *(undefined4 **)(_UNK_00e65400 + 0xe65110);
      puVar5 = *(undefined4 **)(_UNK_00e65404 + 0xe6511c);
      piVar6 = *(int **)(_UNK_00e65408 + 0xe65128);
      puVar17 = *(undefined4 **)(&UNK_00e65134 + _UNK_00e6540c);
      while( true ) {
        iVar2 = in_stack_00000034[0x11];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        if (2 < iVar12) break;
        iVar2 = *(int *)(iVar2 + 0x70);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar2,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar2 = func_0x007ade20(*puVar9);
        func_0x01070308(iVar2,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar3,iVar12,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar2,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar2,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar2 = in_stack_00000034[0x12];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar2,piVar8,*puVar17);
        iVar12 = iVar12 + 1;
      }
    }
    else if (iVar12 == 4) {
      iVar12 = 0;
      piVar4 = *(int **)(_UNK_00e653c0 + 0xe643d4);
      puVar9 = *(undefined4 **)(_UNK_00e653c4 + 0xe643e0);
      puVar5 = *(undefined4 **)(_UNK_00e653c8 + 0xe643ec);
      piVar6 = *(int **)(_UNK_00e653cc + 0xe643f8);
      puVar17 = *(undefined4 **)(_UNK_00e653d0 + 0xe64404);
      do {
        iVar2 = in_stack_00000034[0x11];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x74);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar2,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar2 = func_0x007ade20(*puVar9);
        func_0x01070308(iVar2,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar3,iVar12,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar2,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar2,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar2 = in_stack_00000034[0x12];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar2,piVar8,*puVar17);
        iVar12 = iVar12 + 1;
      } while (iVar12 != 2);
      iVar12 = 2;
      piVar4 = *(int **)(_UNK_00e653d4 + 0xe645f4);
      puVar9 = *(undefined4 **)(_UNK_00e653d8 + 0xe64600);
      puVar5 = *(undefined4 **)(_UNK_00e653dc + 0xe6460c);
      piVar6 = *(int **)(_UNK_00e653e0 + 0xe64618);
      puVar17 = *(undefined4 **)(&UNK_00e64624 + _UNK_00e653e4);
      while( true ) {
        iVar2 = in_stack_00000034[0x11];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        if (3 < iVar12) break;
        iVar2 = *(int *)(iVar2 + 0x70);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar2,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar2 = func_0x007ade20(*puVar9);
        func_0x01070308(iVar2,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar3,iVar12,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar2,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar2,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar2 = in_stack_00000034[0x12];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar2,piVar8,*puVar17);
        iVar12 = iVar12 + 1;
      }
    }
    else {
      iVar2 = 0;
      piVar4 = *(int **)(_UNK_00e65410 + 0xe64c18);
      puVar9 = *(undefined4 **)(_UNK_00e65414 + 0xe64c24);
      puVar5 = *(undefined4 **)(_UNK_00e65418 + 0xe64c30);
      piVar6 = *(int **)(_UNK_00e6541c + 0xe64c3c);
      puVar17 = *(undefined4 **)(_UNK_00e65420 + 0xe64c48);
      do {
        iVar3 = in_stack_00000034[0x11];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar3,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar3 = func_0x007ade20(*puVar9);
        func_0x01070308(iVar3,0);
        iVar14 = in_stack_00000034[0xd];
        if (iVar14 == 0) {
          func_0x0079f71c(0);
        }
        iVar14 = *(int *)(iVar14 + 0x30);
        if (iVar14 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar14,iVar2,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar3 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar3,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar3,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar3 = in_stack_00000034[0x12];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar3,piVar8,*puVar17);
        iVar2 = iVar2 + 1;
      } while (iVar2 != 3);
      iVar3 = 3;
      piVar4 = *(int **)(_UNK_00e65424 + 0xe64e30);
      puVar9 = *(undefined4 **)(_UNK_00e65428 + 0xe64e3c);
      puVar5 = *(undefined4 **)(_UNK_00e6542c + 0xe64e48);
      piVar6 = *(int **)(_UNK_00e65430 + 0xe64e54);
      puVar17 = *(undefined4 **)(&UNK_00e64e60 + _UNK_00e65434);
      while( true ) {
        iVar2 = in_stack_00000034[0x11];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar12 <= iVar3) break;
        iVar2 = *(int *)(iVar2 + 0x70);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar2,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar2 = func_0x007ade20(*puVar9);
        func_0x01070308(iVar2,0);
        iVar14 = in_stack_00000034[0xd];
        if (iVar14 == 0) {
          func_0x0079f71c(0);
        }
        iVar14 = *(int *)(iVar14 + 0x30);
        if (iVar14 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar14,iVar3,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar2,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar2,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar2 = in_stack_00000034[0x12];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar2,piVar8,*puVar17);
        iVar3 = iVar3 + 1;
      }
    }
    piVar4 = *(int **)(iVar2 + 0x74);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar4 + 0x100))(piVar4,*(undefined4 *)(*piVar4 + 0x104));
    iVar12 = in_stack_00000034[0x11];
    if (iVar12 == 0) {
      func_0x0079f71c(0);
    }
    piVar8 = *(int **)(iVar12 + 0x70);
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    pcVar11 = *(code **)(*piVar8 + 0x100);
    uVar1 = *(undefined4 *)(*piVar8 + 0x104);
  }
  (*pcVar11)(piVar8,uVar1);
  return;
}


