/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x169184C
 * Type: LevelVehicle
 * IL2CPP signature: public bool IsEquipped(xLqO{ eq}QwS) { }
 * Ghidra function: FF1622_LevelVehicle_public_bool_IsEquipped_0169184C
 * Function entry: 0169184c
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_LevelVehicle_public_bool_IsEquipped_0169184C(char *param_1)

{
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam016918a0 + 0x169186c));
    *(undefined1 *)(iRam016918a4 + 0x1691880) = 1;
  }
  return *(undefined4 *)(*(int *)(**(int **)(iRam016918a8 + 0x1691890) + 0x5c) + 0x2428);
}


