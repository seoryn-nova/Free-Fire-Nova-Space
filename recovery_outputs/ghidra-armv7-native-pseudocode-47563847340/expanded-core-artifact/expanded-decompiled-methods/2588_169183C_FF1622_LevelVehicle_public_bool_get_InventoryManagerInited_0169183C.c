/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x169183C
 * Type: LevelVehicle
 * IL2CPP signature: public bool get_InventoryManagerInited() { }
 * Ghidra function: FF1622_LevelVehicle_public_bool_get_InventoryManagerInited_0169183C
 * Function entry: 0169183c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_LevelVehicle_public_bool_get_InventoryManagerInited_0169183C(void)

{
  if (FF1622_LevelVehicle_public_bool_IsEquipped_0169184C[iRam0169189c + 4] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(iRam016918a0 + 0x169186c));
    *(undefined1 *)(iRam016918a4 + 0x1691880) = 1;
  }
  return *(undefined4 *)(*(int *)(**(int **)(iRam016918a8 + 0x1691890) + 0x5c) + 0x2428);
}


