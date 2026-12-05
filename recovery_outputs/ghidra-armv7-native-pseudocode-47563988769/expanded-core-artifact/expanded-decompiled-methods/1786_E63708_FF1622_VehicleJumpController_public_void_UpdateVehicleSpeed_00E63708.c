/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE63708
 * Type: VehicleJumpController
 * IL2CPP signature: public void UpdateVehicleSpeed(float CsuQbnP, float UyhfhN) { }
 * Ghidra function: FF1622_VehicleJumpController_public_void_UpdateVehicleSpeed_00E63708
 * Function entry: 00e63708
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_VehicleJumpController_public_void_UpdateVehicleSpeed_00E63708(int param_1)

{
  int iVar1;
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
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar17;
  int unaff_r11;
  undefined8 uVar18;
  int *in_stack_00000034;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  uVar14 = *(undefined4 *)(unaff_r4 + 0x1c);
  if (((*(byte *)(**(int **)(FF1622_VehicleJumpController_public_void_VehicleLasyUpdate_00E63710 +
                            param_1 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_VehicleJumpController_public_void_VehicleLasyUpdate_00E63710 +
                         param_1 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x0156a1a8(uVar14,0);
  iVar11 = in_stack_00000034[0xd];
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = _UNK_00e64634;
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(iVar11 + 0x18);
  uVar14 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xe63770),unaff_r11 + -0x40);
  uVar15 = **(undefined4 **)(_UNK_00e64774 + 0xe63788);
  if (iVar1 == 0) {
    iVar11 = **(int **)(_UNK_00e64818 + 0xe63820);
    if (((*(byte *)(iVar11 + 0xbf) & 2) != 0) && (*(int *)(iVar11 + 0x70) == 0)) {
      func_0x00785150();
      iVar11 = **(int **)(_FF1622_T04284_M0000_ctor + 0xe63848);
    }
    puVar8 = *(undefined4 **)(iVar11 + 0x5c);
  }
  else {
    puVar8 = (undefined4 *)(iVar1 + 0x1c);
    iVar11 = **(int **)(_UNK_00e64778 + 0xe6379c);
  }
  uVar16 = *puVar8;
  if (((*(byte *)(iVar11 + 0xbf) & 2) != 0) && (*(int *)(iVar11 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar14 = func_0x027b1750(uVar15,uVar14,uVar16,0);
  if (((*(byte *)(**(int **)(_UNK_00e64864 + 0xe63890) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64864 + 0xe63890) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01567b30(uVar14,0);
  if (iVar1 != 0) {
    uVar14 = *(undefined4 *)(iVar1 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_00e64868 + 0xe638d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64868 + 0xe638d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027af988(uVar14,0);
    if (iVar11 == 0) {
      iVar11 = in_stack_00000034[0x11];
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0x3c);
      uVar14 = *(undefined4 *)(iVar1 + 0x1c);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar11,uVar14,0);
    }
  }
  if (unaff_r8 == 4) {
    unaff_r9 = func_0x027871e8(0,unaff_r9 + -1,0);
  }
  if (unaff_r9 != 0) {
    iVar1 = in_stack_00000034[0xd];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0x44) != 0) {
      iVar1 = in_stack_00000034[0xd];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = *(uint *)(iVar1 + 0x44);
      if (((*(byte *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar18 = func_0x01f646cc(0);
      uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
      if (uVar9 != 0 || uVar9 < (uVar12 <= (uint)uVar18)) goto LAB_00e63a14;
    }
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x34);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02804f24(iVar1,1,0);
  }
LAB_00e63a14:
  iVar1 = in_stack_00000034[0x11];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x60);
  if (((*(byte *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e6499c + 0xe63a60));
  uVar14 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64a68 + 0xe63a78),0);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  uVar14 = func_0x019b9834(iVar11,**(undefined4 **)(_UNK_00e64a6c + 0xe63aa4),uVar14,0);
  iVar11 = _UNK_00e64a70;
  *(int *)(unaff_r11 + -0x40) = unaff_r9;
  uVar15 = func_0x007add8c(**(undefined4 **)(iVar11 + 0xe63ac4),unaff_r11 + -0x40);
  iVar11 = in_stack_00000034[0xd];
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000044 = *(undefined4 *)(iVar11 + 0x28);
  uVar16 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a74 + 0xe63afc),&uStack00000044);
  if (((*(byte *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar14 = func_0x027b18ac(**(undefined4 **)(_UNK_00e64a7c + 0xe63b4c),uVar14,uVar15,uVar16);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar14,0);
  iVar1 = in_stack_00000034[0x11];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar11 = in_stack_00000034[0xd];
  iVar1 = *(int *)(iVar1 + 0x68);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000040 = *(undefined4 *)(iVar11 + 0x24);
  uVar14 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a80 + 0xe63bbc),&uStack00000040);
  uVar14 = func_0x027a1578(**(undefined4 **)(_UNK_00e64a84 + 0xe63bd4),uVar14,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar14,0);
  iVar1 = in_stack_00000034[0xd];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar1 + 0x44) == 0) {
LAB_00e63dc4:
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar1,0,0);
  }
  else {
    iVar1 = in_stack_00000034[0xd];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar12 = *(uint *)(iVar1 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar18 = func_0x01f646cc(0);
    uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
    if (uVar9 != 0 || uVar9 < (uVar12 <= (uint)uVar18)) goto LAB_00e63dc4;
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar1,1,0);
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar14 = *(undefined4 *)(iVar1 + 0x20);
    puVar8 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*in_stack_00000034 +
                               (uint)*(ushort *)
                                      (**(int **)(
                                                 FF1622_VehicleJumpController_public_void_BindVehicleSkin_00E63CD4
                                                 + _UNK_00e64bf8) + 0x28) * 8 + 0xc4));
    iVar1 = (*(code *)*puVar8)(in_stack_00000034,uVar14,0,0);
    iVar11 = in_stack_00000034[0xd];
    in_stack_00000034[0xe] = iVar1;
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    uVar14 = *(undefined4 *)(iVar11 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d7c9e8(iVar1,1,uVar14,0);
  }
  iVar1 = in_stack_00000034[0x11];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar1,1,0);
  iVar1 = in_stack_00000034[0xd];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x4c);
  if (iVar1 == 3) {
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e74 + 0xe63f44));
    uVar14 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e78 + 0xe63f5c),0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    puVar8 = *(undefined4 **)(&UNK_00e63f80 + _UNK_00e64e7c);
  }
  else if (iVar1 == 2) {
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64fc0 + 0xe63fd4));
    uVar14 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64fc4 + 0xe63fec),0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    puVar8 = *(undefined4 **)(_UNK_00e64fc8 + 0xe64010);
  }
  else {
    if (iVar1 != 1) {
      iVar1 = in_stack_00000034[0x11];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x24);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar1,0,0);
      goto LAB_00e64084;
    }
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e64 + 0xe63eb0));
    uVar14 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e68 + 0xe63ec8),0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    puVar8 = *(undefined4 **)(&UNK_00e63eec + _UNK_00e64e6c);
  }
  uVar14 = func_0x019b9834(iVar11,*puVar8,uVar14,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar14,0);
LAB_00e64084:
  iVar1 = in_stack_00000034[0xd];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar11 = *(int *)(iVar1 + 0x50);
  iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e65070 + 0xe640ac),1);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar14 = func_0x007a068c();
    func_0x0079f670(uVar14,0,0);
  }
  *(undefined2 *)(iVar1 + 0x10) = 0x2c;
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x027ab4f8(iVar11,iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (0 < *(int *)(iVar1 + 0xc)) {
    iVar11 = in_stack_00000034[0x11];
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = *(int *)(iVar11 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65138 + 0xe64174));
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar14 = func_0x007a068c();
      func_0x0079f670(uVar14,0,0);
    }
    uVar15 = *(undefined4 *)(iVar1 + 0x10);
    uVar14 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6513c + 0xe641ac),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar14 = func_0x019b9834(iVar2,uVar15,uVar14,0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar11,uVar14,0);
    iVar11 = *(int *)(iVar1 + 0xc);
    iVar2 = in_stack_00000034[0x11];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x30);
    if (iVar11 < 2) {
      iVar1 = **(int **)(_UNK_00e65140 + 0xe64230);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(&LAB_00e64258 + _UNK_00e65144);
      }
      uVar14 = **(undefined4 **)(iVar1 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar2,uVar14,0);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65288 + 0xe642dc));
      if (*(uint *)(iVar1 + 0xc) < 2) {
        uVar14 = func_0x007a068c();
        func_0x0079f670(uVar14,0,0);
      }
      uVar15 = *(undefined4 *)(iVar1 + 0x14);
      uVar14 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6528c + 0xe64314),0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      uVar14 = func_0x019b9834(iVar11,uVar15,uVar14,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar2,uVar14,0);
    }
  }
  iVar1 = in_stack_00000034[0xd];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00fc033c(iVar1,**(undefined4 **)(_UNK_00e65394 + 0xe6439c));
  if (iVar1 < 3) {
    iVar11 = 0;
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
      if (iVar1 <= iVar11) break;
      uVar14 = func_0x0280a17c(piVar7,0);
      puVar6 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4))
      ;
      piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar14,0,0);
      iVar2 = func_0x007ade20(*puVar8);
      func_0x01070308(iVar2,0);
      iVar13 = in_stack_00000034[0xd];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      iVar13 = *(int *)(iVar13 + 0x30);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      uVar14 = func_0x00fc0348(iVar13,iVar11,*puVar4);
      if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar14 = func_0x01ba5660(uVar14,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x10) = uVar14;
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
      iVar11 = iVar11 + 1;
    }
    pcVar10 = *(code **)(*piVar7 + 0x100);
    uVar14 = *(undefined4 *)(*piVar7 + 0x104);
  }
  else {
    if (iVar1 == 3) {
      iVar1 = in_stack_00000034[0x11];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x74);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar14 = func_0x0280a17c(iVar1,0);
      puVar8 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 +
                                 (uint)*(ushort *)(**(int **)(_UNK_00e653e8 + 0xe64ad4) + 0x28) * 8
                                + 0xc4));
      piVar3 = (int *)(*(code *)*puVar8)(in_stack_00000034,uVar14,0,0);
      iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00e653ec + 0xe64b1c));
      func_0x01070308(iVar1,0);
      iVar11 = in_stack_00000034[0xd];
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0x30);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      uVar14 = func_0x00fc0348(iVar11,0,**(undefined4 **)(_UNK_00e653f0 + 0xe64b68));
      if (((*(byte *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar14 = func_0x01ba5660(uVar14,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar14;
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar1,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar3,iVar1,0,0);
        func_0x0158ec94(piVar3,1,0);
      }
      (**(code **)(*piVar3 + 0x168))(piVar3,*(undefined4 *)(*piVar3 + 0x16c));
      iVar1 = in_stack_00000034[0x12];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar1,piVar3,**(undefined4 **)(_UNK_00e653f8 + 0xe650e8));
      iVar1 = 1;
      piVar3 = *(int **)(_UNK_00e653fc + 0xe65104);
      puVar8 = *(undefined4 **)(_UNK_00e65400 + 0xe65110);
      puVar4 = *(undefined4 **)(_UNK_00e65404 + 0xe6511c);
      piVar5 = *(int **)(_UNK_00e65408 + 0xe65128);
      puVar17 = *(undefined4 **)(&UNK_00e65134 + _UNK_00e6540c);
      while( true ) {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        if (2 < iVar1) break;
        iVar11 = *(int *)(iVar11 + 0x70);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x0280a17c(iVar11,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar14,0,0);
        iVar11 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar11,0);
        iVar2 = in_stack_00000034[0xd];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x00fc0348(iVar2,iVar1,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar14 = func_0x01ba5660(uVar14,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar14;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar11,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar7,*puVar17);
        iVar1 = iVar1 + 1;
      }
    }
    else if (iVar1 == 4) {
      iVar1 = 0;
      piVar3 = *(int **)(_UNK_00e653c0 + 0xe643d4);
      puVar8 = *(undefined4 **)(_UNK_00e653c4 + 0xe643e0);
      puVar4 = *(undefined4 **)(_UNK_00e653c8 + 0xe643ec);
      piVar5 = *(int **)(_UNK_00e653cc + 0xe643f8);
      puVar17 = *(undefined4 **)(_UNK_00e653d0 + 0xe64404);
      do {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        iVar11 = *(int *)(iVar11 + 0x74);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x0280a17c(iVar11,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar14,0,0);
        iVar11 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar11,0);
        iVar2 = in_stack_00000034[0xd];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x00fc0348(iVar2,iVar1,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar14 = func_0x01ba5660(uVar14,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar14;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar11,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar7,*puVar17);
        iVar1 = iVar1 + 1;
      } while (iVar1 != 2);
      iVar1 = 2;
      piVar3 = *(int **)(_UNK_00e653d4 + 0xe645f4);
      puVar8 = *(undefined4 **)(_UNK_00e653d8 + 0xe64600);
      puVar4 = *(undefined4 **)(_UNK_00e653dc + 0xe6460c);
      piVar5 = *(int **)(_UNK_00e653e0 + 0xe64618);
      puVar17 = *(undefined4 **)(&UNK_00e64624 + _UNK_00e653e4);
      while( true ) {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        if (3 < iVar1) break;
        iVar11 = *(int *)(iVar11 + 0x70);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x0280a17c(iVar11,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar14,0,0);
        iVar11 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar11,0);
        iVar2 = in_stack_00000034[0xd];
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x00fc0348(iVar2,iVar1,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar14 = func_0x01ba5660(uVar14,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar14;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar11,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar7,*puVar17);
        iVar1 = iVar1 + 1;
      }
    }
    else {
      iVar11 = 0;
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
        uVar14 = func_0x0280a17c(iVar2,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar14,0,0);
        iVar2 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar2,0);
        iVar13 = in_stack_00000034[0xd];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        iVar13 = *(int *)(iVar13 + 0x30);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x00fc0348(iVar13,iVar11,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar14 = func_0x01ba5660(uVar14,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar2 + 0x10) = uVar14;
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
        iVar11 = iVar11 + 1;
      } while (iVar11 != 3);
      iVar2 = 3;
      piVar3 = *(int **)(_UNK_00e65424 + 0xe64e30);
      puVar8 = *(undefined4 **)(_UNK_00e65428 + 0xe64e3c);
      puVar4 = *(undefined4 **)(_UNK_00e6542c + 0xe64e48);
      piVar5 = *(int **)(_UNK_00e65430 + 0xe64e54);
      puVar17 = *(undefined4 **)(&UNK_00e64e60 + _UNK_00e65434);
      while( true ) {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar1 <= iVar2) break;
        iVar11 = *(int *)(iVar11 + 0x70);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x0280a17c(iVar11,0);
        puVar6 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar3 + 0x28) * 8 + 0xc4
                                  ));
        piVar7 = (int *)(*(code *)*puVar6)(in_stack_00000034,uVar14,0,0);
        iVar11 = func_0x007ade20(*puVar8);
        func_0x01070308(iVar11,0);
        iVar13 = in_stack_00000034[0xd];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        iVar13 = *(int *)(iVar13 + 0x30);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar14 = func_0x00fc0348(iVar13,iVar2,*puVar4);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar14 = func_0x01ba5660(uVar14,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar14;
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar7,iVar11,0,0);
          func_0x0158ec94(piVar7,1,0);
        }
        (**(code **)(*piVar7 + 0x168))(piVar7,*(undefined4 *)(*piVar7 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar7,*puVar17);
        iVar2 = iVar2 + 1;
      }
    }
    piVar3 = *(int **)(iVar11 + 0x74);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar3 + 0x100))(piVar3,*(undefined4 *)(*piVar3 + 0x104));
    iVar1 = in_stack_00000034[0x11];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar7 = *(int **)(iVar1 + 0x70);
    if (piVar7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    pcVar10 = *(code **)(*piVar7 + 0x100);
    uVar14 = *(undefined4 *)(*piVar7 + 0x104);
  }
  (*pcVar10)(piVar7,uVar14);
  return;
}


