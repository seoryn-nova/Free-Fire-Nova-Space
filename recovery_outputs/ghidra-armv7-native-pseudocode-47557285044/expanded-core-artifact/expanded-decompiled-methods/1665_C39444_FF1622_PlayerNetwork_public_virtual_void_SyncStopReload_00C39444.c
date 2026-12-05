/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC39444
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncStopReload(aYKdYWt ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncStopReload_00C39444
 * Function entry: 00c39444
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_PlayerNetwork_public_virtual_void_SyncStopReload_00C39444
              (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(_UNK_00c394e8 + 0xc3946c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c394ec + 0xc39480));
    *(undefined1 *)(_UNK_00c394f0 + 0xc39494) = 1;
  }
  iVar1 = func_0x007ade20(**(undefined4 **)
                            (
                            FF1622_PlayerNetwork_public_virtual_void_SyncPlayEmotionAnimation_00C394A0
                            + _UNK_00c394f4));
  func_0x0242fbd4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = param_2;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = param_2;
  }
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  return iVar1;
}


