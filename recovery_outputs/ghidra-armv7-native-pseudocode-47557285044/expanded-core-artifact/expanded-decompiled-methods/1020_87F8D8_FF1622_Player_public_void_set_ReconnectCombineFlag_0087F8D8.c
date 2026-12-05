/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87F8D8
 * Type: Player
 * IL2CPP signature: public void set_ReconnectCombineFlag(bool IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_ReconnectCombineFlag_0087F8D8
 * Function entry: 0087f8d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_set_ReconnectCombineFlag_0087F8D8(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x14) = unaff_r4;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


