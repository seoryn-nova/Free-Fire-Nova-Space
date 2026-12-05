/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE62FC0
 * Type: VehicleJumpController
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_VehicleJumpController_public_void_ctor_00E62FC0
 * Function entry: 00e62fc0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_VehicleJumpController_public_void_ctor_00E62FC0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  code *pcVar10;
  int unaff_r4;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar16;
  undefined4 *puVar17;
  int unaff_r11;
  bool in_ZR;
  bool bVar18;
  undefined8 uVar19;
  int in_stack_0000002c;
  int in_stack_00000030;
  int *in_stack_00000034;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar15 = *(int *)(unaff_r7 + 0x3c);
  iVar13 = *(int *)(unaff_r4 + 0x3c);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc1cec(unaff_r11 + -0x40,iVar15,in_stack_0000002c == 0,
                  **(undefined4 **)(_UNK_00e63f84 + 0xe6300c));
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar13,*(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c),
                  *(undefined4 *)(unaff_r11 + -0x38));
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x3c);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f5874(iVar13,in_stack_0000002c == 0,0);
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x38);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x0280a20c(iVar13,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar13,in_stack_0000002c == 0 || unaff_r8 == 4,0);
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x58);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x0280a20c(iVar13,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar13,in_stack_0000002c != 0 && unaff_r8 != 4,0);
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 100);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x0280a20c(iVar13,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  bVar18 = unaff_r8 != 4;
  func_0x02813134(iVar13,bVar18,0);
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x40);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x0280a20c(iVar13,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar13,bVar18,0);
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x3c);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x0280a20c(iVar13,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar13,bVar18,0);
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x0280a20c(iVar13,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar13,unaff_r8 == 4,0);
  iVar13 = *(int *)(unaff_r7 + 0x44);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x34);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar13,in_stack_0000002c == 0 && bVar18,0);
  iVar13 = *(int *)(unaff_r7 + 0x34);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x00fc0354(iVar13 + 0x10,0);
  if (((*(byte *)(**(int **)(_UNK_00e64284 + 0xe63334) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64284 + 0xe63334) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01ca3070(uVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00e64288 + 0xe6336c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64288 + 0xe6336c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar13 = func_0x01568a1c(uVar1,0);
  uVar16 = **(undefined4 **)(_UNK_00e6428c + 0xe633a8);
  if (iVar13 == 0) {
    iVar15 = **(int **)(_UNK_00e64550 + 0xe6358c);
    if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
      func_0x00785150();
      iVar15 = **(int **)(_UNK_00e64554 + 0xe635b4);
    }
    puVar8 = *(undefined4 **)(iVar15 + 0x5c);
  }
  else {
    puVar8 = (undefined4 *)(iVar13 + 0x1c);
    iVar15 = **(int **)(_UNK_00e64290 + 0xe633bc);
  }
  uVar14 = *puVar8;
  if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(uVar16,uVar1,uVar14,0);
  if (((*(byte *)(**(int **)(_UNK_00e64558 + 0xe635fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64558 + 0xe635fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01567b30(uVar1,0);
  if (iVar13 != 0) {
    uVar1 = *(undefined4 *)(iVar13 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_00e64624 + 0xe63640) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64624 + 0xe63640) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x027af988(uVar1,0);
    if (iVar15 == 0) {
      iVar15 = in_stack_00000034[0x11];
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar13 + 0x1c);
      iVar13 = *(int *)(iVar15 + 0x40);
      if (((*(byte *)(**(int **)(_UNK_00e64628 + 0xe63698) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e64628 + 0xe63698) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_00e6462c + 0xe636c8),uVar1,0);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar13,uVar1,0);
    }
  }
  iVar13 = in_stack_00000034[0xd];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(undefined4 *)(iVar13 + 0x1c);
  if (((*(byte *)(**(int **)(FF1622_VehicleJumpController_public_void_VehicleLasyUpdate_00E63710 +
                            _UNK_00e64630 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_VehicleJumpController_public_void_VehicleLasyUpdate_00E63710 +
                         _UNK_00e64630 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar13 = func_0x0156a1a8(uVar1,0);
  iVar15 = in_stack_00000034[0xd];
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = _UNK_00e64634;
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(iVar15 + 0x18);
  uVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xe63770),unaff_r11 + -0x40);
  uVar16 = **(undefined4 **)(_UNK_00e64774 + 0xe63788);
  if (iVar13 == 0) {
    iVar15 = **(int **)(_UNK_00e64818 + 0xe63820);
    if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
      func_0x00785150();
      iVar15 = **(int **)(_FF1622_T04284_M0000_ctor + 0xe63848);
    }
    puVar8 = *(undefined4 **)(iVar15 + 0x5c);
  }
  else {
    puVar8 = (undefined4 *)(iVar13 + 0x1c);
    iVar15 = **(int **)(_UNK_00e64778 + 0xe6379c);
  }
  uVar14 = *puVar8;
  if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(uVar16,uVar1,uVar14,0);
  if (((*(byte *)(**(int **)(_UNK_00e64864 + 0xe63890) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64864 + 0xe63890) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01567b30(uVar1,0);
  if (iVar13 != 0) {
    uVar1 = *(undefined4 *)(iVar13 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_00e64868 + 0xe638d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64868 + 0xe638d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x027af988(uVar1,0);
    if (iVar15 == 0) {
      iVar15 = in_stack_00000034[0x11];
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      iVar15 = *(int *)(iVar15 + 0x3c);
      uVar1 = *(undefined4 *)(iVar13 + 0x1c);
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar15,uVar1,0);
    }
  }
  if (unaff_r8 == 4) {
    in_stack_00000030 = func_0x027871e8(0,in_stack_00000030 + -1,0);
  }
  if (in_stack_00000030 != 0) {
    iVar13 = in_stack_00000034[0xd];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar13 + 0x44) != 0) {
      iVar13 = in_stack_00000034[0xd];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      uVar11 = *(uint *)(iVar13 + 0x44);
      if (((*(byte *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar19 = func_0x01f646cc(0);
      uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
      if (uVar9 != 0 || uVar9 < (uVar11 <= (uint)uVar19)) goto LAB_00e63a14;
    }
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    iVar13 = *(int *)(iVar13 + 0x34);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02804f24(iVar13,1,0);
  }
LAB_00e63a14:
  iVar13 = in_stack_00000034[0x11];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x60);
  if (((*(byte *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar15 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e6499c + 0xe63a60));
  uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64a68 + 0xe63a78),0);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x019b9834(iVar15,**(undefined4 **)(_UNK_00e64a6c + 0xe63aa4),uVar1,0);
  iVar15 = _UNK_00e64a70;
  *(int *)(unaff_r11 + -0x40) = in_stack_00000030;
  uVar16 = func_0x007add8c(**(undefined4 **)(iVar15 + 0xe63ac4),unaff_r11 + -0x40);
  iVar15 = in_stack_00000034[0xd];
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000044 = *(undefined4 *)(iVar15 + 0x28);
  uVar14 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a74 + 0xe63afc),&uStack00000044);
  if (((*(byte *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b18ac(**(undefined4 **)(_UNK_00e64a7c + 0xe63b4c),uVar1,uVar16,uVar14);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar13,uVar1,0);
  iVar13 = in_stack_00000034[0x11];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar15 = in_stack_00000034[0xd];
  iVar13 = *(int *)(iVar13 + 0x68);
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000040 = *(undefined4 *)(iVar15 + 0x24);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a80 + 0xe63bbc),&uStack00000040);
  uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_00e64a84 + 0xe63bd4),uVar1,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar13,uVar1,0);
  iVar13 = in_stack_00000034[0xd];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar13 + 0x44) == 0) {
LAB_00e63dc4:
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    iVar13 = *(int *)(iVar13 + 0x1c);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar13,0,0);
  }
  else {
    iVar13 = in_stack_00000034[0xd];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    uVar11 = *(uint *)(iVar13 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar19 = func_0x01f646cc(0);
    uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
    if (uVar9 != 0 || uVar9 < (uVar11 <= (uint)uVar19)) goto LAB_00e63dc4;
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    iVar13 = *(int *)(iVar13 + 0x1c);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar13,1,0);
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar13 + 0x20);
    puVar8 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*in_stack_00000034 +
                               (uint)*(ushort *)
                                      (**(int **)(
                                                 FF1622_VehicleJumpController_public_void_BindVehicleSkin_00E63CD4
                                                 + _UNK_00e64bf8) + 0x28) * 8 + 0xc4));
    iVar13 = (*(code *)*puVar8)(in_stack_00000034,uVar1,0,0);
    iVar15 = in_stack_00000034[0xd];
    in_stack_00000034[0xe] = iVar13;
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar15 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d7c9e8(iVar13,1,uVar1,0);
  }
  iVar13 = in_stack_00000034[0x11];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x24);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar13,1,0);
  iVar13 = in_stack_00000034[0xd];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x4c);
  if (iVar13 == 3) {
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    iVar13 = *(int *)(iVar13 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e74 + 0xe63f44));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e78 + 0xe63f5c),0);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    puVar8 = *(undefined4 **)(&UNK_00e63f80 + _UNK_00e64e7c);
  }
  else if (iVar13 == 2) {
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    iVar13 = *(int *)(iVar13 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64fc0 + 0xe63fd4));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64fc4 + 0xe63fec),0);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    puVar8 = *(undefined4 **)(_UNK_00e64fc8 + 0xe64010);
  }
  else {
    if (iVar13 != 1) {
      iVar13 = in_stack_00000034[0x11];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      iVar13 = *(int *)(iVar13 + 0x24);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar13,0,0);
      goto LAB_00e64084;
    }
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    iVar13 = *(int *)(iVar13 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar15 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e64 + 0xe63eb0));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e68 + 0xe63ec8),0);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    puVar8 = *(undefined4 **)(&UNK_00e63eec + _UNK_00e64e6c);
  }
  uVar1 = func_0x019b9834(iVar15,*puVar8,uVar1,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar13,uVar1,0);
LAB_00e64084:
  iVar13 = in_stack_00000034[0xd];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar15 = *(int *)(iVar13 + 0x50);
  iVar13 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e65070 + 0xe640ac),1);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar13 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined2 *)(iVar13 + 0x10) = 0x2c;
  if (iVar15 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x027ab4f8(iVar15,iVar13,0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  if (0 < *(int *)(iVar13 + 0xc)) {
    iVar15 = in_stack_00000034[0x11];
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    iVar15 = *(int *)(iVar15 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65138 + 0xe64174));
    if (*(int *)(iVar13 + 0xc) == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    uVar16 = *(undefined4 *)(iVar13 + 0x10);
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6513c + 0xe641ac),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x019b9834(iVar2,uVar16,uVar1,0);
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar15,uVar1,0);
    iVar15 = *(int *)(iVar13 + 0xc);
    iVar2 = in_stack_00000034[0x11];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x30);
    if (iVar15 < 2) {
      iVar13 = **(int **)(_UNK_00e65140 + 0xe64230);
      if (((*(byte *)(iVar13 + 0xbf) & 2) != 0) && (*(int *)(iVar13 + 0x70) == 0)) {
        func_0x00785150();
        iVar13 = **(int **)(&LAB_00e64258 + _UNK_00e65144);
      }
      uVar1 = **(undefined4 **)(iVar13 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar2,uVar1,0);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar15 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65288 + 0xe642dc));
      if (*(uint *)(iVar13 + 0xc) < 2) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      uVar16 = *(undefined4 *)(iVar13 + 0x14);
      uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6528c + 0xe64314),0);
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar15,uVar16,uVar1,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar2,uVar1,0);
    }
  }
  iVar13 = in_stack_00000034[0xd];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar13 + 0x30);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x00fc033c(iVar13,**(undefined4 **)(_UNK_00e65394 + 0xe6439c));
  if (iVar13 < 3) {
    iVar15 = 0;
    piVar3 = *(int **)(_UNK_00e653ac + 0xe64834);
    puVar8 = *(undefined4 **)(_UNK_00e653b0 + 0xe64840);
    puVar4 = *(undefined4 **)(_UNK_00e653b4 + 0xe6484c);
    piVar5 = *(int **)(_UNK_00e653b8 + 0xe64858);
    puVar17 = *(undefined4 **)(&UNK_00e64864 + _UNK_00e653bc);
    while( true ) {
      iVar2 = in_stack_00000034[0x11];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      piVar7 = *(int **)(iVar2 + 0x6c);
      if (piVar7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if (iVar13 <= iVar15) break;
      uVar1 = func_0x0280a17c(piVar7,0);
      puVar6 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4))
      ;
      piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar1,0,0);
      iVar2 = func_0x007ade20(*puVar8);
      func_0x01070308(iVar2,0);
      iVar12 = in_stack_00000034[0xd];
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      iVar12 = *(int *)(iVar12 + 0x30);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar12,iVar15,*puVar4);
      if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x01ba5660(uVar1,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
      if (piVar7 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar2,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar7,iVar2,0,0);
        func_0x0158ec94(piVar7,1,0);
      }
      (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
      iVar2 = in_stack_00000034[0x12];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar2,piVar7,*puVar17);
      iVar15 = iVar15 + 1;
    }
    pcVar10 = *(code **)(*piVar7 + 0x100);
    uVar1 = *(undefined4 *)(*piVar7 + 0x104);
  }
  else {
    if (iVar13 == 3) {
      iVar13 = in_stack_00000034[0x11];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      iVar13 = *(int *)(iVar13 + 0x74);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x0280a17c(iVar13,0);
      puVar8 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 +
                                 (uint)*(ushort *)(**(int **)(_UNK_00e653e8 + 0xe64ad4) + 0x28) * 8
                                + 0xc4));
      piVar3 = (int *)(*(code *)*puVar8)(in_stack_00000034,uVar1,0,0);
      iVar13 = func_0x007ade20(**(undefined4 **)(_UNK_00e653ec + 0xe64b1c));
      func_0x01070308(iVar13,0);
      iVar15 = in_stack_00000034[0xd];
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      iVar15 = *(int *)(iVar15 + 0x30);
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar15,0,**(undefined4 **)(_UNK_00e653f0 + 0xe64b68));
      if (((*(byte *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x01ba5660(uVar1,0);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar13 + 0x10) = uVar1;
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar13,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar3,iVar13,0,0);
        func_0x0158ec94(piVar3,1,0);
      }
      (**(code **)(*piVar3 + 0x168))(piVar3,*(undefined4 *)(*piVar3 + 0x16c));
      iVar13 = in_stack_00000034[0x12];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar13,piVar3,**(undefined4 **)(_UNK_00e653f8 + 0xe650e8));
      iVar13 = 1;
      piVar3 = *(int **)(_UNK_00e653fc + 0xe65104);
      puVar8 = *(undefined4 **)(_UNK_00e65400 + 0xe65110);
      puVar4 = *(undefined4 **)(_UNK_00e65404 + 0xe6511c);
      piVar5 = *(int **)(_UNK_00e65408 + 0xe65128);
      puVar17 = *(undefined4 **)(&UNK_00e65134 + _UNK_00e6540c);
      while( true ) {
        iVar15 = in_stack_00000034[0x11];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        if (2 < iVar13) break;
        iVar15 = *(int *)(iVar15 + 0x70);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar15,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar1,0,0);
        iVar15 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar15,0);
        iVar2 = in_stack_00000034[0xd];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar2,iVar13,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar15 + 0x10) = uVar1;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar15,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar15,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar15 = in_stack_00000034[0x12];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar15,piVar7,*puVar17);
        iVar13 = iVar13 + 1;
      }
    }
    else if (iVar13 == 4) {
      iVar13 = 0;
      piVar3 = *(int **)(_UNK_00e653c0 + 0xe643d4);
      puVar8 = *(undefined4 **)(_UNK_00e653c4 + 0xe643e0);
      puVar4 = *(undefined4 **)(_UNK_00e653c8 + 0xe643ec);
      piVar5 = *(int **)(_UNK_00e653cc + 0xe643f8);
      puVar17 = *(undefined4 **)(_UNK_00e653d0 + 0xe64404);
      do {
        iVar15 = in_stack_00000034[0x11];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        iVar15 = *(int *)(iVar15 + 0x74);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar15,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar1,0,0);
        iVar15 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar15,0);
        iVar2 = in_stack_00000034[0xd];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar2,iVar13,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar15 + 0x10) = uVar1;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar15,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar15,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar15 = in_stack_00000034[0x12];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar15,piVar7,*puVar17);
        iVar13 = iVar13 + 1;
      } while (iVar13 != 2);
      iVar13 = 2;
      piVar3 = *(int **)(_UNK_00e653d4 + 0xe645f4);
      puVar8 = *(undefined4 **)(_UNK_00e653d8 + 0xe64600);
      puVar4 = *(undefined4 **)(_UNK_00e653dc + 0xe6460c);
      piVar5 = *(int **)(_UNK_00e653e0 + 0xe64618);
      puVar17 = *(undefined4 **)(&UNK_00e64624 + _UNK_00e653e4);
      while( true ) {
        iVar15 = in_stack_00000034[0x11];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        if (3 < iVar13) break;
        iVar15 = *(int *)(iVar15 + 0x70);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar15,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar1,0,0);
        iVar15 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar15,0);
        iVar2 = in_stack_00000034[0xd];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar2,iVar13,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar15 + 0x10) = uVar1;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar15,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar15,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar15 = in_stack_00000034[0x12];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar15,piVar7,*puVar17);
        iVar13 = iVar13 + 1;
      }
    }
    else {
      iVar15 = 0;
      piVar3 = *(int **)(_UNK_00e65410 + 0xe64c18);
      puVar8 = *(undefined4 **)(_UNK_00e65414 + 0xe64c24);
      puVar4 = *(undefined4 **)(_UNK_00e65418 + 0xe64c30);
      piVar5 = *(int **)(_UNK_00e6541c + 0xe64c3c);
      puVar17 = *(undefined4 **)(_UNK_00e65420 + 0xe64c48);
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
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar1,0,0);
        iVar2 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar2,0);
        iVar12 = in_stack_00000034[0xd];
        if (iVar12 == 0) {
          func_0x0079f71c(0);
        }
        iVar12 = *(int *)(iVar12 + 0x30);
        if (iVar12 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar12,iVar15,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar2,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar2,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar2 = in_stack_00000034[0x12];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar2,piVar7,*puVar17);
        iVar15 = iVar15 + 1;
      } while (iVar15 != 3);
      iVar2 = 3;
      piVar3 = *(int **)(_UNK_00e65424 + 0xe64e30);
      puVar8 = *(undefined4 **)(_UNK_00e65428 + 0xe64e3c);
      puVar4 = *(undefined4 **)(_UNK_00e6542c + 0xe64e48);
      piVar5 = *(int **)(_UNK_00e65430 + 0xe64e54);
      puVar17 = *(undefined4 **)(&UNK_00e64e60 + _UNK_00e65434);
      while( true ) {
        iVar15 = in_stack_00000034[0x11];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar13 <= iVar2) break;
        iVar15 = *(int *)(iVar15 + 0x70);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar15,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar1,0,0);
        iVar15 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar15,0);
        iVar12 = in_stack_00000034[0xd];
        if (iVar12 == 0) {
          func_0x0079f71c(0);
        }
        iVar12 = *(int *)(iVar12 + 0x30);
        if (iVar12 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar12,iVar2,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar15 + 0x10) = uVar1;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar15,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar15,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar15 = in_stack_00000034[0x12];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar15,piVar7,*puVar17);
        iVar2 = iVar2 + 1;
      }
    }
    piVar3 = *(int **)(iVar15 + 0x74);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar3 + 0x100))(piVar3,*(undefined4 *)(*piVar3 + 0x104));
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    piVar7 = *(int **)(iVar13 + 0x70);
    if (piVar7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    pcVar10 = *(code **)(*piVar7 + 0x100);
    uVar1 = *(undefined4 *)(*piVar7 + 0x104);
  }
  (*pcVar10)(piVar7,uVar1);
  return;
}


