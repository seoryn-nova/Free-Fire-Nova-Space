/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8897E0
 * Type: Player
 * IL2CPP signature: private static bool tMRZGX(GameObject OvVn`fc, bool wqTuwxJ) { }
 * Ghidra function: FF1622_Player_private_static_bool_tMRZG_X_008897E0
 * Function entry: 008897e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_static_bool_tMRZG_X_008897E0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  uStack00000004 = 0;
  func_0x00bcdfa4(unaff_r11 + -0x58,param_2,in_stack_00000018,in_stack_00000014);
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x58);
  uStack00000004 = *(undefined4 *)(unaff_r11 + -0x54);
  func_0x00bcdfb0(unaff_r11 + -100);
  if (((*(byte *)(**(int **)(_UNK_00889d30 + 0x889828) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d30 + 0x889828) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
  uStack00000004 = *(undefined4 *)(unaff_r11 + -0x5c);
  iVar1 = func_0x00cf29f8();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r11 + -0x2c);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x40);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    if (((*(byte *)(**(int **)(_UNK_00889d34 + 0x8898a8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d34 + 0x8898a8) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000000 = uVar4;
    uStack00000004 = uVar2;
    func_0x00bcdfb0(unaff_r11 + -0x58,uVar5,uVar6,uVar3);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x58);
    unaff_r5 = in_stack_0000003c;
    unaff_r7 = in_stack_00000040;
  }
  if (((*(byte *)(**(int **)(_UNK_00889d38 + 0x889918) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d38 + 0x889918) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000004 = 0;
  func_0x00bcdfa4(unaff_r11 + -0x58,in_stack_00000028,in_stack_00000024,in_stack_00000020);
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x58);
  uStack00000004 = *(undefined4 *)(unaff_r11 + -0x54);
  func_0x00bcdfb0(unaff_r11 + -100,unaff_r7,unaff_r5);
  if (((*(byte *)(**(int **)(_UNK_00889d3c + 0x889980) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d3c + 0x889980) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
  uStack00000004 = *(undefined4 *)(unaff_r11 + -0x5c);
  iVar1 = func_0x00cf29f8(unaff_r7,unaff_r5);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r11 + -0x2c);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x40);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    if (((*(byte *)(**(int **)(_UNK_00889d40 + 0x889a00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d40 + 0x889a00) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000000 = uVar4;
    uStack00000004 = uVar2;
    func_0x00bcdfb0(unaff_r11 + -0x58,uVar5,uVar6,uVar3);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x58);
    unaff_r5 = in_stack_0000003c;
    unaff_r7 = in_stack_00000040;
  }
  if (((*(byte *)(**(int **)(_UNK_00889d44 + 0x889a70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d44 + 0x889a70) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000004 = 0;
  func_0x00bcdfa4(unaff_r11 + -0x58,in_stack_00000034,in_stack_00000030,in_stack_0000002c);
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x58);
  uStack00000004 = *(undefined4 *)(unaff_r11 + -0x54);
  func_0x00bcdfb0(unaff_r11 + -100,unaff_r7,unaff_r5);
  if (((*(byte *)(**(int **)(_UNK_00889d48 + 0x889ad8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d48 + 0x889ad8) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = *(undefined4 *)(unaff_r11 + -0x60);
  uStack00000004 = *(undefined4 *)(unaff_r11 + -0x5c);
  iVar1 = func_0x00cf29f8(unaff_r7,unaff_r5);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r11 + -0x2c);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x40);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    if (((*(byte *)(**(int **)(_UNK_00889d4c + 0x889b5c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d4c + 0x889b5c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000000 = uVar4;
    uStack00000004 = uVar2;
    func_0x00bcdfb0(unaff_r11 + -0x58,uVar5,uVar6,uVar3);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x58);
  }
  func_0x00bce904(unaff_r11 + -0x48,0);
  if (((*(byte *)(**(int **)(_UNK_00889d50 + 0x889bcc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00889d50 + 0x889bcc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(unaff_r11 + -0x58,0);
  uStack00000000 = 0;
  iVar1 = func_0x00bcedf0(unaff_r11 + -0x48,*(undefined4 *)(unaff_r11 + -0x58),
                          *(undefined4 *)(unaff_r11 + -0x54),*(undefined4 *)(unaff_r11 + -0x50));
  if (iVar1 == 0) {
    if (in_stack_00000038 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(unaff_r11 + -0x58,in_stack_00000038,0);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x44);
    uVar6 = *(undefined4 *)(unaff_r11 + -0x40);
    if (((*(byte *)(**(int **)(_UNK_00889d54 + 0x889c44) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00889d54 + 0x889c44) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000004 = 0;
    func_0x00bcdfa4(unaff_r11 + -100,uVar3,uVar5,uVar6);
    uStack00000000 = *(undefined4 *)(unaff_r11 + -100);
    uStack00000004 = *(undefined4 *)(unaff_r11 + -0x60);
    func_0x00bcdfb0(unaff_r11 + -0x70,*(undefined4 *)(unaff_r11 + -0x58),
                    *(undefined4 *)(unaff_r11 + -0x54),*(undefined4 *)(unaff_r11 + -0x50));
    if (in_stack_00000038 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000000 = 0;
    func_0x00bce01c(in_stack_00000038,*(undefined4 *)(unaff_r11 + -0x70),
                    *(undefined4 *)(unaff_r11 + -0x6c),*(undefined4 *)(unaff_r11 + -0x68));
  }
  iVar1 = *(int *)(unaff_r11 + -0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0770(iVar1,0);
  return;
}


