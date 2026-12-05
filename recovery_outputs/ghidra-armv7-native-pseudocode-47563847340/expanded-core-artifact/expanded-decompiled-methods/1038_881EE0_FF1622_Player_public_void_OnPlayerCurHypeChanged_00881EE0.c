/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x881EE0
 * Type: Player
 * IL2CPP signature: public void OnPlayerCurHypeChanged(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerCurHypeChanged_00881EE0
 * Function entry: 00881ee0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_Player_public_void_OnPlayerCurHypeChanged_00881EE0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  if (*(char *)(iRam00881f94 + 0x881f00) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00881f98 + 0x881f14));
    *(undefined1 *)(iRam00881f9c + 0x881f28) = 1;
  }
  fVar2 = *(float *)(param_1 + 0x574);
  iVar1 = **(int **)(iRam00881fa0 + 0x881f3c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam00881fa4 + 0x881f68);
  }
  return param_2 < fVar2 + *(float *)(*(int *)(iVar1 + 0x5c) + 0x210) * fRam00881fa8;
}


