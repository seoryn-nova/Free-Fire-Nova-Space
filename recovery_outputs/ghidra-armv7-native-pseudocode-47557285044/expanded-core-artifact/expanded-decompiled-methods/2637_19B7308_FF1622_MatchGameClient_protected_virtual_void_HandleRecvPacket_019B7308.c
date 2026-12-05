/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B7308
 * Type: MatchGameClient
 * IL2CPP signature: protected virtual void HandleRecvPacket() { }
 * Ghidra function: FF1622_MatchGameClient_protected_virtual_void_HandleRecvPacket_019B7308
 * Function entry: 019b7308
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGameClient_protected_virtual_void_HandleRecvPacket_019B7308(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b73b0 + 0x19b7314));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar1 + 0xc) != 0xe) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar1 + 0x24f) = 1;
  return;
}


