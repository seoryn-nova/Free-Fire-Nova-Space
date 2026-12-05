/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E763F8
 * Type: UDPMsgPacket
 * IL2CPP signature: public static void ClearCache() { }
 * Ghidra function: FF1622_UDPMsgPacket_public_static_void_ClearCache_01E763F8
 * Function entry: 01e763f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPMsgPacket_public_static_void_ClearCache_01E763F8(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r4;
  int iVar7;
  int unaff_r5;
  int *unaff_r6;
  undefined4 uVar8;
  undefined4 *unaff_r8;
  undefined1 *unaff_r9;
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
  
  do {
    func_0x0079f71c(param_1);
    do {
      iVar6 = (**(code **)(*unaff_r6 + 0xe0))(unaff_r6,*(undefined4 *)(*unaff_r6 + 0xe4));
      if (iVar6 == 1) {
        iVar6 = *(int *)(unaff_r10 + 0xc);
        uVar1 = *unaff_r9;
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        func_0x019c7720(iVar6,uVar1,unaff_r5,0);
      }
      while( true ) {
        do {
          iVar6 = *(int *)(unaff_r10 + 0x14);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          iVar6 = func_0x02d70ffc(iVar6,*unaff_r4);
          if (iVar6 < 1) {
            return;
          }
          iVar6 = *(int *)(unaff_r10 + 0x14);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          iVar6 = func_0x02d70be4(iVar6,*unaff_r8);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = *(int *)(iVar6 + 0xc);
          iVar2 = **(int **)(unaff_r11 + -0x28);
          if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
            func_0x00785150();
            iVar2 = *in_stack_00000020;
          }
          if (*(int *)(*(int *)(iVar2 + 0x5c) + 0x2c) < iVar7) {
            piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(unaff_r11 + -0x2c),4);
            if (piVar3 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            if ((**(int **)(unaff_r11 + -0x30) != 0) &&
               (iVar2 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x30),
                                        *(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
              uVar4 = func_0x007a0dd8();
              func_0x0079f670(uVar4,0,0);
            }
            iVar2 = **(int **)(unaff_r11 + -0x34);
            if (piVar3[3] == 0) {
              uVar4 = func_0x007a068c();
              func_0x0079f670(uVar4,0,0);
            }
            piVar3[4] = iVar2;
            *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(iVar6 + 0xc);
            iVar2 = func_0x007add8c(**(undefined4 **)(unaff_r11 + -0x38),unaff_r11 + -0x20);
            if ((iVar2 != 0) &&
               (iVar7 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar7 == 0)) {
              uVar4 = func_0x007a0dd8();
              func_0x0079f670(uVar4,0,0);
            }
            if ((uint)piVar3[3] < 2) {
              uVar4 = func_0x007a068c();
              func_0x0079f670(uVar4,0,0);
            }
            piVar3[5] = iVar2;
            if ((**(int **)(unaff_r11 + -0x3c) != 0) &&
               (iVar2 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x3c),
                                        *(undefined4 *)(*piVar3 + 0x20)), iVar2 == 0)) {
              uVar4 = func_0x007a0dd8();
              func_0x0079f670(uVar4,0,0);
            }
            iVar2 = **(int **)(unaff_r11 + -0x40);
            if ((uint)piVar3[3] < 3) {
              uVar4 = func_0x007a068c();
              func_0x0079f670(uVar4,0,0);
            }
            piVar3[6] = iVar2;
            *(undefined1 *)(unaff_r11 + -0x21) = *(undefined1 *)(iVar6 + 8);
            iVar2 = func_0x007add8c(*in_stack_00000044,unaff_r11 + -0x21);
            if ((iVar2 != 0) &&
               (iVar7 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar7 == 0)) {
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
          unaff_r9 = (undefined1 *)(iVar6 + 8);
          iVar2 = *(int *)(unaff_r10 + 0xc);
          uVar1 = *unaff_r9;
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x019c7668(iVar2,uVar1,0);
        } while (iVar2 == 0);
        iVar5 = *(int *)(iVar6 + 0x10);
        iVar7 = 0;
        if (iVar5 != 0) {
          iVar7 = *(int *)(iVar5 + 0xc);
        }
        if (iVar5 != 0 && iVar7 != 0) {
          iVar7 = *in_stack_00000034;
          if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
            func_0x00785150();
            iVar7 = *in_stack_00000008;
          }
          if (*(int *)(*(int *)(iVar7 + 0x5c) + 0x28) == 0) {
            uVar8 = *(undefined4 *)(iVar6 + 0x10);
            uVar4 = func_0x007ade20(*in_stack_00000010);
            func_0x026d6c00(uVar4,uVar8,0);
            if (((*(byte *)(*in_stack_0000000c + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_0000000c + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar6 = func_0x025c7dac(0);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            unaff_r5 = func_0x025cc660(iVar6,uVar4,0,iVar2);
          }
          else {
            if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
              func_0x00785150();
            }
            piVar3 = (int *)func_0x02c7bc98(0);
            iVar6 = *(int *)(iVar6 + 0x10);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            if (piVar3 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            uVar4 = (**(code **)(*piVar3 + 0x168))(piVar3,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
            if (((*(byte *)(*in_stack_00000014 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000014 + 0x70) == 0)) {
              func_0x00785150();
            }
            unaff_r5 = func_0x01987144(uVar4,iVar2,0);
            unaff_r4 = in_stack_0000001c;
          }
        }
        else {
          unaff_r5 = func_0x007ade20(*in_stack_00000038);
          func_0x0242fbd4(unaff_r5,0);
        }
        if (unaff_r5 != 0) break;
        *(undefined1 *)(unaff_r11 + -0x22) = *unaff_r9;
        uVar4 = func_0x007add8c(*in_stack_00000030,unaff_r11 + -0x22);
        if (((*(byte *)(*in_stack_0000002c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000002c + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar4 = func_0x027b2a90(*in_stack_00000028,uVar4,0);
        if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x01362b34(uVar4,0);
      }
      unaff_r6 = *(int **)(unaff_r10 + 0x10);
    } while (unaff_r6 != (int *)0x0);
    param_1 = 0;
  } while( true );
}


