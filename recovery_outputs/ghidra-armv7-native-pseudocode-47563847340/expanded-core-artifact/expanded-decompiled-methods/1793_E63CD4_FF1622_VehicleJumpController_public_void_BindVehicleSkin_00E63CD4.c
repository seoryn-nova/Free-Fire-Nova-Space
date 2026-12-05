/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE63CD4
 * Type: VehicleJumpController
 * IL2CPP signature: public void BindVehicleSkin(VehicleSkinInfoBase {OTWSq]) { }
 * Ghidra function: FF1622_VehicleJumpController_public_void_BindVehicleSkin_00E63CD4
 * Function entry: 00e63cd4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_VehicleJumpController_public_void_BindVehicleSkin_00E63CD4
               (undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *in_stack_00000034;
  
  puVar1 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)(param_3 + (uint)*(ushort *)(param_2 + 0x28) * 8 + 0xc4));
  iVar2 = (*(code *)*puVar1)(in_stack_00000034);
  iVar10 = in_stack_00000034[0xd];
  in_stack_00000034[0xe] = iVar2;
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  uVar12 = *(undefined4 *)(iVar10 + 0x44);
  if (((*(byte *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00e64bfc + 0xe63d3c) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d7c9e8(iVar2,1,uVar12,0);
  iVar2 = in_stack_00000034[0x11];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar2,1,0);
  iVar2 = in_stack_00000034[0xd];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x4c);
  if (iVar2 == 3) {
    iVar2 = in_stack_00000034[0x11];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e70 + 0xe63f1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar10 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e74 + 0xe63f44));
    uVar12 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e78 + 0xe63f5c),0);
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    puVar1 = *(undefined4 **)(&UNK_00e63f80 + _UNK_00e64e7c);
  }
  else if (iVar2 == 2) {
    iVar2 = in_stack_00000034[0x11];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e80 + 0xe63fac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar10 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64fc0 + 0xe63fd4));
    uVar12 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64fc4 + 0xe63fec),0);
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    puVar1 = *(undefined4 **)(_UNK_00e64fc8 + 0xe64010);
  }
  else {
    if (iVar2 != 1) {
      iVar2 = in_stack_00000034[0x11];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x24);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar2,0,0);
      goto LAB_00e64084;
    }
    iVar2 = in_stack_00000034[0x11];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x28);
    if (((*(byte *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e64e60 + 0xe63e88) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar10 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e64e64 + 0xe63eb0));
    uVar12 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e64e68 + 0xe63ec8),0);
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    puVar1 = *(undefined4 **)(&UNK_00e63eec + _UNK_00e64e6c);
  }
  uVar12 = func_0x019b9834(iVar10,*puVar1,uVar12,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar2,uVar12,0);
LAB_00e64084:
  iVar2 = in_stack_00000034[0xd];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar10 = *(int *)(iVar2 + 0x50);
  iVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e65070 + 0xe640ac),1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar12 = func_0x007a068c();
    func_0x0079f670(uVar12,0,0);
  }
  *(undefined2 *)(iVar2 + 0x10) = 0x2c;
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x027ab4f8(iVar10,iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (0 < *(int *)(iVar2 + 0xc)) {
    iVar10 = in_stack_00000034[0x11];
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    iVar10 = *(int *)(iVar10 + 0x2c);
    if (((*(byte *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e65134 + 0xe6414c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65138 + 0xe64174));
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar12 = func_0x007a068c();
      func_0x0079f670(uVar12,0,0);
    }
    uVar13 = *(undefined4 *)(iVar2 + 0x10);
    uVar12 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6513c + 0xe641ac),0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar12 = func_0x019b9834(iVar3,uVar13,uVar12,0);
    if (iVar10 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar10,uVar12,0);
    iVar10 = *(int *)(iVar2 + 0xc);
    iVar3 = in_stack_00000034[0x11];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar10 < 2) {
      iVar2 = **(int **)(_UNK_00e65140 + 0xe64230);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&LAB_00e64258 + _UNK_00e65144);
      }
      uVar12 = **(undefined4 **)(iVar2 + 0x5c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar3,uVar12,0);
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e65284 + 0xe642b4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar10 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e65288 + 0xe642dc));
      if (*(uint *)(iVar2 + 0xc) < 2) {
        uVar12 = func_0x007a068c();
        func_0x0079f670(uVar12,0,0);
      }
      uVar13 = *(undefined4 *)(iVar2 + 0x14);
      uVar12 = func_0x007b3b9c(**(undefined4 **)(_UNK_00e6528c + 0xe64314),0);
      if (iVar10 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = func_0x019b9834(iVar10,uVar13,uVar12,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x024f53d4(iVar3,uVar12,0);
    }
  }
  iVar2 = in_stack_00000034[0xd];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00fc033c(iVar2,**(undefined4 **)(_UNK_00e65394 + 0xe6439c));
  if (iVar2 < 3) {
    iVar10 = 0;
    piVar4 = *(int **)(_UNK_00e653ac + 0xe64834);
    puVar1 = *(undefined4 **)(_UNK_00e653b0 + 0xe64840);
    puVar5 = *(undefined4 **)(_UNK_00e653b4 + 0xe6484c);
    piVar6 = *(int **)(_UNK_00e653b8 + 0xe64858);
    puVar14 = *(undefined4 **)(&UNK_00e64864 + _UNK_00e653bc);
    while( true ) {
      iVar3 = in_stack_00000034[0x11];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      piVar8 = *(int **)(iVar3 + 0x6c);
      if (piVar8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if (iVar2 <= iVar10) break;
      uVar12 = func_0x0280a17c(piVar8,0);
      puVar7 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4))
      ;
      piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar12,0,0);
      iVar3 = func_0x007ade20(*puVar1);
      func_0x01070308(iVar3,0);
      iVar11 = in_stack_00000034[0xd];
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      iVar11 = *(int *)(iVar11 + 0x30);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = func_0x00fc0348(iVar11,iVar10,*puVar5);
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar12 = func_0x01ba5660(uVar12,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar12;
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
      func_0x00fc03b4(iVar3,piVar8,*puVar14);
      iVar10 = iVar10 + 1;
    }
    pcVar9 = *(code **)(*piVar8 + 0x100);
    uVar12 = *(undefined4 *)(*piVar8 + 0x104);
  }
  else {
    if (iVar2 == 3) {
      iVar2 = in_stack_00000034[0x11];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x74);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = func_0x0280a17c(iVar2,0);
      puVar1 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*in_stack_00000034 +
                                 (uint)*(ushort *)(**(int **)(_UNK_00e653e8 + 0xe64ad4) + 0x28) * 8
                                + 0xc4));
      piVar4 = (int *)(*(code *)*puVar1)(in_stack_00000034,uVar12,0,0);
      iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00e653ec + 0xe64b1c));
      func_0x01070308(iVar2,0);
      iVar10 = in_stack_00000034[0xd];
      if (iVar10 == 0) {
        func_0x0079f71c(0);
      }
      iVar10 = *(int *)(iVar10 + 0x30);
      if (iVar10 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = func_0x00fc0348(iVar10,0,**(undefined4 **)(_UNK_00e653f0 + 0xe64b68));
      if (((*(byte *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e653f4 + 0xe64b80) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar12 = func_0x01ba5660(uVar12,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar2 + 0x10) = uVar12;
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
        func_0x0158e6c8(0,iVar2,0,0);
        func_0x0079f71c(0);
        func_0x0158ec94(0,1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x0158e6c8(piVar4,iVar2,0,0);
        func_0x0158ec94(piVar4,1,0);
      }
      (**(code **)(*piVar4 + 0x168))(piVar4,*(undefined4 *)(*piVar4 + 0x16c));
      iVar2 = in_stack_00000034[0x12];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar2,piVar4,**(undefined4 **)(_UNK_00e653f8 + 0xe650e8));
      iVar2 = 1;
      piVar4 = *(int **)(_UNK_00e653fc + 0xe65104);
      puVar1 = *(undefined4 **)(_UNK_00e65400 + 0xe65110);
      puVar5 = *(undefined4 **)(_UNK_00e65404 + 0xe6511c);
      piVar6 = *(int **)(_UNK_00e65408 + 0xe65128);
      puVar14 = *(undefined4 **)(&UNK_00e65134 + _UNK_00e6540c);
      while( true ) {
        iVar10 = in_stack_00000034[0x11];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        if (2 < iVar2) break;
        iVar10 = *(int *)(iVar10 + 0x70);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x0280a17c(iVar10,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar12,0,0);
        iVar10 = func_0x007ade20(*puVar1);
        func_0x01070308(iVar10,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x00fc0348(iVar3,iVar2,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar12 = func_0x01ba5660(uVar12,0);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar10 + 0x10) = uVar12;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar10,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar10,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar10 = in_stack_00000034[0x12];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar10,piVar8,*puVar14);
        iVar2 = iVar2 + 1;
      }
    }
    else if (iVar2 == 4) {
      iVar2 = 0;
      piVar4 = *(int **)(_UNK_00e653c0 + 0xe643d4);
      puVar1 = *(undefined4 **)(_UNK_00e653c4 + 0xe643e0);
      puVar5 = *(undefined4 **)(_UNK_00e653c8 + 0xe643ec);
      piVar6 = *(int **)(_UNK_00e653cc + 0xe643f8);
      puVar14 = *(undefined4 **)(_UNK_00e653d0 + 0xe64404);
      do {
        iVar10 = in_stack_00000034[0x11];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        iVar10 = *(int *)(iVar10 + 0x74);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x0280a17c(iVar10,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar12,0,0);
        iVar10 = func_0x007ade20(*puVar1);
        func_0x01070308(iVar10,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x00fc0348(iVar3,iVar2,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar12 = func_0x01ba5660(uVar12,0);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar10 + 0x10) = uVar12;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar10,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar10,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar10 = in_stack_00000034[0x12];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar10,piVar8,*puVar14);
        iVar2 = iVar2 + 1;
      } while (iVar2 != 2);
      iVar2 = 2;
      piVar4 = *(int **)(_UNK_00e653d4 + 0xe645f4);
      puVar1 = *(undefined4 **)(_UNK_00e653d8 + 0xe64600);
      puVar5 = *(undefined4 **)(_UNK_00e653dc + 0xe6460c);
      piVar6 = *(int **)(_UNK_00e653e0 + 0xe64618);
      puVar14 = *(undefined4 **)(&UNK_00e64624 + _UNK_00e653e4);
      while( true ) {
        iVar10 = in_stack_00000034[0x11];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        if (3 < iVar2) break;
        iVar10 = *(int *)(iVar10 + 0x70);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x0280a17c(iVar10,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar12,0,0);
        iVar10 = func_0x007ade20(*puVar1);
        func_0x01070308(iVar10,0);
        iVar3 = in_stack_00000034[0xd];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x00fc0348(iVar3,iVar2,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar12 = func_0x01ba5660(uVar12,0);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar10 + 0x10) = uVar12;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar10,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar10,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar10 = in_stack_00000034[0x12];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar10,piVar8,*puVar14);
        iVar2 = iVar2 + 1;
      }
    }
    else {
      iVar10 = 0;
      piVar4 = *(int **)(_UNK_00e65410 + 0xe64c18);
      puVar1 = *(undefined4 **)(_UNK_00e65414 + 0xe64c24);
      puVar5 = *(undefined4 **)(_UNK_00e65418 + 0xe64c30);
      piVar6 = *(int **)(_UNK_00e6541c + 0xe64c3c);
      puVar14 = *(undefined4 **)(_UNK_00e65420 + 0xe64c48);
      do {
        iVar3 = in_stack_00000034[0x11];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x0280a17c(iVar3,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar12,0,0);
        iVar3 = func_0x007ade20(*puVar1);
        func_0x01070308(iVar3,0);
        iVar11 = in_stack_00000034[0xd];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        iVar11 = *(int *)(iVar11 + 0x30);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x00fc0348(iVar11,iVar10,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar12 = func_0x01ba5660(uVar12,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar3 + 0x10) = uVar12;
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
        func_0x00fc03b4(iVar3,piVar8,*puVar14);
        iVar10 = iVar10 + 1;
      } while (iVar10 != 3);
      iVar3 = 3;
      piVar4 = *(int **)(_UNK_00e65424 + 0xe64e30);
      puVar1 = *(undefined4 **)(_UNK_00e65428 + 0xe64e3c);
      puVar5 = *(undefined4 **)(_UNK_00e6542c + 0xe64e48);
      piVar6 = *(int **)(_UNK_00e65430 + 0xe64e54);
      puVar14 = *(undefined4 **)(&UNK_00e64e60 + _UNK_00e65434);
      while( true ) {
        iVar10 = in_stack_00000034[0x11];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar2 <= iVar3) break;
        iVar10 = *(int *)(iVar10 + 0x70);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x0280a17c(iVar10,0);
        puVar7 = (undefined4 *)
                 func_0x00784e5c(*(undefined4 *)
                                  (*in_stack_00000034 + (uint)*(ushort *)(*piVar4 + 0x28) * 8 + 0xc4
                                  ));
        piVar8 = (int *)(*(code *)*puVar7)(in_stack_00000034,uVar12,0,0);
        iVar10 = func_0x007ade20(*puVar1);
        func_0x01070308(iVar10,0);
        iVar11 = in_stack_00000034[0xd];
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        iVar11 = *(int *)(iVar11 + 0x30);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        uVar12 = func_0x00fc0348(iVar11,iVar3,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar12 = func_0x01ba5660(uVar12,0);
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar10 + 0x10) = uVar12;
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
          func_0x0158e6c8(0,iVar10,0,0);
          func_0x0079f71c(0);
          func_0x0158ec94(0,1,0);
          func_0x0079f71c(0);
        }
        else {
          func_0x0158e6c8(piVar8,iVar10,0,0);
          func_0x0158ec94(piVar8,1,0);
        }
        (**(code **)(*piVar8 + 0x168))(piVar8,*(undefined4 *)(*piVar8 + 0x16c));
        iVar10 = in_stack_00000034[0x12];
        if (iVar10 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00fc03b4(iVar10,piVar8,*puVar14);
        iVar3 = iVar3 + 1;
      }
    }
    piVar4 = *(int **)(iVar10 + 0x74);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar4 + 0x100))(piVar4,*(undefined4 *)(*piVar4 + 0x104));
    iVar2 = in_stack_00000034[0x11];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    piVar8 = *(int **)(iVar2 + 0x70);
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    pcVar9 = *(code **)(*piVar8 + 0x100);
    uVar12 = *(undefined4 *)(*piVar8 + 0x104);
  }
  (*pcVar9)(piVar8,uVar12);
  return;
}


