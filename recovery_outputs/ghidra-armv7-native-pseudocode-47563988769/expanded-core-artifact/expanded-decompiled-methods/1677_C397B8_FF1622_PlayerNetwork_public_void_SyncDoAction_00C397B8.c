/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC397B8
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncDoAction(xu~ZN~G ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncDoAction_00C397B8
 * Function entry: 00c397b8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetwork_public_void_SyncDoAction_00C397B8(undefined4 param_1)

{
  if (*(char *)(iRam00c39820 + 0xc397d0) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00c39824 + 0xc397e4));
    *(undefined1 *)(iRam00c39828 + 0xc397f8) = 1;
  }
  func_0x00ff0e30(param_1,**(undefined4 **)(iRam00c3982c + 0xc39808),1,1,0);
  return;
}


