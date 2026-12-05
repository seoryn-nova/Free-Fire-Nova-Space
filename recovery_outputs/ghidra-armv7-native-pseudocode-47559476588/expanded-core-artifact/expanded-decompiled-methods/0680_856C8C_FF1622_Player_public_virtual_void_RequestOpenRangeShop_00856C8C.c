/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x856C8C
 * Type: Player
 * IL2CPP signature: public virtual void RequestOpenRangeShop(uint IbUpEoU) { }
 * Ghidra function: FF1622_Player_public_virtual_void_RequestOpenRangeShop_00856C8C
 * Function entry: 00856c8c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_virtual_void_RequestOpenRangeShop_00856C8C(int param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r11;
  undefined4 in_stack_00000094;
  undefined4 uStack00000098;
  
  uStack00000098 = *(undefined4 *)(unaff_r11 + -0x38);
  uVar2 = *(undefined4 *)(unaff_r11 + -0x34);
  func_0x00857738();
  uVar1 = extraout_r1;
  if (param_1 == 0) {
    func_0x0079f71c(0);
    uVar1 = extraout_r1_00;
  }
  func_0x0106d3e0(param_1,uVar1,uStack00000098,uVar2);
  return in_stack_00000094;
}


