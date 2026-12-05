/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8113A0
 * Type: Player
 * IL2CPP signature: public bool get_IsPendingRevive() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsPendingRevive_008113A0
 * Function entry: 008113a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsPendingRevive_008113A0(void)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  return *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
}


