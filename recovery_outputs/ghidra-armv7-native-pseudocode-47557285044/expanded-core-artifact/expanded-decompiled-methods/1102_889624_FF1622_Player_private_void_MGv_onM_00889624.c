/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x889624
 * Type: Player
 * IL2CPP signature: private void MGvonM() { }
 * Ghidra function: FF1622_Player_private_void_MGv_onM_00889624
 * Function entry: 00889624
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_MGv_onM_00889624(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r11;
  undefined8 uVar11;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  undefined4 in_stack_00000068;
  undefined4 uStack0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  
  func_0x00bcdfa4();
  uVar1 = *(undefined4 *)(unaff_r11 + -0x58);
  uVar2 = *(undefined4 *)(unaff_r11 + -0x54);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x50);
  uVar8 = *(undefined4 *)(unaff_r11 + -0x38);
  uVar9 = *(undefined4 *)(unaff_r11 + -0x34);
  uVar10 = *(undefined4 *)(unaff_r11 + -0x30);
  func_0x00bce058(unaff_r11 + -100,0);
  func_0x00bce064(unaff_r11 + -0x70,uVar8,uVar9,uVar10);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x70);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x6c);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x68);
  func_0x00bcdfa4(&uStack0000006c);
  uVar10 = in_stack_00000074;
  uVar9 = in_stack_00000070;
  uVar8 = uStack0000006c;
  func_0x00886c0c();
  func_0x00bcdfec(&uStack00000060,0);
  *(undefined4 *)(unaff_r11 + -0x40) = in_stack_00000068;
  *(undefined8 *)(unaff_r11 + -0x48) = uStack00000060;
  func_0x00bcdfa4(&uStack00000054,*(undefined4 *)(unaff_r11 + -0x38),
                  *(undefined4 *)(unaff_r11 + -0x34),*(undefined4 *)(unaff_r11 + -0x30));
  func_0x00bcdfb0(&uStack00000048,in_stack_00000040,in_stack_0000003c);
  if (((*(byte *)(**(int **)(_UNK_00889d28 + 0x889734) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d28 + 0x889734) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00cf29f8(in_stack_00000040,in_stack_0000003c);
  if (iVar4 == 1) {
    iVar4 = *(int *)(unaff_r11 + -0x2c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar11 = *(undefined8 *)(iVar4 + 0x20);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(iVar4 + 0x28);
    *(undefined8 *)(unaff_r11 + -0x48) = uVar11;
  }
  if (((*(byte *)(**(int **)(_UNK_00889d2c + 0x8897c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d2c + 0x8897c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(unaff_r11 + -0x58,uVar1,uVar2,uVar3);
  func_0x00bcdfb0(unaff_r11 + -100,in_stack_00000040,in_stack_0000003c);
  if (((*(byte *)(**(int **)(_UNK_00889d30 + 0x889828) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d30 + 0x889828) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00cf29f8(in_stack_00000040,in_stack_0000003c);
  if (iVar4 == 1) {
    uVar2 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x40);
    if (*(int *)(unaff_r11 + -0x2c) == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(**(int **)(_UNK_00889d34 + 0x8898a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d34 + 0x8898a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfb0(unaff_r11 + -0x58,uVar2,uVar3,uVar1);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x58);
  }
  if (((*(byte *)(**(int **)(_UNK_00889d38 + 0x889918) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d38 + 0x889918) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(unaff_r11 + -0x58,uVar5,uVar6,uVar7);
  func_0x00bcdfb0(unaff_r11 + -100,in_stack_00000040,in_stack_0000003c);
  if (((*(byte *)(**(int **)(_UNK_00889d3c + 0x889980) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d3c + 0x889980) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00cf29f8(in_stack_00000040,in_stack_0000003c);
  if (iVar4 == 1) {
    uVar2 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x40);
    if (*(int *)(unaff_r11 + -0x2c) == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(**(int **)(_UNK_00889d40 + 0x889a00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d40 + 0x889a00) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfb0(unaff_r11 + -0x58,uVar2,uVar3,uVar1);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x58);
  }
  if (((*(byte *)(**(int **)(_UNK_00889d44 + 0x889a70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d44 + 0x889a70) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(unaff_r11 + -0x58,uVar8,uVar9,uVar10);
  func_0x00bcdfb0(unaff_r11 + -100,in_stack_00000040,in_stack_0000003c);
  if (((*(byte *)(**(int **)(_UNK_00889d48 + 0x889ad8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d48 + 0x889ad8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00cf29f8(in_stack_00000040,in_stack_0000003c);
  if (iVar4 == 1) {
    uVar9 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar10 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x40);
    if (*(int *)(unaff_r11 + -0x2c) == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(**(int **)(_UNK_00889d4c + 0x889b5c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d4c + 0x889b5c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfb0(unaff_r11 + -0x58,uVar9,uVar10,uVar8);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x58);
  }
  func_0x00bce904(unaff_r11 + -0x48,0);
  if (((*(byte *)(**(int **)(_UNK_00889d50 + 0x889bcc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d50 + 0x889bcc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(unaff_r11 + -0x58,0);
  iVar4 = func_0x00bcedf0(unaff_r11 + -0x48,*(undefined4 *)(unaff_r11 + -0x58),
                          *(undefined4 *)(unaff_r11 + -0x54),*(undefined4 *)(unaff_r11 + -0x50));
  if (iVar4 == 0) {
    if (in_stack_00000038 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(unaff_r11 + -0x58,in_stack_00000038,0);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar9 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar10 = *(undefined4 *)(unaff_r11 + -0x40);
    if (((*(byte *)(**(int **)(_UNK_00889d54 + 0x889c44) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d54 + 0x889c44) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(unaff_r11 + -100,uVar8,uVar9,uVar10);
    func_0x00bcdfb0(unaff_r11 + -0x70,*(undefined4 *)(unaff_r11 + -0x58),
                    *(undefined4 *)(unaff_r11 + -0x54),*(undefined4 *)(unaff_r11 + -0x50));
    if (in_stack_00000038 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce01c(in_stack_00000038,*(undefined4 *)(unaff_r11 + -0x70),
                    *(undefined4 *)(unaff_r11 + -0x6c),*(undefined4 *)(unaff_r11 + -0x68));
  }
  iVar4 = *(int *)(unaff_r11 + -0x2c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0770(iVar4,0);
  return;
}


