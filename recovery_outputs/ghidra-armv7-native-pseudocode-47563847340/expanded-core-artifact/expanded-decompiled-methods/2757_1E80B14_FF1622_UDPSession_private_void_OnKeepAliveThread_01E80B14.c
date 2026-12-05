/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E80B14
 * Type: UDPSession
 * IL2CPP signature: private void OnKeepAliveThread() { }
 * Ghidra function: FF1622_UDPSession_private_void_OnKeepAliveThread_01E80B14
 * Function entry: 01e80b14
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPSession_private_void_OnKeepAliveThread_01E80B14(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  uint unaff_r6;
  int unaff_r7;
  int iVar4;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 *in_stack_00000040;
  undefined4 *in_stack_00000044;
  undefined4 *in_stack_00000048;
  undefined4 *in_stack_0000004c;
  uint in_stack_00000050;
  undefined4 *in_stack_00000054;
  undefined4 *in_stack_00000058;
  undefined4 *in_stack_0000005c;
  undefined4 *in_stack_00000060;
  undefined4 *in_stack_00000064;
  undefined4 *in_stack_00000068;
  int *in_stack_0000006c;
  undefined4 *in_stack_00000070;
  undefined4 *in_stack_00000074;
  undefined4 *in_stack_00000078;
  undefined4 *in_stack_0000007c;
  undefined4 *in_stack_00000080;
  undefined4 *in_stack_00000084;
  undefined4 *in_stack_00000088;
  undefined4 *in_stack_0000008c;
  undefined4 *in_stack_00000090;
  undefined4 *in_stack_00000094;
  undefined4 *in_stack_00000098;
  undefined4 *in_stack_0000009c;
  int in_stack_000000a0;
  undefined4 *in_stack_000000a4;
  undefined4 *in_stack_000000a8;
  undefined4 *in_stack_000000ac;
  undefined4 uStack000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;
  
  do {
    iVar1 = func_0x035105e0(param_1,param_2);
    if (*(uint *)(unaff_r7 + 0xc) <= unaff_r6) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    if ((int)unaff_r6 < iVar1) {
      func_0x020f8e68(&uStack000000c8,unaff_r8,*in_stack_00000068);
      uVar2 = *in_stack_00000064;
      *(undefined4 *)(unaff_r11 + -0x4c) = in_stack_000000cc;
      *(undefined4 *)(unaff_r11 + -0x50) = uStack000000c8;
      iVar1 = func_0x027ed874(unaff_r11 + -0x50,uVar2);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x035105e8(iVar1,unaff_r6,*in_stack_00000060);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(char *)(iVar1 + 0x28) == '\0') goto LAB_01e80c58;
      func_0x020f8e68(&uStack000000c8,unaff_r8,*in_stack_0000005c);
      uVar2 = *in_stack_00000058;
      *(undefined4 *)(unaff_r11 + -0x54) = in_stack_000000cc;
      *(undefined4 *)(unaff_r11 + -0x58) = uStack000000c8;
      iVar1 = func_0x027ed874(unaff_r11 + -0x58,uVar2);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x035105e8(iVar1,unaff_r6,*in_stack_00000054);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      if (*(uint *)(unaff_r7 + 0xc) <= unaff_r6) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
LAB_01e80c58:
      uVar2 = 0;
    }
    func_0x0280a040(unaff_r7 + unaff_r10,uVar2,0);
    iVar1 = *(int *)(unaff_r4 + 0x14);
    func_0x020f8e68(unaff_r11 + -0x88,unaff_r8,*in_stack_00000084);
    uVar2 = *in_stack_00000080;
    *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0x84);
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0x88);
    uVar2 = func_0x027ed864(unaff_r11 + -0x60,uVar2);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02ef1148(iVar1,uVar2,*in_stack_0000007c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar1 + 0xc) <= unaff_r6) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    func_0x0280a0fc(iVar1 + unaff_r10,0,0);
    iVar1 = *(int *)(unaff_r4 + 0x14);
    func_0x020f8e68(unaff_r11 + -0x90,unaff_r8,*in_stack_00000078);
    uVar2 = *in_stack_00000074;
    *(undefined4 *)(unaff_r11 + -100) = *(undefined4 *)(unaff_r11 + -0x8c);
    *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -0x90);
    uVar2 = func_0x027ed864(unaff_r11 + -0x68,uVar2);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02ef1148(iVar1,uVar2,*in_stack_00000070);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(*in_stack_0000006c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000006c + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02929cfc(&uStack000000c8,0);
    if (*(uint *)(iVar1 + 0xc) <= unaff_r6) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    func_0x0280a104(iVar1 + unaff_r10,uStack000000c8,in_stack_000000cc,in_stack_000000d0);
    unaff_r6 = unaff_r6 + 1;
    unaff_r10 = unaff_r10 + 0x68;
    while( true ) {
      unaff_r8 = unaff_r11 + -0x38;
      iVar1 = *(int *)(in_stack_000000a0 + 0x14);
      func_0x020f8e68(&uStack000000c8,unaff_r8,*in_stack_000000ac);
      uVar2 = *in_stack_000000a8;
      *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000cc;
      *(undefined4 *)(unaff_r11 + -0x70) = uStack000000c8;
      uVar2 = func_0x027ed864(unaff_r11 + -0x70,uVar2);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02ef1148(iVar1,uVar2,*in_stack_000000a4);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if ((int)unaff_r6 < *(int *)(iVar1 + 0xc)) break;
      iVar1 = *(int *)(in_stack_000000a0 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= in_stack_00000050) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = *(int *)(iVar1 + in_stack_00000050 * 4 + 0x10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0292d374(iVar1,0,0);
      iVar1 = *(int *)(in_stack_000000a0 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= in_stack_00000050) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar4 = *(int *)(in_stack_000000a0 + 0x14);
      iVar1 = *(int *)(iVar1 + in_stack_00000050 * 4 + 0x10);
      func_0x020f8e68(&uStack000000c8,unaff_r11 + -0x38,*in_stack_0000004c);
      uVar2 = *in_stack_00000048;
      *(undefined4 *)(unaff_r11 + -0x74) = in_stack_000000cc;
      *(undefined4 *)(unaff_r11 + -0x78) = uStack000000c8;
      uVar2 = func_0x027ed864(unaff_r11 + -0x78,uVar2);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x02ef1148(iVar4,uVar2,*in_stack_00000044);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0292d68c(iVar1,uVar2,1,0);
      iVar1 = *(int *)(in_stack_000000a0 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar1 + 0xc) <= in_stack_00000050) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      uVar3 = *(undefined4 *)(iVar1 + in_stack_00000050 * 4 + 0x10);
      func_0x020f8e68(unaff_r11 + -0x88,unaff_r11 + -0x38,*in_stack_00000040);
      uVar2 = *in_stack_0000003c;
      *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x84);
      *(undefined4 *)(unaff_r11 + -0x80) = *(undefined4 *)(unaff_r11 + -0x88);
      uVar2 = func_0x027ed864(unaff_r11 + -0x80,uVar2);
      func_0x01e81148(in_stack_000000a0,uVar3,uVar2);
      iVar1 = func_0x020f8cac(unaff_r11 + -0x38,*in_stack_00000038);
      in_stack_00000050 = in_stack_00000050 + 1;
      if (iVar1 != 1) {
        return;
      }
      unaff_r10 = 0x10;
      unaff_r6 = 0;
    }
    iVar1 = *(int *)(in_stack_000000a0 + 0x14);
    func_0x020f8e68(&uStack000000c8,unaff_r8,*in_stack_0000009c);
    uVar2 = *in_stack_00000098;
    *(undefined4 *)(unaff_r11 + -0x3c) = in_stack_000000cc;
    *(undefined4 *)(unaff_r11 + -0x40) = uStack000000c8;
    uVar2 = func_0x027ed864(unaff_r11 + -0x40,uVar2);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r7 = func_0x02ef1148(iVar1,uVar2,*in_stack_00000094);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x020f8e68(unaff_r11 + -0x88,unaff_r8,*in_stack_00000090);
    uVar2 = *in_stack_0000008c;
    *(undefined4 *)(unaff_r11 + -0x44) = *(undefined4 *)(unaff_r11 + -0x84);
    *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x88);
    param_1 = func_0x027ed874(unaff_r11 + -0x48,uVar2);
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    param_2 = *in_stack_00000088;
    unaff_r4 = in_stack_000000a0;
  } while( true );
}


