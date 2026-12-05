/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A4E8
 * Type: Player
 * IL2CPP signature: public int get_CurHype() { }
 * Ghidra function: FF1622_Player_public_int_get_CurHype_0087A4E8
 * Function entry: 0087a4e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_int_get_CurHype_0087A4E8(int param_1)

{
  int unaff_r4;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined8 uStack00000030;
  undefined8 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  func_0x019c9670(&uStack00000030,in_stack_00000040,in_stack_00000044,in_stack_00000048);
  *(undefined8 *)(unaff_r4 + 0x188) = uStack00000030;
  *(undefined8 *)(unaff_r4 + 400) = in_stack_00000038;
  func_0x01f6d9c8(&uStack00000024);
  func_0x019c9670(&uStack00000010,uStack00000024,in_stack_00000028,in_stack_0000002c);
  *(undefined8 *)(unaff_r4 + 0x2e4) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 0x2ec) = in_stack_00000018;
  return;
}


