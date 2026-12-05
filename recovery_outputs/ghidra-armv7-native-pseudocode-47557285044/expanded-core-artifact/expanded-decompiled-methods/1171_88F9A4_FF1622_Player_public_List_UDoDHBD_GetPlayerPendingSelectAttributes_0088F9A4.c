/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88F9A4
 * Type: Player
 * IL2CPP signature: public List<UDoDHBD> GetPlayerPendingSelectAttributes() { }
 * Ghidra function: FF1622_Player_public_List_UDoDHBD_GetPlayerPendingSelectAttributes_0088F9A4
 * Function entry: 0088f9a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_List_UDoDHBD_GetPlayerPendingSelectAttributes_0088F9A4(void)

{
  int iVar1;
  int unaff_r4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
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


