/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88F9AC
 * Type: Player
 * IL2CPP signature: public Dictionary<byte, uint> GetPlayerSelectedAttributes() { }
 * Ghidra function: FF1622_Player_public_Dictionary_byte_uint_GetPlayerSelectedAttributes_0088F9AC
 * Function entry: 0088f9ac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_Dictionary_byte_uint_GetPlayerSelectedAttributes_0088F9AC(void)

{
  int iVar1;
  int unaff_r4;
  
  func_0x0079f71c();
  iVar1 = func_0x00c68130();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x204);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6e900(iVar1,1,0);
  return;
}


