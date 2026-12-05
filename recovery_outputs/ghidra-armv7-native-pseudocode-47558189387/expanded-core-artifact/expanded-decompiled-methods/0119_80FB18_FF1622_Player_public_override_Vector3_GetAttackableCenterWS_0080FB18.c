/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FB18
 * Type: Player
 * IL2CPP signature: public override Vector3 GetAttackableCenterWS() { }
 * Ghidra function: FF1622_Player_public_override_Vector3_GetAttackableCenterWS_0080FB18
 * Function entry: 0080fb18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_Player_public_override_Vector3_GetAttackableCenterWS_0080FB18(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00c35a58(iVar1,0);
  return iVar1 == 6;
}


