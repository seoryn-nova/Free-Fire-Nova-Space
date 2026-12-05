/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84EBE0
 * Type: Player
 * IL2CPP signature: private bool UWse}dS() { }
 * Ghidra function: FF1622_Player_private_bool_UWse_dS_0084EBE0
 * Function entry: 0084ebe0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_bool_UWse_dS_0084EBE0(undefined4 param_1)

{
  undefined4 *in_r3;
  int unaff_r10;
  int unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined8 uStack00000030;
  undefined8 in_stack_00000038;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  uStack00000018 = 0;
  uStack00000000 = in_stack_00000050;
  uStack00000004 = in_stack_00000020;
  uStack00000010 = in_stack_00000024;
  uStack00000014 = param_1;
  func_0x00bcead8(&uStack00000030,*in_r3,in_r3[1],in_r3[2]);
  *(undefined8 *)(unaff_r11 + -0x40) = uStack00000030;
  *(undefined8 *)(unaff_r11 + -0x38) = in_stack_00000038;
  func_0x00bce5e0(&uStack00000044,unaff_r11 + -0x40,0);
  if (unaff_r10 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  uStack00000004 = 0;
  func_0x00bceae4();
  uStack00000000 = 0;
  func_0x00bce010(unaff_r11 + -0x50);
  if (unaff_r10 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  func_0x00bceaf0();
  return;
}


