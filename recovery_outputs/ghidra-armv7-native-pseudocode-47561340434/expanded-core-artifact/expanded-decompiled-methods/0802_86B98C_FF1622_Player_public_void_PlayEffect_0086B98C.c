/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86B98C
 * Type: Player
 * IL2CPP signature: public void PlayEffect(ResourceID aM|nVWY, Transform cILuVV{) { }
 * Ghidra function: FF1622_Player_public_void_PlayEffect_0086B98C
 * Function entry: 0086b98c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_PlayEffect_0086B98C(void)

{
  int iVar1;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 uVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int iStack0000000c;
  undefined8 *in_stack_0000006c;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  int in_stack_00000094;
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
  
  uStack00000000 = in_stack_00000168;
  uStack00000004 = in_stack_0000016c;
  uStack00000008 = in_stack_00000074;
  iStack0000000c = unaff_r11 + -0x40;
  iVar1 = func_0x00cf29f8();
  if (iVar1 == 0) {
    *(undefined4 *)in_stack_0000006c = unaff_r8;
    *(undefined4 *)((int)in_stack_0000006c + 4) = in_stack_00000090;
    in_stack_00000078 = in_stack_0000008c;
LAB_0086bc48:
    *(undefined4 *)(in_stack_0000006c + 1) = in_stack_00000078;
  }
  else {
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
    uStack00000000 = 0x3e99999a;
    uStack00000004 = 0;
    func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
    uStack00000000 = uStack0000017c;
    uStack00000004 = in_stack_00000180;
    uStack00000008 = in_stack_00000184;
    iStack0000000c = 0;
    func_0x00bcdfb0(&uStack00000170);
    if (((*(byte *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086bc9c + 0x86ba68) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000000 = in_stack_00000174;
    uStack00000004 = in_stack_00000178;
    uStack00000008 = in_stack_00000074;
    iStack0000000c = unaff_r11 + -0x40;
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
      uStack00000000 = 0x3e99999a;
      uStack00000004 = 0;
      func_0x00bcdfa4(&uStack0000017c,uStack00000188,in_stack_0000018c,in_stack_00000190);
      uStack00000000 = uStack0000017c;
      uStack00000004 = in_stack_00000180;
      uStack00000008 = in_stack_00000184;
      iStack0000000c = 0;
      func_0x00bcdfb0(&uStack00000170);
      uStack00000000 = in_stack_00000088;
      uStack00000004 = in_stack_00000084;
      uStack00000008 = in_stack_00000080;
      iStack0000000c = 0;
      func_0x00bcdfb0(&uStack00000164,uStack00000170,in_stack_00000174,in_stack_00000178);
      if (((*(byte *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086bca4 + 0x86bb98) + 0x70) == 0)) {
        func_0x00785150();
      }
      uStack00000000 = in_stack_00000168;
      uStack00000004 = in_stack_0000016c;
      uStack00000008 = in_stack_00000074;
      iStack0000000c = unaff_r11 + -0x40;
      iVar1 = func_0x00cf29f8(*(undefined4 *)(unaff_r11 + -0x184),
                              *(undefined4 *)(unaff_r11 + -0x180),
                              *(undefined4 *)(unaff_r11 + -0x17c),uStack00000164);
      if (iVar1 == 0) {
        *(undefined4 *)in_stack_0000006c = unaff_r10;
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


