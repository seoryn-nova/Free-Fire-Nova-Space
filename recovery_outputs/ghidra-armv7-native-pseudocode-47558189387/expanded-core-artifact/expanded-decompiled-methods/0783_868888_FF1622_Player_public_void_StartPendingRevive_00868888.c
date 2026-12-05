/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x868888
 * Type: Player
 * IL2CPP signature: public void StartPendingRevive(uint yndbRHH) { }
 * Ghidra function: FF1622_Player_public_void_StartPendingRevive_00868888
 * Function entry: 00868888
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_StartPendingRevive_00868888(void)

{
  undefined4 uVar1;
  
  uVar1 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_00868b84 + 0x86889c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00868b84 + 0x86889c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01362b34(uVar1,0);
  return;
}


