/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x169183C
 * Type: LevelVehicle
 * IL2CPP signature: public bool get_InventoryManagerInited() { }
 * Ghidra function: FF1622_LevelVehicle_public_bool_get_InventoryManagerInited_0169183C
 * Function entry: 0169183c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_LevelVehicle_public_bool_get_InventoryManagerInited_0169183C(void)

{
  if (FF1622_LevelVehicle_public_bool_IsEquipped_0169184C[_UNK_0169189c + 4] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_016918a0 + 0x169186c));
    *(undefined1 *)(_UNK_016918a4 + 0x1691880) = 1;
  }
  return *(undefined4 *)(*(int *)(**(int **)(_UNK_016918a8 + 0x1691890) + 0x5c) + 0x2428);
}


