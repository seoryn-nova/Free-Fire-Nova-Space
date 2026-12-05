/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8718D4
 * Type: Player
 * IL2CPP signature: public bool CheckContainerSame(uint JKbhxLn) { }
 * Ghidra function: FF1622_Player_public_bool_CheckContainerSame_008718D4
 * Function entry: 008718d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_CheckContainerSame_008718D4(int param_1)

{
  int unaff_r11;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  *(undefined1 *)(param_1 + 0x8718e0) = 1;
  func_0x01f6d938(unaff_r11 + -0x2c);
  func_0x01f6d9c8(unaff_r11 + -0x38);
  if (((*(byte *)(**(int **)(FF1622_Player_public_ClimbingTrigger_get_CurrentClimbTrigger_00871904 +
                            _UNK_00871a84 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_ClimbingTrigger_get_CurrentClimbTrigger_00871904 +
                         _UNK_00871a84 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_00871a8c + 0x871940) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00871a8c + 0x871940) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(unaff_r11 + -0x44,*(undefined4 *)(unaff_r11 + -0x38),
                  *(undefined4 *)(unaff_r11 + -0x34),*(undefined4 *)(unaff_r11 + -0x30));
  func_0x00bcdfb0(&uStack00000050,*(undefined4 *)(unaff_r11 + -0x2c),
                  *(undefined4 *)(unaff_r11 + -0x28),*(undefined4 *)(unaff_r11 + -0x24));
  func_0x01f6da58(&uStack00000044);
  func_0x00bcdfa4(&uStack00000038,uStack00000044,in_stack_00000048,in_stack_0000004c);
  func_0x00bcdfb0(&uStack0000002c,uStack00000050,in_stack_00000054,in_stack_00000058);
  func_0x00bce058(&uStack00000020,0);
  func_0x00bcdfa4(&uStack00000014,uStack00000020,in_stack_00000024,in_stack_00000028);
  func_0x00bcdfb0();
  return;
}


