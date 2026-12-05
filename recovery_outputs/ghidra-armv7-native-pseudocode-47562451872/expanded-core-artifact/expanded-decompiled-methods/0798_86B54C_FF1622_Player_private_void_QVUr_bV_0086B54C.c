/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86B54C
 * Type: Player
 * IL2CPP signature: private void QVUr[bV() { }
 * Ghidra function: FF1622_Player_private_void_QVUr_bV_0086B54C
 * Function entry: 0086b54c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_QVUr_bV_0086B54C(void)

{
  int iVar1;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 uVar2;
  undefined4 in_stack_00000068;
  undefined8 *in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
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
  undefined8 in_stack_000000c8;
  undefined4 in_stack_000000d0;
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
  
  func_0x00bce5a4();
  *(undefined4 *)(unaff_r11 + -0x88) = in_stack_000000d0;
  *(undefined8 *)(unaff_r11 + -0x90) = in_stack_000000c8;
  iVar1 = *(int *)(unaff_r9 + 0x2cc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack000000bc,iVar1,0);
  func_0x01f6da58(&uStack000000b0);
  func_0x00bcdfa4(&uStack000000a4,uStack000000b0,in_stack_000000b4,in_stack_000000b8);
  func_0x00bce5a4(&uStack00000098);
  if (((*(byte *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc7c + 0x86b5ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00cf29f8(uStack000000bc,in_stack_000000c0,in_stack_000000c4,uStack00000098);
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar1,0);
    func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc80 + 0x86b68c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bce5a4(&uStack00000170);
    func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    if (((*(byte *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc84 + 0x86b71c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                            *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
    if (iVar1 == 0) {
      *(undefined4 *)in_stack_0000006c = unaff_r7;
      *(undefined4 *)((int)in_stack_0000006c + 4) = unaff_r8;
      *(undefined4 *)(in_stack_0000006c + 1) = unaff_r10;
      return;
    }
  }
  iVar1 = *(int *)(in_stack_00000094 + 0x2cc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(unaff_r11 + -0x184,iVar1,0);
  func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
  if (((*(byte *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc88 + 0x86b7c8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
  func_0x00bcdfb0(&uStack00000170,in_stack_00000068,in_stack_00000090,in_stack_0000008c);
  if (((*(byte *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086bc8c + 0x86b82c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                          *(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar1,0);
    func_0x01f6da58(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc90 + 0x86b8d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,in_stack_00000068,in_stack_00000090,in_stack_0000008c);
    func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
    if (((*(byte *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc94 + 0x86b960) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                            *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
    if (iVar1 != 0) goto LAB_0086b9bc;
    *(undefined4 *)in_stack_0000006c = in_stack_00000068;
    *(undefined4 *)((int)in_stack_0000006c + 4) = in_stack_00000090;
    in_stack_00000078 = in_stack_0000008c;
LAB_0086bc48:
    *(undefined4 *)(in_stack_0000006c + 1) = in_stack_00000078;
  }
  else {
LAB_0086b9bc:
    iVar1 = *(int *)(in_stack_00000094 + 0x2cc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(unaff_r11 + -0x184,iVar1,0);
    func_0x01f6d9c8(&uStack00000188,in_stack_00000094,0);
    if (((*(byte *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc98 + 0x86ba04) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    func_0x00bcdfb0(&uStack00000170,in_stack_00000070,in_stack_0000007c,in_stack_00000078);
    if (((*(byte *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),*(undefined4 *)(unaff_r11 + -0x180),
                            *(undefined4 *)(unaff_r11 + -0x17c),uStack00000170);
    if (iVar1 == 0) {
      iVar1 = *(int *)(in_stack_00000094 + 0x2cc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(unaff_r11 + -0x184,iVar1,0);
      func_0x01f6d9c8(&uStack00000188,in_stack_00000094,0);
      if (((*(byte *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bca0 + 0x86bb08) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      func_0x00bcdfb0(&uStack00000170,in_stack_00000070,in_stack_0000007c,in_stack_00000078);
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                              *(undefined4 *)(unaff_r11 + -0x180),
                              *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar1 == 0) {
        *(undefined4 *)in_stack_0000006c = in_stack_00000070;
        *(undefined4 *)((int)in_stack_0000006c + 4) = in_stack_0000007c;
        goto LAB_0086bc48;
      }
    }
    uVar2 = *(undefined8 *)(unaff_r11 + -0x90);
    *(undefined4 *)(in_stack_0000006c + 1) = *(undefined4 *)(unaff_r11 + -0x88);
    *in_stack_0000006c = uVar2;
  }
  return;
}


