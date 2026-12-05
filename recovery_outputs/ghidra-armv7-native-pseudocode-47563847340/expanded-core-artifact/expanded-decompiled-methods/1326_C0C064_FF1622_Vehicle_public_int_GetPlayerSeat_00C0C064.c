/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0C064
 * Type: Vehicle
 * IL2CPP signature: public int GetPlayerSeat({QAb~u Yaq{{Je) { }
 * Ghidra function: FF1622_Vehicle_public_int_GetPlayerSeat_00C0C064
 * Function entry: 00c0c064
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_int_GetPlayerSeat_00C0C064(void)

{
  if (*(char *)(iRam00c0c0e0 + 0xc0c090) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00c0c0e4 + 0xc0c0ac));
    *(undefined1 *)(iRam00c0c0e8 + 0xc0c0c0) = 1;
  }
  **(undefined4 **)(**(int **)(iRam00c0c0ec + 0xc0c0d4) + 0x5c) = 0x42f00000;
  return;
}


