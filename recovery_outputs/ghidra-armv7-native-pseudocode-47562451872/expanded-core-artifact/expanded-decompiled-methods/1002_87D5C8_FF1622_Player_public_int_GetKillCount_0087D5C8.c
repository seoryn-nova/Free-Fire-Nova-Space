/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87D5C8
 * Type: Player
 * IL2CPP signature: public int GetKillCount() { }
 * Ghidra function: FF1622_Player_public_int_GetKillCount_0087D5C8
 * Function entry: 0087d5c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_int_GetKillCount_0087D5C8(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (*(uint *)(unaff_r6 + 0xc) < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x18) = unaff_r4;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


