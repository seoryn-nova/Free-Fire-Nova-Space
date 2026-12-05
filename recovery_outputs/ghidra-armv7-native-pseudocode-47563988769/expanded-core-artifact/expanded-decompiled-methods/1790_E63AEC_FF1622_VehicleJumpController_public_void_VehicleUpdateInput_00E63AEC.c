/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE63AEC
 * Type: VehicleJumpController
 * IL2CPP signature: public void VehicleUpdateInput(bool JrFRBCd, bool }{MWMTY, Vector3 yF{BBiE) { }
 * Ghidra function: FF1622_VehicleJumpController_public_void_VehicleUpdateInput_00E63AEC
 * Function entry: 00e63aec
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_VehicleJumpController_public_void_VehicleUpdateInput_00E63AEC
               (int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int unaff_r8;
  undefined4 *puVar16;
  undefined8 uVar17;
  int *in_stack_00000034;
  undefined4 uStack00000040;
  undefined1 uStack00000044;
  
  _uStack00000044 = param_2;
  func_0x007add8c(**(undefined4 **)(param_1 + 0xe63afc),&uStack00000044);
  if (((*(byte *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64a78 + 0xe63b10) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x027b18ac(**(undefined4 **)(_UNK_00e64a7c + 0xe63b4c));
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  iVar14 = in_stack_00000034[0x11];
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  iVar11 = in_stack_00000034[0xd];
  iVar14 = *(int *)(iVar14 + 0x68);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000040 = *(undefined4 *)(iVar11 + 0x24);
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00e64a80 + 0xe63bbc),&uStack00000040);
  uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_00e64a84 + 0xe63bd4),uVar1,0);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar14,uVar1,0);
  iVar14 = in_stack_00000034[0xd];
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar14 + 0x44) == 0) {
LAB_00e63dc4:
    iVar14 = in_stack_00000034[0x11];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    iVar14 = *(int *)(iVar14 + 0x1c);
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar14,0,0);
  }
  else {
    iVar14 = in_stack_00000034[0xd];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    uVar12 = *(uint *)(iVar14 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bf4 + 0xe63c40) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar17 = func_0x01f646cc(0);
    uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
    if (uVar9 != 0 || uVar9 < (uVar12 <= (uint)uVar17)) goto LAB_00e63dc4;
    iVar14 = in_stack_00000034[0x11];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    iVar14 = *(int *)(iVar14 + 0x1c);
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar14,1,0);
    iVar14 = in_stack_00000034[0x11];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar14 + 0x20);
    puVar2 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*in_stack_00000034 +
                               (uint)*(ushort *)
                                      (**(int **)(
                                                 FF1622_VehicleJumpController_public_void_BindVehicleSkin_00E63CD4
                                                 + _UNK_00e64bf8) + 0x28) * 8 + 0xc4));
    iVar14 = (*(code *)*puVar2)(in_stack_00000034,uVar1,0,0);
    iVar11 = in_stack_00000034[0xd];
    in_stack_00000034[0xe] = iVar14;
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar11 + 0x44);
    if (((*(byte *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d7c9e8(iVar14,1,uVar1,0);
  }
  iVar14 = in_stack_00000034[0x11];
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  iVar14 = *(int *)(iVar14 + 0x24);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar14,1,0);
  iVar14 = in_stack_00000034[0xd];
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  iVar14 = *(int *)(iVar14 + 0x4c);
  if (iVar14 == 3) {
    iVar14 = in_stack_00000034[0x11];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    iVar14 = *(int *)(iVar14 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e74 + 0xe63f44));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e78 + 0xe63f5c),0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    puVar2 = *(undefined4 **)(&UNK_00e63f80 + _UNK_00e64e7c);
  }
  else if (iVar14 == 2) {
    iVar14 = in_stack_00000034[0x11];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    iVar14 = *(int *)(iVar14 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64fc0 + 0xe63fd4));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64fc4 + 0xe63fec),0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    puVar2 = *(undefined4 **)(_UNK_00e64fc8 + 0xe64010);
  }
  else {
    if (iVar14 != 1) {
      iVar14 = in_stack_00000034[0x11];
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      iVar14 = *(int *)(iVar14 + 0x24);
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar14,0,0);
      goto LAB_00e64084;
    }
    iVar14 = in_stack_00000034[0x11];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    iVar14 = *(int *)(iVar14 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e64 + 0xe63eb0));
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e68 + 0xe63ec8),0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    puVar2 = *(undefined4 **)(&UNK_00e63eec + _UNK_00e64e6c);
  }
  uVar1 = func_0x019b9834(iVar11,*puVar2,uVar1,0);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar14,uVar1,0);
LAB_00e64084:
  iVar14 = in_stack_00000034[0xd];
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  iVar11 = *(int *)(iVar14 + 0x50);
  iVar14 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e65070 + 0xe640ac),1);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar14 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined2 *)(iVar14 + 0x10) = 0x2c;
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  iVar14 = func_0x027ab4f8(iVar11,iVar14,0);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  if (0 < *(int *)(iVar14 + 0xc)) {
    iVar11 = in_stack_00000034[0x11];
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    iVar11 = *(int *)(iVar11 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65138 + 0xe64174));
    if (*(int *)(iVar14 + 0xc) == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    uVar15 = *(undefined4 *)(iVar14 + 0x10);
    uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6513c + 0xe641ac),0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x019b9834(iVar3,uVar15,uVar1,0);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar11,uVar1,0);
    iVar11 = *(int *)(iVar14 + 0xc);
    iVar3 = in_stack_00000034[0x11];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar11 < 2) {
      iVar14 = **(int **)(_UNK_00e65140 + 0xe64230);
      if (((*(byte *)(iVar14 + 0xbf) & 2) != 0) && (*(int *)(iVar14 + 0x70) == 0)) {
        func_0x00785150();
        iVar14 = **(int **)(&LAB_00e64258 + _UNK_00e65144);
      }
      uVar1 = **(undefined4 **)(iVar14 + 0x5c);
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
      iVar11 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65288 + 0xe642dc));
      if (*(uint *)(iVar14 + 0xc) < 2) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      uVar15 = *(undefined4 *)(iVar14 + 0x14);
      uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6528c + 0xe64314),0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x019b9834(iVar11,uVar15,uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar3,uVar1,0);
    }
  }
  iVar14 = in_stack_00000034[0xd];
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  iVar14 = *(int *)(iVar14 + 0x30);
  if (iVar14 == 0) {
    func_0x0079f71c(0);
  }
  iVar14 = func_0x00fc033c(iVar14,**(undefined4 **)(_UNK_00e65394 + 0xe6439c));
  if (iVar14 < 3) {
    iVar11 = 0;
    piVar4 = *(int **)(_UNK_00e653ac + 0xe64834);
    puVar2 = *(undefined4 **)(_UNK_00e653b0 + 0xe64840);
    puVar5 = *(undefined4 **)(_UNK_00e653b4 + 0xe6484c);
    piVar6 = *(int **)(_UNK_00e653b8 + 0xe64858);
    puVar16 = *(undefined4 **)(&UNK_00e64864 + _UNK_00e653bc);
    while( true ) {
      iVar3 = in_stack_00000034[0x11];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      piVar8 = *(int **)(iVar3 + 0x6c);
      if (piVar8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if (iVar14 <= iVar11) break;
      uVar1 = func_0x0280a17c(piVar8,0);
      puVar7 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4))
      ;
      piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
      iVar3 = func_0x007ade20(*puVar2);
      func_0x01070308(iVar3,0);
      iVar13 = in_stack_00000034[0xd];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      iVar13 = *(int *)(iVar13 + 0x30);
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar13,iVar11,*puVar5);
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
      func_0x00fc03b4(iVar3,piVar8,*puVar16);
      iVar11 = iVar11 + 1;
    }
    pcVar10 = *(code **)(*piVar8 + 0x100);
    uVar1 = *(undefined4 *)(*piVar8 + 0x104);
  }
  else {
    if (iVar14 == 3) {
      iVar14 = in_stack_00000034[0x11];
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      iVar14 = *(int *)(iVar14 + 0x74);
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x0280a17c(iVar14,0);
      puVar2 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 +
                                 (uint)*(ushort *)(**(int **)(_UNK_00e653e8 + 0xe64ad4) + 0x28) * 8
                                + 0xc4));
      piVar4 = (int *)(*(code *)*puVar2)(in_stack_00000034,uVar1,0,0);
      iVar14 = func_0x007ade20(**(undefined4 **)(_UNK_00e653ec + 0xe64b1c));
      func_0x01070308(iVar14,0);
      iVar11 = in_stack_00000034[0xd];
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0x30);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00fc0348(iVar11,0,**(undefined4 **)(_UNK_00e653f0 + 0xe64b68));
      if (((*(byte *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x01ba5660(uVar1,0);
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar14 + 0x10) = uVar1;
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar14,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar4,iVar14,0,0);
        func_0x0158ec94(piVar4,1,0);
      }
      (**(code **)(*piVar4 + 0x168))(piVar4,*(undefined4 *)(*piVar4 + 0x16c));
      iVar14 = in_stack_00000034[0x12];
      if (iVar14 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar14,piVar4,**(undefined4 **)(_UNK_00e653f8 + 0xe650e8));
      iVar14 = 1;
      piVar4 = *(int **)(_UNK_00e653fc + 0xe65104);
      puVar2 = *(undefined4 **)(_UNK_00e65400 + 0xe65110);
      puVar5 = *(undefined4 **)(_UNK_00e65404 + 0xe6511c);
      piVar6 = *(int **)(_UNK_00e65408 + 0xe65128);
      puVar16 = *(undefined4 **)(&UNK_00e65134 + _UNK_00e6540c);
      while( true ) {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        if (2 < iVar14) break;
        iVar11 = *(int *)(iVar11 + 0x70);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar11,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar11 = func_0x007ade20(*puVar2);
        func_0x01070308(iVar11,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar3,iVar14,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar11,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar8,*puVar16);
        iVar14 = iVar14 + 1;
      }
    }
    else if (iVar14 == 4) {
      iVar14 = 0;
      piVar4 = *(int **)(_UNK_00e653c0 + 0xe643d4);
      puVar2 = *(undefined4 **)(_UNK_00e653c4 + 0xe643e0);
      puVar5 = *(undefined4 **)(_UNK_00e653c8 + 0xe643ec);
      piVar6 = *(int **)(_UNK_00e653cc + 0xe643f8);
      puVar16 = *(undefined4 **)(_UNK_00e653d0 + 0xe64404);
      do {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        iVar11 = *(int *)(iVar11 + 0x74);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar11,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar11 = func_0x007ade20(*puVar2);
        func_0x01070308(iVar11,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar3,iVar14,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar11,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar8,*puVar16);
        iVar14 = iVar14 + 1;
      } while (iVar14 != 2);
      iVar14 = 2;
      piVar4 = *(int **)(_UNK_00e653d4 + 0xe645f4);
      puVar2 = *(undefined4 **)(_UNK_00e653d8 + 0xe64600);
      puVar5 = *(undefined4 **)(_UNK_00e653dc + 0xe6460c);
      piVar6 = *(int **)(_UNK_00e653e0 + 0xe64618);
      puVar16 = *(undefined4 **)(&UNK_00e64624 + _UNK_00e653e4);
      while( true ) {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        if (3 < iVar14) break;
        iVar11 = *(int *)(iVar11 + 0x70);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar11,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar11 = func_0x007ade20(*puVar2);
        func_0x01070308(iVar11,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar3,iVar14,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar11,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar8,*puVar16);
        iVar14 = iVar14 + 1;
      }
    }
    else {
      iVar11 = 0;
      piVar4 = *(int **)(_UNK_00e65410 + 0xe64c18);
      puVar2 = *(undefined4 **)(_UNK_00e65414 + 0xe64c24);
      puVar5 = *(undefined4 **)(_UNK_00e65418 + 0xe64c30);
      piVar6 = *(int **)(_UNK_00e6541c + 0xe64c3c);
      puVar16 = *(undefined4 **)(_UNK_00e65420 + 0xe64c48);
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
        iVar3 = func_0x007ade20(*puVar2);
        func_0x01070308(iVar3,0);
        iVar13 = in_stack_00000034[0xd];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        iVar13 = *(int *)(iVar13 + 0x30);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar13,iVar11,*puVar5);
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
        func_0x00fc03b4(iVar3,piVar8,*puVar16);
        iVar11 = iVar11 + 1;
      } while (iVar11 != 3);
      iVar3 = 3;
      piVar4 = *(int **)(_UNK_00e65424 + 0xe64e30);
      puVar2 = *(undefined4 **)(_UNK_00e65428 + 0xe64e3c);
      puVar5 = *(undefined4 **)(_UNK_00e6542c + 0xe64e48);
      piVar6 = *(int **)(_UNK_00e65430 + 0xe64e54);
      puVar16 = *(undefined4 **)(&UNK_00e64e60 + _UNK_00e65434);
      while( true ) {
        iVar11 = in_stack_00000034[0x11];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar14 <= iVar3) break;
        iVar11 = *(int *)(iVar11 + 0x70);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0280a17c(iVar11,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar1,0,0);
        iVar11 = func_0x007ade20(*puVar2);
        func_0x01070308(iVar11,0);
        iVar13 = in_stack_00000034[0xd];
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        iVar13 = *(int *)(iVar13 + 0x30);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00fc0348(iVar13,iVar3,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x01ba5660(uVar1,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar11 + 0x10) = uVar1;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar11,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar11,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar11 = in_stack_00000034[0x12];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar11,piVar8,*puVar16);
        iVar3 = iVar3 + 1;
      }
    }
    piVar4 = *(int **)(iVar11 + 0x74);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar4 + 0x100))(piVar4,*(undefined4 *)(*piVar4 + 0x104));
    iVar14 = in_stack_00000034[0x11];
    if (iVar14 == 0) {
      func_0x0079f71c(0);
    }
    piVar8 = *(int **)(iVar14 + 0x70);
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    pcVar10 = *(code **)(*piVar8 + 0x100);
    uVar1 = *(undefined4 *)(*piVar8 + 0x104);
  }
  (*pcVar10)(piVar8,uVar1);
  return;
}


