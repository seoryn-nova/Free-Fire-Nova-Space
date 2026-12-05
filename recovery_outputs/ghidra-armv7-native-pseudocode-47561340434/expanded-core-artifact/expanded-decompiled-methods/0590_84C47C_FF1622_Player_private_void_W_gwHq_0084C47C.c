/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84C47C
 * Type: Player
 * IL2CPP signature: private void [W^gwHq(bool inlXAP) { }
 * Ghidra function: FF1622_Player_private_void_W_gwHq_0084C47C
 * Function entry: 0084c47c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_W_gwHq_0084C47C(void)

{
  float fVar1;
  int iVar2;
  int *unaff_r10;
  int unaff_r11;
  undefined8 in_stack_00000050;
  undefined4 in_stack_00000058;
  
  func_0x00bce5a4();
  *(undefined4 *)(unaff_r11 + -0x50) = in_stack_00000058;
  *(undefined8 *)(unaff_r11 + -0x58) = in_stack_00000050;
  fVar1 = (float)func_0x00bce3a0(unaff_r11 + -0x58,0);
  if (3.0 <= fVar1) {
    iVar2 = *unaff_r10;
  }
  else {
    iVar2 = *unaff_r10;
  }
  (**(code **)(iVar2 + 0x778))();
  return;
}


