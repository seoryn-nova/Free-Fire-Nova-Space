/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86B178
 * Type: Player
 * IL2CPP signature: public void PlayChangeClothEffect() { }
 * Ghidra function: FF1622_T04694_M0632_PlayChangeClothEffect
 * Function entry: 0086b178
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_T04694_M0632_PlayChangeClothEffect(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int unaff_r11;
  undefined8 uVar12;
  uint in_stack_00000058;
  undefined8 *in_stack_0000006c;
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
  
  if (param_2 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(param_1);
    return;
  }
  piVar8 = (int *)func_0x0058f04c();
  iVar11 = *piVar8;
  func_0x0058f058();
  func_0x00bcec7c(unaff_r11 + -0x70,**(undefined4 **)(_UNK_0086bc68 + 0x86b1d8));
  if (iVar11 != 0) {
    func_0x0079f670(iVar11,0,0);
  }
  iVar11 = *(int *)(in_stack_00000094 + 0x4ec);
  if (iVar11 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0215bd24(iVar11,**(undefined4 **)(_UNK_0086bc6c + 0x86b21c));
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
    iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000017c,iVar11,0);
    func_0x01f6da58(&uStack00000170,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    func_0x00bce5a4(&uStack00000158,uStack0000017c,in_stack_00000180,in_stack_00000184);
    uVar7 = in_stack_00000160;
    uVar6 = in_stack_0000015c;
    uVar9 = uStack00000158;
    iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000014c,iVar11,0);
    func_0x01f6da58(&uStack00000140,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000134,uStack00000140,in_stack_00000144,in_stack_00000148);
    func_0x00bcdfb0(&uStack00000128,uStack0000014c,in_stack_00000150,in_stack_00000154);
    uVar10 = in_stack_00000130;
    uVar5 = in_stack_0000012c;
    uVar4 = uStack00000128;
    iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack0000011c,iVar11,0);
    func_0x01f6d9c8(&uStack00000110,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack00000104,uStack00000110,in_stack_00000114,in_stack_00000118);
    func_0x00bcdfb0(&uStack000000f8,uStack0000011c,in_stack_00000120,in_stack_00000124);
    uVar3 = in_stack_00000100;
    uVar2 = in_stack_000000fc;
    uVar1 = uStack000000f8;
    iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack000000ec,iVar11,0);
    func_0x01f6d9c8(&uStack000000e0,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack000000d4,uStack000000e0,in_stack_000000e4,in_stack_000000e8);
    func_0x00bce5a4(&uStack000000c8,uStack000000ec,in_stack_000000f0,in_stack_000000f4);
    *(undefined4 *)(unaff_r11 + -0x88) = in_stack_000000d0;
    *(undefined8 *)(unaff_r11 + -0x90) = uStack000000c8;
    iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack000000bc,iVar11,0);
    func_0x01f6da58(&uStack000000b0,in_stack_00000094,0);
    func_0x00bcdfa4(&uStack000000a4,uStack000000b0,in_stack_000000b4,in_stack_000000b8);
    func_0x00bce5a4(&uStack00000098,uVar9,uVar6,uVar7);
    if (((*(byte *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x00cf29f8(uStack000000bc,in_stack_000000c0,in_stack_000000c4,uStack00000098);
    if (iVar11 == 0) {
      iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar11,0);
      func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bce5a4(&uStack00000170,uVar9,uVar6,uVar7);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar11 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                               *(undefined4 *)(unaff_r11 + -0x180),
                               *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar11 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar9;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar6;
        *(undefined4 *)(in_stack_0000006c + 1) = uVar7;
        return;
      }
    }
    iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar11,0);
    func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,uVar4,uVar5,uVar10);
    if (((*(byte *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar11 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180)
                             ,*(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
    if (iVar11 == 0) {
      iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar11,0);
      func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bcdfb0(&uStack00000170,uVar4,uVar5,uVar10);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar11 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                               *(undefined4 *)(unaff_r11 + -0x180),
                               *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar11 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar4;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar5;
        goto LAB_0086bc48;
      }
    }
    iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar11 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar11,0);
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
    iVar11 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180)
                             ,*(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
    if (iVar11 == 0) {
      iVar11 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar11,0);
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
      iVar11 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                               *(undefined4 *)(unaff_r11 + -0x180),
                               *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar11 == 0) {
        *(undefined4 *)in_stack_0000006c = uVar1;
        *(undefined4 *)((int)in_stack_0000006c + 4) = uVar2;
        uVar10 = uVar3;
LAB_0086bc48:
        *(undefined4 *)(in_stack_0000006c + 1) = uVar10;
        return;
      }
    }
    uVar9 = *(undefined4 *)(unaff_r11 + -0x88);
    uVar12 = *(undefined8 *)(unaff_r11 + -0x90);
  }
  else {
    uVar12 = *(undefined8 *)(unaff_r11 + -0x60);
    uVar9 = *(undefined4 *)(unaff_r11 + -0x58);
  }
  *(undefined4 *)(in_stack_0000006c + 1) = uVar9;
  *in_stack_0000006c = uVar12;
  return;
}


