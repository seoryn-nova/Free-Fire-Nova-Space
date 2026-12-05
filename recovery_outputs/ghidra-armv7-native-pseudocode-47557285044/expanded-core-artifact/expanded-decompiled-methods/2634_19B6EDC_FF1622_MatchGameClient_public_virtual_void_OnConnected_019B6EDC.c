/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B6EDC
 * Type: MatchGameClient
 * IL2CPP signature: public virtual void OnConnected(bool result) { }
 * Ghidra function: FF1622_MatchGameClient_public_virtual_void_OnConnected_019B6EDC
 * Function entry: 019b6edc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGameClient_public_virtual_void_OnConnected_019B6EDC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(_UNK_019b6f68 + 0x19b6f08) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_019b6f6c + 0x19b6f1c));
    *(undefined1 *)(_UNK_019b6f70 + 0x19b6f30) = 1;
  }
  iVar1 = func_0x0280a20c(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_019b6f74 + 0x19b6f58));
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  return;
}


