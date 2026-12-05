/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB529D0
 * Type: PlayerReaper
 * IL2CPP signature: public uint GetEquipSetIndex() { }
 * Ghidra function: FF1622_PlayerReaper_public_uint_GetEquipSetIndex_00B529D0
 * Function entry: 00b529d0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_PlayerReaper_public_uint_GetEquipSetIndex_00B529D0(char *param_1)

{
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00b52a20 + 0xb529f0));
    *(undefined1 *)(iRam00b52a24 + 0xb52a04) = 1;
  }
  return *(undefined4 *)(*(int *)(**(int **)(iRam00b52a28 + 0xb52a10) + 0x5c) + 0x5e8);
}


