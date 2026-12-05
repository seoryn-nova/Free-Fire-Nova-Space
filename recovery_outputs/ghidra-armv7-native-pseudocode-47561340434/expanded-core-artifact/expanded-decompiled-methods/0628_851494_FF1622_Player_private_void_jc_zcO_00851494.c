/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x851494
 * Type: Player
 * IL2CPP signature: private void jc^zcO{() { }
 * Ghidra function: FF1622_Player_private_void_jc_zcO_00851494
 * Function entry: 00851494
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_jc_zcO_00851494(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000018;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x5a8);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x5ac);
  uStack00000000 = *(undefined4 *)(unaff_r4 + 0x5b0);
  uStack00000008 = *(undefined4 *)(unaff_r4 + 0x5b8);
  uStack0000000c = *(undefined4 *)(unaff_r4 + 0x5bc);
  uStack00000010 = *(undefined4 *)(unaff_r4 + 0x5c0);
  *param_1 = in_d16;
  param_1[1] = in_d17;
  uStack00000018 = 0;
  func_0x00bcead8(&uStack00000030,param_2,uVar1,uVar2);
  uStack00000000 = in_stack_0000003c;
  func_0x01f6dbb4();
  return;
}


