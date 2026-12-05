/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x871FAC
 * Type: Player
 * IL2CPP signature: public void RequestEndClimb() { }
 * Ghidra function: FF1622_Player_public_void_RequestEndClimb_00871FAC
 * Function entry: 00871fac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_Player_public_void_RequestEndClimb_00871FAC(void)

{
  int iVar1;
  int unaff_r4;
  bool in_ZR;
  
  if (((in_ZR) && (iVar1 = func_0x0082241c(), iVar1 == 0)) &&
     (iVar1 = func_0x00808cc0(), iVar1 == 0)) {
    return *(int *)(unaff_r4 + 0x108) != 0;
  }
  return false;
}


