/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FB14
 * Type: Player
 * IL2CPP signature: public void EnableCrossWindowEffect(bool K`OUvI) { }
 * Ghidra function: FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14
 * Function entry: 0080fb14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00c35a58(iVar1,0);
  return iVar1 == 6;
}


