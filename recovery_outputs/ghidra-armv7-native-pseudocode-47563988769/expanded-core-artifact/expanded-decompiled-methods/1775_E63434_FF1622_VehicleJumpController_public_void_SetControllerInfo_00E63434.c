/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE63434
 * Type: VehicleJumpController
 * IL2CPP signature: public void SetControllerInfo(VehicleControllerInfo XKRdspY) { }
 * Ghidra function: FF1622_VehicleJumpController_public_void_SetControllerInfo_00E63434
 * Function entry: 00e63434
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_VehicleJumpController_public_void_SetControllerInfo_00E63434(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 *puVar17;
  int unaff_r11;
  undefined8 uVar18;
  int *in_stack_00000034;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  if (((*(byte *)(**(int **)(FF1622_VehicleJumpController_public_float_GetDriverSpeedScale_00E6343C
                            + param_1) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_VehicleJumpController_public_float_GetDriverSpeedScale_00E6343C +
                         param_1) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x027a1578(**(undefined4 **)(_UNK_00e6429c + 0xe6346c));
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  iVar16 = *(int *)(unaff_r7 + 0x44);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(unaff_r7 + 0x34);
  iVar16 = *(int *)(iVar16 + 0x4c);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000044 = *(undefined4 *)(iVar13 + 0x3c);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00e642a0 + 0xe634d8),&uStack00000044);
  uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_00e642a4 + 0xe634f0),uVar1,0);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar16,uVar1,0);
  if (unaff_r9 != 0) {
    iVar16 = *(int *)(unaff_r7 + 0x34);
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar16 + 0x44) != 0) {
      iVar16 = *(int *)(unaff_r7 + 0x34);
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
      uVar14 = *(uint *)(iVar16 + 0x44);
      if (((*(byte *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e64994 + 0xe639ac) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar18 = func_0x01f646cc(0);
      uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
      if (uVar11 != 0 || uVar11 < (uVar14 <= (uint)uVar18)) goto LAB_00e63a14;
    }
    iVar16 = *(int *)(unaff_r7 + 0x44);
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    iVar16 = *(int *)(iVar16 + 0x34);
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02804f24(iVar16,1,0);
  }
LAB_00e63a14:
  iVar16 = *(int *)(unaff_r7 + 0x44);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar16 = *(int *)(iVar16 + 0x60);
  if (((*(byte *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64998 + 0xe63a38) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar13 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e6499c + 0xe63a60));
  uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64a68 + 0xe63a78),0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x019b9834(iVar13,**(undefined4 **)(_UNK_00e64a6c + 0xe63aa4),uVar1,0);
  iVar13 = _UNK_00e64a70;
  *(int *)(unaff_r11 + -0x40) = unaff_r9;
  uVar2 = func_0x007add8c(**(undefined4 **)(iVar13 + 0xe63ac4),unaff_r11 + -0x40);
  iVar13 = in_stack_00000034[0xd];
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000044 = *(undefined4 *)(iVar13 + 0x28);
  uVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a74 + 0xe63afc),&uStack00000044);
  if (((*(byte *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b18ac(**(undefined4 **)(_UNK_00e64a7c + 0xe63b4c),uVar1,uVar2,uVar3);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar16,uVar1,0);
  iVar16 = in_stack_00000034[0x11];
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = in_stack_00000034[0xd];
  iVar16 = *(int *)(iVar16 + 0x68);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000040 = *(undefined4 *)(iVar13 + 0x24);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a80 + 0xe63bbc),&uStack00000040);
  uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_00e64a84 + 0xe63bd4),uVar1,0);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar16,uVar1,0);
  iVar16 = in_stack_00000034[0xd];
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar16 + 0x44) == 0) {
LAB_00e63dc4:
    iVar16 = in_stack_00000034[0x11];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    iVar16 = *(int *)(iVar16 + 0x1c);
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar16,0,0);
  }
  else {
    iVar16 = in_stack_00000034[0xd];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    uVar14 = *(uint *)(iVar16 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar18 = func_0x01f646cc(0);
    uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
    if (uVar11 != 0 || uVar11 < (uVar14 <= (uint)uVar18)) goto LAB_00e63dc4;
    iVar16 = in_stack_00000034[0x11];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    iVar16 = *(int *)(iVar16 + 0x1c);
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar16,1,0);
    iVar16 = in_stack_00000034[0x11];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar16 + 0x20);
    puVar4 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*in_stack_00000034 +
                               (uint)*(ushort *)
                                      (**(int **)(
                                                 FF1622_VehicleJumpController_public_void_BindVehicleSkin_00E63CD4
                                                 + _UNK_00e64bf8) + 0x28) * 8 + 0xc4));
    iVar16 = (*(code *)*puVar4)(in_stack_00000034,uVar1,0,0);
    iVar13 = in_stack_00000034[0xd];
    in_stack_00000034[0xe] = iVar16;
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar13 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d7c9e8(iVar16,1,uVar1,0);
  }
  iVar16 = in_stack_00000034[0x11];
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar16 = *(int *)(iVar16 + 0x24);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar16,1,0);
  iVar16 = in_stack_00000034[0xd];
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar16 = *(int *)(iVar16 + 0x4c);
  if (iVar16 == 3) {
    iVar16 = in_stack_00000034[0x11];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    iVar16 = *(int *)(iVar16 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar13 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e74 + 0xe63f44));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e78 + 0xe63f5c),0);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    puVar4 = *(undefined4 **)(&UNK_00e63f80 + _UNK_00e64e7c);
  }
  else if (iVar16 == 2) {
    iVar16 = in_stack_00000034[0x11];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    iVar16 = *(int *)(iVar16 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar13 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64fc0 + 0xe63fd4));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64fc4 + 0xe63fec),0);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    puVar4 = *(undefined4 **)(_UNK_00e64fc8 + 0xe64010);
  }
  else {
    if (iVar16 != 1) {
      iVar16 = in_stack_00000034[0x11];
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
      iVar16 = *(int *)(iVar16 + 0x24);
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar16,0,0);
      goto LAB_00e64084;
    }
    iVar16 = in_stack_00000034[0x11];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    iVar16 = *(int *)(iVar16 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar13 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e64 + 0xe63eb0));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e68 + 0xe63ec8),0);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    puVar4 = *(undefined4 **)(&UNK_00e63eec + _UNK_00e64e6c);
  }
  uVar1 = func_0x019b9834(iVar13,*puVar4,uVar1,0);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar16,uVar1,0);
LAB_00e64084:
  iVar16 = in_stack_00000034[0xd];
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = *(int *)(iVar16 + 0x50);
  iVar16 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e65070 + 0xe640ac),1);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar16 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined2 *)(iVar16 + 0x10) = 0x2c;
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar16 = func_0x027ab4f8(iVar13,iVar16,0);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  if (0 < *(int *)(iVar16 + 0xc)) {
    iVar13 = in_stack_00000034[0x11];
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    iVar13 = *(int *)(iVar13 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65138 + 0xe64174));
    if (*(int *)(iVar16 + 0xc) == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    uVar2 = *(undefined4 *)(iVar16 + 0x10);
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6513c + 0xe641ac),0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x019b9834(iVar5,uVar2,uVar1,0);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar13,uVar1,0);
    iVar13 = *(int *)(iVar16 + 0xc);
    iVar5 = in_stack_00000034[0x11];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = *(int *)(iVar5 + 0x30);
    if (iVar13 < 2) {
      iVar16 = **(int **)(_UNK_00e65140 + 0xe64230);
      if (((*(byte *)(iVar16 + 0xbf) & 2) != 0) && (*(int *)(iVar16 + 0x70) == 0)) {
        func_0x00785150();
        iVar16 = **(int **)(&LAB_00e64258 + _UNK_00e65144);
      }
      uVar1 = **(undefined4 **)(iVar16 + 0x5c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar5,uVar1,0);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar13 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65288 + 0xe642dc));
      if (*(uint *)(iVar16 + 0xc) < 2) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      uVar2 = *(undefined4 *)(iVar16 + 0x14);
      uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6528c + 0xe64314),0);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar13,uVar2,uVar1,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar5,uVar1,0);
    }
  }
  iVar16 = in_stack_00000034[0xd];
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar16 = *(int *)(iVar16 + 0x30);
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iVar16 = func_0x00fc033c(iVar16,**(undefined4 **)(_UNK_00e65394 + 0xe6439c));
  if (iVar16 < 3) {
    iVar13 = 0;
    piVar6 = *(int **)(_UNK_00e653ac + 0xe64834);
    puVar4 = *(undefined4 **)(_UNK_00e653b0 + 0xe64840);
    puVar7 = *(undefined4 **)(_UNK_00e653b4 + 0xe6484c);
    piVar8 = *(int **)(_UNK_00e653b8 + 0xe64858);
    puVar17 = *(undefined4 **)(&UNK_00e64864 + _UNK_00e653bc);
    while( true ) {
      iVar5 = in_stack_00000034[0x11];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      piVar10 = *(int **)(iVar5 + 0x6c);
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if (iVar16 <= iVar13) break;
      uVar1 = func_0x0280a17c(piVar10,0);
      puVar9 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 + (uint)*(ushort *)(*piVar6 + 0x28) * 8 + 0xc4))
      ;
      piVar10 = (int *)(*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
      iVar5 = func_0x007ade20(*puVar4);
      func_0x01070308(iVar5,0);
      iVar15 = in_stack_00000034[0xd];
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      iVar15 = *(int *)(iVar15 + 0x30);
      if (iVar15 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar15,iVar13,*puVar7);
      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x01ba5660(uVar1,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar5 + 0x10) = uVar1;
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar5,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar10,iVar5,0,0);
        func_0x0158ec94(piVar10,1,0);
      }
      (**(code **)(*piVar10 + 0x168))(piVar10,*(undefined4 *)(*piVar10 + 0x16c));
      iVar5 = in_stack_00000034[0x12];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar5,piVar10,*puVar17);
      iVar13 = iVar13 + 1;
    }
    pcVar12 = *(code **)(*piVar10 + 0x100);
    uVar1 = *(undefined4 *)(*piVar10 + 0x104);
  }
  else {
    if (iVar16 == 3) {
      iVar16 = in_stack_00000034[0x11];
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
      iVar16 = *(int *)(iVar16 + 0x74);
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x0280a17c(iVar16,0);
      puVar4 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 +
                                 (uint)*(ushort *)(**(int **)(_UNK_00e653e8 + 0xe64ad4) + 0x28) * 8
                                + 0xc4));
      piVar6 = (int *)(*(code *)*puVar4)(in_stack_00000034,uVar1,0,0);
      iVar16 = func_0x007ade20(**(undefined4 **)(_UNK_00e653ec + 0xe64b1c));
      func_0x01070308(iVar16,0);
      iVar13 = in_stack_00000034[0xd];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      iVar13 = *(int *)(iVar13 + 0x30);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar13,0,**(undefined4 **)(_UNK_00e653f0 + 0xe64b68));
      if (((*(byte *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x01ba5660(uVar1,0);
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar16 + 0x10) = uVar1;
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar16,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar6,iVar16,0,0);
        func_0x0158ec94(piVar6,1,0);
      }
      (**(code **)(*piVar6 + 0x168))(piVar6,*(undefined4 *)(*piVar6 + 0x16c));
      iVar16 = in_stack_00000034[0x12];
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar16,piVar6,**(undefined4 **)(_UNK_00e653f8 + 0xe650e8));
      iVar16 = 1;
      piVar6 = *(int **)(_UNK_00e653fc + 0xe65104);
      puVar4 = *(undefined4 **)(_UNK_00e65400 + 0xe65110);
      puVar7 = *(undefined4 **)(_UNK_00e65404 + 0xe6511c);
      piVar8 = *(int **)(_UNK_00e65408 + 0xe65128);
      puVar17 = *(undefined4 **)(&UNK_00e65134 + _UNK_00e6540c);
      while( true ) {
        iVar13 = in_stack_00000034[0x11];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        if (2 < iVar16) break;
        iVar13 = *(int *)(iVar13 + 0x70);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar13,0);
        puVar9 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar6 + 0x28) * 8 + 0xc4
                                  ));
        piVar10 = (int *)(*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
        iVar13 = func_0x007ade20(*puVar4);
        func_0x01070308(iVar13,0);
        iVar5 = in_stack_00000034[0xd];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar5,iVar16,*puVar7);
        if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar13 + 0x10) = uVar1;
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar13,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar10,iVar13,0,0);
          func_0x0158ec94(piVar10,1,0);
        }
        (**(code **)(*piVar10 + 0x168))(piVar10,*(undefined4 *)(*piVar10 + 0x16c));
        iVar13 = in_stack_00000034[0x12];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar13,piVar10,*puVar17);
        iVar16 = iVar16 + 1;
      }
    }
    else if (iVar16 == 4) {
      iVar16 = 0;
      piVar6 = *(int **)(_UNK_00e653c0 + 0xe643d4);
      puVar4 = *(undefined4 **)(_UNK_00e653c4 + 0xe643e0);
      puVar7 = *(undefined4 **)(_UNK_00e653c8 + 0xe643ec);
      piVar8 = *(int **)(_UNK_00e653cc + 0xe643f8);
      puVar17 = *(undefined4 **)(_UNK_00e653d0 + 0xe64404);
      do {
        iVar13 = in_stack_00000034[0x11];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        iVar13 = *(int *)(iVar13 + 0x74);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar13,0);
        puVar9 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar6 + 0x28) * 8 + 0xc4
                                  ));
        piVar10 = (int *)(*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
        iVar13 = func_0x007ade20(*puVar4);
        func_0x01070308(iVar13,0);
        iVar5 = in_stack_00000034[0xd];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar5,iVar16,*puVar7);
        if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar13 + 0x10) = uVar1;
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar13,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar10,iVar13,0,0);
          func_0x0158ec94(piVar10,1,0);
        }
        (**(code **)(*piVar10 + 0x168))(piVar10,*(undefined4 *)(*piVar10 + 0x16c));
        iVar13 = in_stack_00000034[0x12];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar13,piVar10,*puVar17);
        iVar16 = iVar16 + 1;
      } while (iVar16 != 2);
      iVar16 = 2;
      piVar6 = *(int **)(_UNK_00e653d4 + 0xe645f4);
      puVar4 = *(undefined4 **)(_UNK_00e653d8 + 0xe64600);
      puVar7 = *(undefined4 **)(_UNK_00e653dc + 0xe6460c);
      piVar8 = *(int **)(_UNK_00e653e0 + 0xe64618);
      puVar17 = *(undefined4 **)(&UNK_00e64624 + _UNK_00e653e4);
      while( true ) {
        iVar13 = in_stack_00000034[0x11];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        if (3 < iVar16) break;
        iVar13 = *(int *)(iVar13 + 0x70);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar13,0);
        puVar9 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar6 + 0x28) * 8 + 0xc4
                                  ));
        piVar10 = (int *)(*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
        iVar13 = func_0x007ade20(*puVar4);
        func_0x01070308(iVar13,0);
        iVar5 = in_stack_00000034[0xd];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar5,iVar16,*puVar7);
        if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar13 + 0x10) = uVar1;
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar13,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar10,iVar13,0,0);
          func_0x0158ec94(piVar10,1,0);
        }
        (**(code **)(*piVar10 + 0x168))(piVar10,*(undefined4 *)(*piVar10 + 0x16c));
        iVar13 = in_stack_00000034[0x12];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar13,piVar10,*puVar17);
        iVar16 = iVar16 + 1;
      }
    }
    else {
      iVar13 = 0;
      piVar6 = *(int **)(_UNK_00e65410 + 0xe64c18);
      puVar4 = *(undefined4 **)(_UNK_00e65414 + 0xe64c24);
      puVar7 = *(undefined4 **)(_UNK_00e65418 + 0xe64c30);
      piVar8 = *(int **)(_UNK_00e6541c + 0xe64c3c);
      puVar17 = *(undefined4 **)(_UNK_00e65420 + 0xe64c48);
      do {
        iVar5 = in_stack_00000034[0x11];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x74);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar5,0);
        puVar9 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar6 + 0x28) * 8 + 0xc4
                                  ));
        piVar10 = (int *)(*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
        iVar5 = func_0x007ade20(*puVar4);
        func_0x01070308(iVar5,0);
        iVar15 = in_stack_00000034[0xd];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        iVar15 = *(int *)(iVar15 + 0x30);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar15,iVar13,*puVar7);
        if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar5 + 0x10) = uVar1;
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar5,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar10,iVar5,0,0);
          func_0x0158ec94(piVar10,1,0);
        }
        (**(code **)(*piVar10 + 0x168))(piVar10,*(undefined4 *)(*piVar10 + 0x16c));
        iVar5 = in_stack_00000034[0x12];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar5,piVar10,*puVar17);
        iVar13 = iVar13 + 1;
      } while (iVar13 != 3);
      iVar5 = 3;
      piVar6 = *(int **)(_UNK_00e65424 + 0xe64e30);
      puVar4 = *(undefined4 **)(_UNK_00e65428 + 0xe64e3c);
      puVar7 = *(undefined4 **)(_UNK_00e6542c + 0xe64e48);
      piVar8 = *(int **)(_UNK_00e65430 + 0xe64e54);
      puVar17 = *(undefined4 **)(&UNK_00e64e60 + _UNK_00e65434);
      while( true ) {
        iVar13 = in_stack_00000034[0x11];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar16 <= iVar5) break;
        iVar13 = *(int *)(iVar13 + 0x70);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar13,0);
        puVar9 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar6 + 0x28) * 8 + 0xc4
                                  ));
        piVar10 = (int *)(*(code *)*puVar9)(in_stack_00000034,uVar1,0,0);
        iVar13 = func_0x007ade20(*puVar4);
        func_0x01070308(iVar13,0);
        iVar15 = in_stack_00000034[0xd];
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        iVar15 = *(int *)(iVar15 + 0x30);
        if (iVar15 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar15,iVar5,*puVar7);
        if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar13 + 0x10) = uVar1;
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar13,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar10,iVar13,0,0);
          func_0x0158ec94(piVar10,1,0);
        }
        (**(code **)(*piVar10 + 0x168))(piVar10,*(undefined4 *)(*piVar10 + 0x16c));
        iVar13 = in_stack_00000034[0x12];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar13,piVar10,*puVar17);
        iVar5 = iVar5 + 1;
      }
    }
    piVar6 = *(int **)(iVar13 + 0x74);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar6 + 0x100))(piVar6,*(undefined4 *)(*piVar6 + 0x104));
    iVar16 = in_stack_00000034[0x11];
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    piVar10 = *(int **)(iVar16 + 0x70);
    if (piVar10 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    pcVar12 = *(code **)(*piVar10 + 0x100);
    uVar1 = *(undefined4 *)(*piVar10 + 0x104);
  }
  (*pcVar12)(piVar10,uVar1);
  return;
}


