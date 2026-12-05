/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A4E0
 * Type: Player
 * IL2CPP signature: public sc GetStartFireState() { }
 * Ghidra function: FF1622_Player_public_sc_GetStartFireState_0087A4E0
 * Function entry: 0087a4e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_sc_GetStartFireState_0087A4E0(int param_1,uint param_2)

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
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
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


