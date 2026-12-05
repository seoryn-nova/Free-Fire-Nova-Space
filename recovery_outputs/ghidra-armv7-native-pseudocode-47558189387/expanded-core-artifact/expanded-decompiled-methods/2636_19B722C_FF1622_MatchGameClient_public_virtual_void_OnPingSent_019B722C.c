/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B722C
 * Type: MatchGameClient
 * IL2CPP signature: public virtual void OnPingSent(int lastSentTime) { }
 * Ghidra function: FF1622_MatchGameClient_public_virtual_void_OnPingSent_019B722C
 * Function entry: 019b722c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGameClient_public_virtual_void_OnPingSent_019B722C(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_019b73a0 + 0x19b7248);
  }
  *(undefined4 *)(unaff_r4 + 0xc) = **(undefined4 **)(param_1 + 0x5c);
  if (((*(byte *)(**(int **)(_UNK_019b73a4 + 0x19b7260) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019b73a4 + 0x19b7260) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b73a8 + 0x19b7288));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if ((*(int *)(iVar1 + 0xc) == 0x11) && (*(char *)(unaff_r4 + 0x23) != '\0')) {
    iVar1 = *(int *)(unaff_r4 + 0x2c);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f584c(iVar1,uVar2,0);
  }
  if (((*(byte *)(**(int **)(_UNK_019b73ac + 0x19b72ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019b73ac + 0x19b72ec) + 0x70) == 0)) {
    func_0x00785150();
  }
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


