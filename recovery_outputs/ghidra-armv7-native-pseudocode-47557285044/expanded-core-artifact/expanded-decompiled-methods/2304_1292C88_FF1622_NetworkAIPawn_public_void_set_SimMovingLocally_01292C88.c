/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292C88
 * Type: NetworkAIPawn
 * IL2CPP signature: public void set_SimMovingLocally(bool IyxY|Aa) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_set_SimMovingLocally_01292C88
 * Function entry: 01292c88
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkAIPawn_public_void_set_SimMovingLocally_01292C88(void)

{
  if (FF1622_NetworkAIPawn_public_bool_get_SimTeleport_01292C90[_UNK_01292cdc + 4] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_01292ce0 + 0x1292cb0));
    *(undefined1 *)(_UNK_01292ce4 + 0x1292cc4) = 1;
  }
  return *(undefined4 *)(*(int *)(**(int **)(_UNK_01292ce8 + 0x1292cd0) + 0x5c) + 0xa4c);
}


