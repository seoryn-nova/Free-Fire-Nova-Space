/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292C90
 * Type: NetworkAIPawn
 * IL2CPP signature: public bool get_SimTeleport() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_bool_get_SimTeleport_01292C90
 * Function entry: 01292c90
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_NetworkAIPawn_public_bool_get_SimTeleport_01292C90(char *param_1)

{
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam01292ce0 + 0x1292cb0));
    *(undefined1 *)(iRam01292ce4 + 0x1292cc4) = 1;
  }
  return *(undefined4 *)(*(int *)(**(int **)(iRam01292ce8 + 0x1292cd0) + 0x5c) + 0xa4c);
}


