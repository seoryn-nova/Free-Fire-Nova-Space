/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81B218
 * Type: Player
 * IL2CPP signature: public bool IsUserControlChanged() { }
 * Ghidra function: FF1622_Player_public_bool_IsUserControlChanged_0081B218
 * Function entry: 0081b218
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsUserControlChanged_0081B218(void)

{
  float fVar1;
  int unaff_r4;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  func_0x0079f71c();
  if (((*(byte *)(**(int **)(_UNK_0081b3e4 + 0x81b230) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0081b3e4 + 0x81b230) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = (float)func_0x00bce5bc(uStack00000040,in_stack_00000044,in_stack_00000048,
                                 in_stack_0000004c);
  if (_UNK_0081b3e8 <= fVar1) {
    if ((fVar1 < *(float *)(unaff_r4 + 0x30)) && (*(float *)(unaff_r4 + 0x34) <= 0.0)) {
      return;
    }
    func_0x01f6db78(&uStack00000040);
    if (*(int *)(unaff_r4 + 0x28) == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(**(int **)(_UNK_0081b3ec + 0x81b2e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081b3ec + 0x81b2e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5c8(&uStack00000030,uStack00000040,in_stack_00000044,in_stack_00000048);
    func_0x01f6dbb4();
  }
  return;
}


