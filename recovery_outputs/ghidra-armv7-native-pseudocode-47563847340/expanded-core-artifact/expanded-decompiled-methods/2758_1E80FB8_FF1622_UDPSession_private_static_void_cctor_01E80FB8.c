/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E80FB8
 * Type: UDPSession
 * IL2CPP signature: private static void .cctor() { }
 * Ghidra function: FF1622_UDPSession_private_static_void_cctor_01E80FB8
 * Function entry: 01e80fb8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_UDPSession_private_static_void_cctor_01E80FB8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *unaff_r6;
  int iVar6;
  int unaff_r7;
  int iVar7;
  int unaff_r9;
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
    uVar2 = func_0x027ed864(unaff_r11 + -0x78,param_2);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x02ef1148(unaff_r7,uVar2,*in_stack_00000044);
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0292d68c(unaff_r4,uVar2,1,0);
    iVar3 = *(int *)(unaff_r9 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar3 + 0xc) <= in_stack_00000050) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    uVar4 = *(undefined4 *)(iVar3 + in_stack_00000050 * 4 + 0x10);
    func_0x020f8e68(unaff_r11 + -0x88,unaff_r11 + -0x38,*in_stack_00000040);
    uVar2 = *in_stack_0000003c;
    *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x84);
    *(undefined4 *)(unaff_r11 + -0x80) = *(undefined4 *)(unaff_r11 + -0x88);
    uVar2 = func_0x027ed864(unaff_r11 + -0x80,uVar2);
    func_0x01e81148(unaff_r9,uVar4,uVar2);
    iVar3 = func_0x020f8cac(unaff_r11 + -0x38,*in_stack_00000038);
    in_stack_00000050 = in_stack_00000050 + 1;
    if (iVar3 != 1) {
      return;
    }
    iVar3 = 0x10;
    uVar5 = 0;
    while( true ) {
      iVar7 = unaff_r11 + -0x38;
      iVar6 = *(int *)(unaff_r9 + 0x14);
      func_0x020f8e68(unaff_r6,iVar7,*in_stack_000000ac);
      uVar2 = *in_stack_000000a8;
      *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_000000cc;
      *(undefined4 *)(unaff_r11 + -0x70) = uStack000000c8;
      uVar2 = func_0x027ed864(unaff_r11 + -0x70,uVar2);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x02ef1148(iVar6,uVar2,*in_stack_000000a4);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar6 + 0xc) <= (int)uVar5) break;
      iVar6 = *(int *)(unaff_r9 + 0x14);
      func_0x020f8e68(unaff_r6,iVar7,*in_stack_0000009c);
      uVar2 = *in_stack_00000098;
      *(undefined4 *)(unaff_r11 + -0x3c) = in_stack_000000cc;
      *(undefined4 *)(unaff_r11 + -0x40) = uStack000000c8;
      uVar2 = func_0x027ed864(unaff_r11 + -0x40,uVar2);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x02ef1148(iVar6,uVar2,*in_stack_00000094);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x020f8e68(unaff_r11 + -0x88,iVar7,*in_stack_00000090);
      uVar2 = *in_stack_0000008c;
      *(undefined4 *)(unaff_r11 + -0x44) = *(undefined4 *)(unaff_r11 + -0x84);
      *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x88);
      iVar1 = func_0x027ed874(unaff_r11 + -0x48,uVar2);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x035105e0(iVar1,*in_stack_00000088);
      if (*(uint *)(iVar6 + 0xc) <= uVar5) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      if ((int)uVar5 < iVar1) {
        func_0x020f8e68(&uStack000000c8,iVar7,*in_stack_00000068);
        uVar2 = *in_stack_00000064;
        *(undefined4 *)(unaff_r11 + -0x4c) = in_stack_000000cc;
        *(undefined4 *)(unaff_r11 + -0x50) = uStack000000c8;
        iVar1 = func_0x027ed874(unaff_r11 + -0x50,uVar2);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e8(iVar1,uVar5,*in_stack_00000060);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        if (*(char *)(iVar1 + 0x28) == '\0') goto LAB_01e80c58;
        func_0x020f8e68(&uStack000000c8,iVar7,*in_stack_0000005c);
        uVar2 = *in_stack_00000058;
        *(undefined4 *)(unaff_r11 + -0x54) = in_stack_000000cc;
        *(undefined4 *)(unaff_r11 + -0x58) = uStack000000c8;
        iVar1 = func_0x027ed874(unaff_r11 + -0x58,uVar2);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x035105e8(iVar1,uVar5,*in_stack_00000054);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = *(undefined4 *)(iVar1 + 0xc);
      }
      else {
        if (*(uint *)(iVar6 + 0xc) <= uVar5) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
LAB_01e80c58:
        uVar2 = 0;
      }
      func_0x0280a040(iVar6 + iVar3,uVar2,0);
      iVar6 = *(int *)(unaff_r9 + 0x14);
      func_0x020f8e68(unaff_r11 + -0x88,iVar7,*in_stack_00000084);
      uVar2 = *in_stack_00000080;
      *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(unaff_r11 + -0x84);
      *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0x88);
      uVar2 = func_0x027ed864(unaff_r11 + -0x60,uVar2);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x02ef1148(iVar6,uVar2,*in_stack_0000007c);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar5) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      func_0x0280a0fc(iVar6 + iVar3,0,0);
      iVar6 = *(int *)(unaff_r9 + 0x14);
      func_0x020f8e68(unaff_r11 + -0x90,iVar7,*in_stack_00000078);
      uVar2 = *in_stack_00000074;
      *(undefined4 *)(unaff_r11 + -100) = *(undefined4 *)(unaff_r11 + -0x8c);
      *(undefined4 *)(unaff_r11 + -0x68) = *(undefined4 *)(unaff_r11 + -0x90);
      uVar2 = func_0x027ed864(unaff_r11 + -0x68,uVar2);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x02ef1148(iVar6,uVar2,*in_stack_00000070);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      if (((*(byte *)(*in_stack_0000006c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000006c + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02929cfc(&uStack000000c8,0);
      if (*(uint *)(iVar6 + 0xc) <= uVar5) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      func_0x0280a104(iVar6 + iVar3,uStack000000c8,in_stack_000000cc,in_stack_000000d0);
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x68;
      unaff_r6 = &uStack000000c8;
      unaff_r9 = in_stack_000000a0;
    }
    iVar3 = *(int *)(unaff_r9 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar3 + 0xc) <= in_stack_00000050) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar3 = *(int *)(iVar3 + in_stack_00000050 * 4 + 0x10);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0292d374(iVar3,0,0);
    iVar3 = *(int *)(unaff_r9 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar3 + 0xc) <= in_stack_00000050) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    unaff_r7 = *(int *)(unaff_r9 + 0x14);
    unaff_r4 = *(int *)(iVar3 + in_stack_00000050 * 4 + 0x10);
    func_0x020f8e68(unaff_r6,unaff_r11 + -0x38,*in_stack_0000004c);
    param_2 = *in_stack_00000048;
    *(undefined4 *)(unaff_r11 + -0x74) = in_stack_000000cc;
    *(undefined4 *)(unaff_r11 + -0x78) = uStack000000c8;
  } while( true );
}


