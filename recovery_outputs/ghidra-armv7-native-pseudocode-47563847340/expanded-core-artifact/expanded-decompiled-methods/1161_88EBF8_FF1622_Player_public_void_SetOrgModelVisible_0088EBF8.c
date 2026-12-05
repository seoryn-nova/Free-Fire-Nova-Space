/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88EBF8
 * Type: Player
 * IL2CPP signature: public void SetOrgModelVisible(bool hjuXXOK) { }
 * Ghidra function: FF1622_Player_public_void_SetOrgModelVisible_0088EBF8
 * Function entry: 0088ebf8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_SetOrgModelVisible_0088EBF8(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027ab8fc(**(undefined4 **)(iRam0088f550 + 0x88ec24));
  if (((*(byte *)(**(int **)(iRam0088f554 + 0x88ec40) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0088f554 + 0x88ec40) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013621f8(uVar1,0);
  return;
}


