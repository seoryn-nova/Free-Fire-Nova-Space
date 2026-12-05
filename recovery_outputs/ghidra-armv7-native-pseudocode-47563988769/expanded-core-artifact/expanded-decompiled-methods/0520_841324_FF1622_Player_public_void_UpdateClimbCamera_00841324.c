/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x841324
 * Type: Player
 * IL2CPP signature: public void UpdateClimbCamera(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_void_UpdateClimbCamera_00841324
 * Function entry: 00841324
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_Player_public_void_UpdateClimbCamera_00841324(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  uStack00000008 = in_stack_00000000;
  if (*(char *)(iRam00881ba0 + 0x881b48) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00881ba4 + 0x881b5c));
    *(undefined1 *)(iRam00881ba8 + 0x881b70) = 1;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return false;
  }
  iVar1 = func_0x01f24450(*(int *)(param_1 + 0x20),0xc,**(undefined4 **)(iRam00881bac + 0x881b84));
  return iVar1 != 0;
}


