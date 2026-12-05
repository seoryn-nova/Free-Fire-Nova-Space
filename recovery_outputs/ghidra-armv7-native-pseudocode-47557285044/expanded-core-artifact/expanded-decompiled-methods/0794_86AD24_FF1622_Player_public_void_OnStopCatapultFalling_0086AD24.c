/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86AD24
 * Type: Player
 * IL2CPP signature: public void OnStopCatapultFalling() { }
 * Ghidra function: FF1622_Player_public_void_OnStopCatapultFalling_0086AD24
 * Function entry: 0086ad24
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnStopCatapultFalling_0086AD24(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_r6;
  undefined4 uVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar10;
  undefined4 unaff_r10;
  int unaff_r11;
  float unaff_s18;
  float unaff_s20;
  undefined8 uVar11;
  int *in_stack_00000020;
  int *in_stack_00000028;
  int *piStack0000002c;
  uint in_stack_0000003c;
  int *in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  uint in_stack_00000058;
  int *in_stack_0000005c;
  int *in_stack_00000060;
  undefined8 *in_stack_0000006c;
  int *in_stack_00000078;
  undefined4 *in_stack_0000007c;
  undefined4 in_stack_00000088;
  undefined4 *in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
  undefined4 uStack00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 uStack000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 uStack000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 uStack000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined8 uStack000000c8;
  undefined4 in_stack_000000d0;
  undefined4 uStack000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined4 uStack000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 uStack000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined4 uStack000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 uStack00000104;
  undefined4 in_stack_00000108;
  undefined4 in_stack_0000010c;
  undefined4 uStack00000110;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000118;
  undefined4 uStack0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 uStack00000128;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_00000130;
  undefined4 uStack00000134;
  undefined4 in_stack_00000138;
  undefined4 in_stack_0000013c;
  undefined4 uStack00000140;
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000148;
  undefined4 uStack0000014c;
  undefined4 in_stack_00000150;
  undefined4 in_stack_00000154;
  undefined4 uStack00000158;
  undefined4 in_stack_0000015c;
  undefined4 in_stack_00000160;
  undefined4 uStack00000164;
  undefined4 in_stack_00000168;
  undefined4 in_stack_0000016c;
  undefined4 uStack00000170;
  undefined4 in_stack_00000174;
  undefined4 in_stack_00000178;
  undefined4 uStack0000017c;
  undefined4 in_stack_00000180;
  undefined4 in_stack_00000184;
  undefined4 uStack00000188;
  undefined4 in_stack_0000018c;
  undefined4 in_stack_00000190;
  
code_r0x0086ad24:
  piStack0000002c = unaff_r6;
  if (param_1 != 0) {
LAB_0086b090:
    iVar8 = func_0x00bcec70(unaff_r11 + -0x70,*in_stack_0000008c);
    if (iVar8 == 0) goto LAB_0086b0b8;
    func_0x00bcec58(unaff_r11 + -0xf8,unaff_r11 + -0x70,*in_stack_0000007c);
    unaff_s20 = *(float *)(unaff_r11 + -0xf8);
    in_stack_0000003c = (uint)*(float *)(unaff_r11 + -0xf4);
    if (*(uint *)(in_stack_00000090 + 0xc) <= in_stack_0000003c) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    unaff_r6 = (int *)(in_stack_00000090 + in_stack_0000003c * 4 + 0x10);
    iVar8 = *unaff_r6;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(unaff_r11 + -0xf0,iVar8,0);
    unaff_r8 = *(undefined4 *)(unaff_r11 + -0xf0);
    unaff_r10 = *(undefined4 *)(unaff_r11 + -0xec);
    unaff_r9 = *(undefined4 *)(unaff_r11 + -0xe8);
    if (((*(byte *)(*in_stack_00000078 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000078 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(unaff_r11 + -0xa0,unaff_r8,unaff_r10,unaff_r9);
    func_0x00bce058(unaff_r11 + -0xac,0);
    if (((*(byte *)(*in_stack_00000060 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000060 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(unaff_r11 + -0xb8,*(undefined4 *)(unaff_r11 + -0xac),
                    *(undefined4 *)(unaff_r11 + -0xa8),*(undefined4 *)(unaff_r11 + -0xa4));
    func_0x00bcdfb0(unaff_r11 + -0xc4,unaff_r8,unaff_r10,unaff_r9);
    if (((*(byte *)(*in_stack_0000005c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000005c + 0x70) == 0)) {
      func_0x00785150();
    }
    param_1 = func_0x00cf30bc(*(undefined4 *)(unaff_r11 + -0xa0),*(undefined4 *)(unaff_r11 + -0x9c),
                              *(undefined4 *)(unaff_r11 + -0x98),*(undefined4 *)(unaff_r11 + -0xc4))
    ;
    goto code_r0x0086ad24;
  }
  if (((*(byte *)(*in_stack_0000004c + 0xbf) & 2) != 0) &&
     (*(int *)(*in_stack_0000004c + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(unaff_r11 + -0xd0,unaff_r8,unaff_r10,unaff_r9);
  func_0x00bcec64(unaff_r11 + -0xdc,*(undefined4 *)(unaff_r11 + -0xd0),
                  *(undefined4 *)(unaff_r11 + -0xcc),*(undefined4 *)(unaff_r11 + -200));
  func_0x00bce5a4(unaff_r11 + -0x104,unaff_r8,unaff_r10,unaff_r9);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x104);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x100);
  uVar9 = *(undefined4 *)(unaff_r11 + -0xfc);
  func_0x00bce5a4(unaff_r11 + -0x110,uVar7,uVar10,uVar9);
  func_0x00bcec64(unaff_r11 + -0x11c,*(undefined4 *)(unaff_r11 + -0x110),
                  *(undefined4 *)(unaff_r11 + -0x10c),*(undefined4 *)(unaff_r11 + -0x108));
  func_0x00bcdfb0(unaff_r11 + -0x128,in_stack_00000054,in_stack_00000050,in_stack_00000088);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x128);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x124);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x120);
  func_0x00bce5a4(unaff_r11 + -0x138,uVar7,uVar10,uVar9);
  *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x130);
  *(undefined8 *)(unaff_r11 + -0x80) = *(undefined8 *)(unaff_r11 + -0x138);
  func_0x00bce3a0(unaff_r11 + -0x80,0);
  iVar8 = *(int *)(in_stack_00000094 + 0xe8);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce1b4(iVar8,0);
  func_0x00bce040(unaff_r11 + -0x144,unaff_r11 + -0x80,0);
  func_0x00bcdfa4(unaff_r11 + -0x150,*(undefined4 *)(unaff_r11 + -0x144),
                  *(undefined4 *)(unaff_r11 + -0x140),*(undefined4 *)(unaff_r11 + -0x13c));
  func_0x00bcdfb0(unaff_r11 + -0x15c,uVar4,uVar5,uVar6);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x15c);
  if (((*(byte *)(*in_stack_00000028 + 0xbf) & 2) != 0) &&
     (*(int *)(*in_stack_00000028 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x00cf30bc(uVar4,uVar5,uVar6,uVar7);
  if (iVar8 != 0) {
    if (unaff_s20 <= unaff_s18) {
      if (((*(byte *)(*in_stack_00000020 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000020 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x00cf29f8(uVar4,uVar5,uVar6,uVar7);
      if (iVar8 == 0) {
        if (*(uint *)(in_stack_00000090 + 0xc) <= in_stack_0000003c) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        iVar8 = *piStack0000002c;
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce0ac(unaff_r11 + -0x178,iVar8,0);
        *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x170);
        *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x178);
        in_stack_00000058 = 1;
        unaff_s18 = unaff_s20;
      }
    }
    goto LAB_0086b090;
  }
  if (*(uint *)(in_stack_00000090 + 0xc) <= in_stack_0000003c) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar8 = *piStack0000002c;
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(unaff_r11 + -0x168,iVar8,0);
  in_stack_00000058 = 1;
  *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(unaff_r11 + -0x160);
  *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x168);
LAB_0086b0b8:
  func_0x00bcec7c(unaff_r11 + -0x70,**(undefined4 **)(_UNK_0086bc64 + 0x86b0c4));
  iVar8 = *(int *)(in_stack_00000094 + 0x4ec);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0215bd24(iVar8,**(undefined4 **)(_UNK_0086bc6c + 0x86b21c));
  if ((in_stack_00000058 & 1) == 0) {
    if (((*(byte *)(**(int **)(_UNK_0086bc70 + 0x86b2a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc70 + 0x86b2a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce058(unaff_r11 + -0x184,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc74 + 0x86b2e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc74 + 0x86b2e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000188,*(undefined4 *)(unaff_r11 + -0x184),
                    *(undefined4 *)(unaff_r11 + -0x180),*(undefined4 *)(unaff_r11 + -0x17c));
    iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000017c,iVar8,0);
    func_0x01f6da58(&uStack00000170,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    func_0x00bce5a4(&uStack00000158,uStack0000017c,in_stack_00000180,in_stack_00000184);
    uVar6 = in_stack_00000160;
    uVar5 = in_stack_0000015c;
    uVar4 = uStack00000158;
    iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000014c,iVar8,0);
    func_0x01f6da58(&uStack00000140,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000134,uStack00000140,in_stack_00000144,in_stack_00000148);
    func_0x00bcdfb0(&uStack00000128,uStack0000014c,in_stack_00000150,in_stack_00000154);
    uVar10 = in_stack_00000130;
    uVar9 = in_stack_0000012c;
    uVar7 = uStack00000128;
    iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000011c,iVar8,0);
    func_0x01f6d9c8(&uStack00000110,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000104,uStack00000110,in_stack_00000114,in_stack_00000118);
    func_0x00bcdfb0(&uStack000000f8,uStack0000011c,in_stack_00000120,in_stack_00000124);
    uVar3 = in_stack_00000100;
    uVar2 = in_stack_000000fc;
    uVar1 = uStack000000f8;
    iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack000000ec,iVar8,0);
    func_0x01f6d9c8(&uStack000000e0,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack000000d4,uStack000000e0,in_stack_000000e4,in_stack_000000e8);
    func_0x00bce5a4(&uStack000000c8,uStack000000ec,in_stack_000000f0,in_stack_000000f4);
    *(undefined4 *)(unaff_r11 + -0x88) = in_stack_000000d0;
    *(undefined8 *)(unaff_r11 + -0x90) = uStack000000c8;
    iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack000000bc,iVar8,0);
    func_0x01f6da58(&uStack000000b0,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack000000a4,uStack000000b0,in_stack_000000b4,in_stack_000000b8);
    func_0x00bce5a4(&uStack00000098,uVar4,uVar5,uVar6);
    if (((*(byte *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x00cf29f8(uStack000000bc,in_stack_000000c0,in_stack_000000c4,uStack00000098);
    if (iVar8 == 0) {
      iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar8,0);
      func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bce5a4(&uStack00000170,uVar4,uVar5,uVar6);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                              *(undefined4 *)(unaff_r11 + -0x180),
                              *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar8 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar4;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar5;
        *(undefined4 *)(in_stack_0000006c + 1) = uVar6;
        return;
      }
    }
    iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar8,0);
    func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,uVar7,uVar9,uVar10);
    if (((*(byte *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                            *(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
    if (iVar8 == 0) {
      iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar8,0);
      func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bcdfb0(&uStack00000170,uVar7,uVar9,uVar10);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                              *(undefined4 *)(unaff_r11 + -0x180),
                              *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar8 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar7;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar9;
        goto LAB_0086bc48;
      }
    }
    iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar8,0);
    func_0x01f6d9c8(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,uVar1,uVar2,uVar3);
    if (((*(byte *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                            *(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
    if (iVar8 == 0) {
      iVar8 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar8,0);
      func_0x01f6d9c8(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bcdfb0(&uStack00000170,uVar1,uVar2,uVar3);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                              *(undefined4 *)(unaff_r11 + -0x180),
                              *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar8 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar1;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar2;
        uVar10 = uVar3;
LAB_0086bc48:
        *(undefined4 *)(in_stack_0000006c + 1) = uVar10;
        return;
      }
    }
    uVar4 = *(undefined4 *)(unaff_r11 + -0x88);
    uVar11 = *(undefined8 *)(unaff_r11 + -0x90);
  }
  else {
    uVar11 = *(undefined8 *)(unaff_r11 + -0x60);
    uVar4 = *(undefined4 *)(unaff_r11 + -0x58);
  }
  *(undefined4 *)(in_stack_0000006c + 1) = uVar4;
  *in_stack_0000006c = uVar11;
  return;
}


