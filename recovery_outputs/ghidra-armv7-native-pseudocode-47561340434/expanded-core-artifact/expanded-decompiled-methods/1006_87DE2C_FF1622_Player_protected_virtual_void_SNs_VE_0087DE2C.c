/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87DE2C
 * Type: Player
 * IL2CPP signature: protected virtual void SNsVE(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_SNs_VE_0087DE2C
 * Function entry: 0087de2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_protected_virtual_void_SNs_VE_0087DE2C(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(_UNK_0087de90 + 0x87de40) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0087de94 + 0x87de54));
    *(undefined1 *)(_UNK_0087de98 + 0x87de68) = 1;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  uVar1 = func_0x01f240c4(*(int *)(param_1 + 0x20),0x1d,**(undefined4 **)(_UNK_0087de9c + 0x87de7c))
  ;
  return uVar1;
}


