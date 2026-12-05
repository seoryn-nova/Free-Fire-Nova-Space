/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7623C
 * Type: UDPMsgPacket
 * IL2CPP signature: public static UDPMsgPacket Get() { }
 * Ghidra function: FF1622_UDPMsgPacket_public_static_UDPMsgPacket_Get_01E7623C
 * Function entry: 01e7623c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPMsgPacket_public_static_UDPMsgPacket_Get_01E7623C(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *piVar5;
  int unaff_r7;
  undefined4 uVar6;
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
    iVar3 = *(int *)(unaff_r7 + 0x10);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0xc);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      iVar4 = *in_stack_00000034;
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = *in_stack_00000008;
      }
      if (*(int *)(*(int *)(iVar4 + 0x5c) + 0x28) == 0) {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar2 = func_0x007ade20(*in_stack_00000010);
        func_0x026d6c00(uVar2,uVar6,0);
        if (((*(byte *)(*in_stack_0000000c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000000c + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x025c7dac(0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x025cc660(iVar4,uVar2,0,unaff_r5);
      }
      else {
        if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar5 = (int *)func_0x02c7bc98(0);
        iVar4 = *(int *)(unaff_r7 + 0x10);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar2 = (**(code **)(*piVar5 + 0x168))(piVar5,iVar4,0,*(undefined4 *)(iVar4 + 0xc));
        if (((*(byte *)(*in_stack_00000014 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000014 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x01987144(uVar2,unaff_r5,0);
        unaff_r4 = in_stack_0000001c;
      }
    }
    else {
      iVar4 = func_0x007ade20(*in_stack_00000038);
      func_0x0242fbd4(iVar4,0);
    }
    if (iVar4 == 0) {
      *(undefined1 *)(unaff_r11 + -0x22) = *unaff_r9;
      uVar2 = func_0x007add8c(*in_stack_00000030,unaff_r11 + -0x22);
      if (((*(byte *)(*in_stack_0000002c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000002c + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar2 = func_0x027b2a90(*in_stack_00000028,uVar2,0);
      if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x01362b34(uVar2,0);
    }
    else {
      piVar5 = *(int **)(unaff_r10 + 0x10);
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = (**(code **)(*piVar5 + 0xe0))(piVar5,*(undefined4 *)(*piVar5 + 0xe4));
      if (iVar3 == 1) {
        iVar3 = *(int *)(unaff_r10 + 0xc);
        uVar1 = *unaff_r9;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x019c7720(iVar3,uVar1,iVar4,0);
      }
    }
    do {
      iVar4 = *(int *)(unaff_r10 + 0x14);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x02d70ffc(iVar4,*unaff_r4);
      if (iVar4 < 1) {
        return;
      }
      iVar4 = *(int *)(unaff_r10 + 0x14);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r7 = func_0x02d70be4(iVar4,*unaff_r8);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = *(int *)(unaff_r7 + 0xc);
      iVar4 = **(int **)(unaff_r11 + -0x28);
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = *in_stack_00000020;
      }
      if (*(int *)(*(int *)(iVar4 + 0x5c) + 0x2c) < iVar3) {
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(unaff_r11 + -0x2c),4);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((**(int **)(unaff_r11 + -0x30) != 0) &&
           (iVar4 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x30),*(undefined4 *)(*piVar5 + 0x20)),
           iVar4 == 0)) {
          uVar2 = func_0x007a0dd8();
          func_0x0079f670(uVar2,0,0);
        }
        iVar4 = **(int **)(unaff_r11 + -0x34);
        if (piVar5[3] == 0) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar5[4] = iVar4;
        *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(unaff_r7 + 0xc);
        iVar4 = func_0x007add8c(**(undefined4 **)(unaff_r11 + -0x38),unaff_r11 + -0x20);
        if ((iVar4 != 0) &&
           (iVar3 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar3 == 0)) {
          uVar2 = func_0x007a0dd8();
          func_0x0079f670(uVar2,0,0);
        }
        if ((uint)piVar5[3] < 2) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar5[5] = iVar4;
        if ((**(int **)(unaff_r11 + -0x3c) != 0) &&
           (iVar4 = func_0x007ae0cc(**(int **)(unaff_r11 + -0x3c),*(undefined4 *)(*piVar5 + 0x20)),
           iVar4 == 0)) {
          uVar2 = func_0x007a0dd8();
          func_0x0079f670(uVar2,0,0);
        }
        iVar4 = **(int **)(unaff_r11 + -0x40);
        if ((uint)piVar5[3] < 3) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar5[6] = iVar4;
        *(undefined1 *)(unaff_r11 + -0x21) = *(undefined1 *)(unaff_r7 + 8);
        iVar4 = func_0x007add8c(*in_stack_00000044,unaff_r11 + -0x21);
        if ((iVar4 != 0) &&
           (iVar3 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar3 == 0)) {
          uVar2 = func_0x007a0dd8();
          func_0x0079f670(uVar2,0,0);
        }
        if ((uint)piVar5[3] < 4) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar5[7] = iVar4;
        if (((*(byte *)(*in_stack_00000040 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000040 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar2 = func_0x027b2fe0(piVar5,0);
        if (((*(byte *)(*in_stack_0000003c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000003c + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x0280c834(uVar2,0);
      }
      unaff_r9 = (undefined1 *)(unaff_r7 + 8);
      iVar4 = *(int *)(unaff_r10 + 0xc);
      uVar1 = *unaff_r9;
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r5 = func_0x019c7668(iVar4,uVar1,0);
    } while (unaff_r5 == 0);
  } while( true );
}


