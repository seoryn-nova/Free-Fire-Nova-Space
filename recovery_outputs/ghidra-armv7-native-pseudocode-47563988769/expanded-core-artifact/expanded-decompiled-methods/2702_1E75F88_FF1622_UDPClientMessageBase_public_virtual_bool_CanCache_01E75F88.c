/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75F88
 * Type: UDPClientMessageBase
 * IL2CPP signature: public virtual bool CanCache() { }
 * Ghidra function: FF1622_UDPClientMessageBase_public_virtual_bool_CanCache_01E75F88
 * Function entry: 01e75f88
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_UDPClientMessageBase_public_virtual_bool_CanCache_01E75F88
               (undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar7;
  undefined4 uVar8;
  undefined4 *unaff_r8;
  undefined1 *puVar9;
  int unaff_r10;
  int unaff_r11;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  int *in_stack_00000014;
  int *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  int *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  undefined4 *in_stack_00000038;
  int *in_stack_0000003c;
  int *in_stack_00000040;
  undefined4 *in_stack_00000044;
  
  while( true ) {
    iVar2 = func_0x02d70be4(unaff_r5,param_2);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = *(int *)(iVar2 + 0xc);
    iVar3 = **(int **)(unaff_r11 + -0x28);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = *in_stack_00000020;
    }
    if (*(int *)(*(int *)(iVar3 + 0x5c) + 0x2c) < iVar7) {
      piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(unaff_r11 + -0x2c),4);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(unaff_r11 + -0x30) != 0) &&
         (iVar3 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x30),*(undefined4 *)(*piVar4 + 0x20)),
         iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = **(int **)(unaff_r11 + -0x34);
      if (piVar4[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar4[4] = iVar3;
      *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(iVar2 + 0xc);
      iVar3 = func_0x007add8c(**(undefined4 **)(unaff_r11 + -0x38),unaff_r11 + -0x20);
      if ((iVar3 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar4[3] < 2) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar4[5] = iVar3;
      if ((**(int **)(unaff_r11 + -0x3c) != 0) &&
         (iVar3 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x3c),*(undefined4 *)(*piVar4 + 0x20)),
         iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = **(int **)(unaff_r11 + -0x40);
      if ((uint)piVar4[3] < 3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar4[6] = iVar3;
      *(undefined1 *)(unaff_r11 + -0x21) = *(undefined1 *)(iVar2 + 8);
      iVar3 = func_0x007add8c(*in_stack_00000044,unaff_r11 + -0x21);
      if ((iVar3 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar4[3] < 4) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar4[7] = iVar3;
      if (((*(byte *)(*in_stack_00000040 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000040 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = func_0x027b2fe0(piVar4,0);
      if (((*(byte *)(*in_stack_0000003c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000003c + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar5,0);
    }
    puVar9 = (undefined1 *)(iVar2 + 8);
    iVar3 = *(int *)(unaff_r10 + 0xc);
    uVar1 = *puVar9;
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x019c7668(iVar3,uVar1,0);
    if (iVar3 != 0) {
      iVar6 = *(int *)(iVar2 + 0x10);
      iVar7 = 0;
      if (iVar6 != 0) {
        iVar7 = *(int *)(iVar6 + 0xc);
      }
      if (iVar6 != 0 && iVar7 != 0) {
        iVar7 = *in_stack_00000034;
        if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
          func_0x00785150();
          iVar7 = *in_stack_00000008;
        }
        if (*(int *)(*(int *)(iVar7 + 0x5c) + 0x28) == 0) {
          uVar8 = *(undefined4 *)(iVar2 + 0x10);
          uVar5 = func_0x007ade20(*in_stack_00000010);
          func_0x026d6c00(uVar5,uVar8,0);
          if (((*(byte *)(*in_stack_0000000c + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_0000000c + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x025c7dac(0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x025cc660(iVar2,uVar5,0,iVar3);
        }
        else {
          if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
            func_0x00785150();
          }
          piVar4 = (int *)func_0x02c7bc98(0);
          iVar2 = *(int *)(iVar2 + 0x10);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          if (piVar4 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar5 = (**(code **)(*piVar4 + 0x168))(piVar4,iVar2,0,*(undefined4 *)(iVar2 + 0xc));
          if (((*(byte *)(*in_stack_00000014 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000014 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x01987144(uVar5,iVar3,0);
          unaff_r4 = in_stack_0000001c;
        }
      }
      else {
        iVar2 = func_0x007ade20(*in_stack_00000038);
        func_0x0242fbd4(iVar2,0);
      }
      if (iVar2 == 0) {
        *(undefined1 *)(unaff_r11 + -0x22) = *puVar9;
        uVar5 = func_0x007add8c(*in_stack_00000030,unaff_r11 + -0x22);
        if (((*(byte *)(*in_stack_0000002c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000002c + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar5 = func_0x027b2a90(*in_stack_00000028,uVar5,0);
        if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x01362b34(uVar5,0);
      }
      else {
        piVar4 = *(int **)(unaff_r10 + 0x10);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = (**(code **)(*piVar4 + 0xe0))(piVar4,*(undefined4 *)(*piVar4 + 0xe4));
        if (iVar3 == 1) {
          iVar3 = *(int *)(unaff_r10 + 0xc);
          uVar1 = *puVar9;
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x019c7720(iVar3,uVar1,iVar2,0);
        }
      }
    }
    iVar2 = *(int *)(unaff_r10 + 0x14);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02d70ffc(iVar2,*unaff_r4);
    if (iVar2 < 1) break;
    unaff_r5 = *(int *)(unaff_r10 + 0x14);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    param_2 = *unaff_r8;
  }
  return;
}


