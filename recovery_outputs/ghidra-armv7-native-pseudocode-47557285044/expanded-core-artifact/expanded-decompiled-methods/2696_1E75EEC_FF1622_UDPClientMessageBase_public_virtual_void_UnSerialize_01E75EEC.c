/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75EEC
 * Type: UDPClientMessageBase
 * IL2CPP signature: public virtual void UnSerialize(BinaryReader reader) { }
 * Ghidra function: FF1622_UDPClientMessageBase_public_virtual_void_UnSerialize_01E75EEC
 * Function entry: 01e75eec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_public_virtual_void_UnSerialize_01E75EEC(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *unaff_r8;
  undefined1 *puVar9;
  int unaff_r10;
  int unaff_r11;
  int *piStack00000008;
  int *piStack0000000c;
  undefined4 *puStack00000010;
  int *piStack00000014;
  int *piStack00000018;
  undefined4 *in_stack_0000001c;
  int *piStack00000020;
  int *piStack00000024;
  undefined4 *puStack00000028;
  int *piStack0000002c;
  undefined4 *puStack00000030;
  int *piStack00000034;
  undefined4 *in_stack_00000038;
  int *in_stack_0000003c;
  int *in_stack_00000040;
  undefined4 *in_stack_00000044;
  
  puStack00000030 = *(undefined4 **)(param_1 + 0x1e75ef4);
  piStack0000002c = *(int **)(_UNK_01e76560 + 0x1e75f00);
  puStack00000028 = *(undefined4 **)(_UNK_01e76564 + 0x1e75f0c);
  piStack00000024 = *(int **)(_UNK_01e76568 + 0x1e75f18);
  piStack00000034 = *(int **)(_UNK_01e76540 + 0x1e75f24);
  puStack00000010 = *(undefined4 **)(_UNK_01e76550 + 0x1e75f30);
  piStack0000000c = *(int **)(_UNK_01e76554 + 0x1e75f3c);
  piStack00000018 = *(int **)(_UNK_01e76548 + 0x1e75f48);
  piStack00000014 = *(int **)(_UNK_01e7654c + 0x1e75f54);
  piStack00000008 = *(int **)(_UNK_01e76544 + 0x1e75f60);
  piStack00000020 = *(int **)(_UNK_01e76518 + 0x1e75f6c);
  while( true ) {
    iVar7 = *(int *)(unaff_r10 + 0x14);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x02d70ffc(iVar7,*unaff_r4);
    if (iVar7 < 1) break;
    iVar7 = *(int *)(unaff_r10 + 0x14);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x02d70be4(iVar7,*unaff_r8);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar7 + 0xc);
    iVar2 = **(int **)(unaff_r11 + -0x28);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = *piStack00000020;
    }
    if (*(int *)(*(int *)(iVar2 + 0x5c) + 0x2c) < iVar6) {
      piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(unaff_r11 + -0x2c),4);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(unaff_r11 + -0x30) != 0) &&
         (iVar2 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x30),*(undefined4 *)(*piVar3 + 0x20)),
         iVar2 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      iVar2 = **(int **)(unaff_r11 + -0x34);
      if (piVar3[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar3[4] = iVar2;
      *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(iVar7 + 0xc);
      iVar2 = func_0x007add8c(**(undefined4 **)(unaff_r11 + -0x38),unaff_r11 + -0x20);
      if ((iVar2 != 0) &&
         (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar6 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if ((uint)piVar3[3] < 2) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar3[5] = iVar2;
      if ((**(int **)(unaff_r11 + -0x3c) != 0) &&
         (iVar2 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x3c),*(undefined4 *)(*piVar3 + 0x20)),
         iVar2 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      iVar2 = **(int **)(unaff_r11 + -0x40);
      if ((uint)piVar3[3] < 3) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar3[6] = iVar2;
      *(undefined1 *)(unaff_r11 + -0x21) = *(undefined1 *)(iVar7 + 8);
      iVar2 = func_0x007add8c(*in_stack_00000044,unaff_r11 + -0x21);
      if ((iVar2 != 0) &&
         (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar6 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if ((uint)piVar3[3] < 4) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar3[7] = iVar2;
      if (((*(byte *)(*in_stack_00000040 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000040 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar4 = func_0x027b2fe0(piVar3,0);
      if (((*(byte *)(*in_stack_0000003c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000003c + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar4,0);
    }
    puVar9 = (undefined1 *)(iVar7 + 8);
    iVar2 = *(int *)(unaff_r10 + 0xc);
    uVar1 = *puVar9;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x019c7668(iVar2,uVar1,0);
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar7 + 0x10);
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 != 0 && iVar6 != 0) {
        iVar6 = *piStack00000034;
        if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
          func_0x00785150();
          iVar6 = *piStack00000008;
        }
        if (*(int *)(*(int *)(iVar6 + 0x5c) + 0x28) == 0) {
          uVar8 = *(undefined4 *)(iVar7 + 0x10);
          uVar4 = func_0x007ade20(*puStack00000010);
          func_0x026d6c00(uVar4,uVar8,0);
          if (((*(byte *)(*piStack0000000c + 0xbf) & 2) != 0) &&
             (*(int *)(*piStack0000000c + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x025c7dac(0);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = func_0x025cc660(iVar7,uVar4,0,iVar2);
        }
        else {
          if (((*(byte *)(*piStack00000018 + 0xbf) & 2) != 0) &&
             (*(int *)(*piStack00000018 + 0x70) == 0)) {
            func_0x00785150();
          }
          piVar3 = (int *)func_0x02c7bc98(0);
          iVar7 = *(int *)(iVar7 + 0x10);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar4 = (**(code **)(*piVar3 + 0x168))(piVar3,iVar7,0,*(undefined4 *)(iVar7 + 0xc));
          if (((*(byte *)(*piStack00000014 + 0xbf) & 2) != 0) &&
             (*(int *)(*piStack00000014 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x01987144(uVar4,iVar2,0);
          unaff_r4 = in_stack_0000001c;
        }
      }
      else {
        iVar7 = func_0x007ade20(*in_stack_00000038);
        func_0x0242fbd4(iVar7,0);
      }
      if (iVar7 == 0) {
        *(undefined1 *)(unaff_r11 + -0x22) = *puVar9;
        uVar4 = func_0x007add8c(*puStack00000030,unaff_r11 + -0x22);
        if (((*(byte *)(*piStack0000002c + 0xbf) & 2) != 0) &&
           (*(int *)(*piStack0000002c + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar4 = func_0x027b2a90(*puStack00000028,uVar4,0);
        if (((*(byte *)(*piStack00000024 + 0xbf) & 2) != 0) &&
           (*(int *)(*piStack00000024 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x01362b34(uVar4,0);
      }
      else {
        piVar3 = *(int **)(unaff_r10 + 0x10);
        if (piVar3 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar2 = (**(code **)(*piVar3 + 0xe0))(piVar3,*(undefined4 *)(*piVar3 + 0xe4));
        if (iVar2 == 1) {
          iVar2 = *(int *)(unaff_r10 + 0xc);
          uVar1 = *puVar9;
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          func_0x019c7720(iVar2,uVar1,iVar7,0);
        }
      }
    }
  }
  return;
}


