/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B710C
 * Type: MatchGameClient
 * IL2CPP signature: public virtual void OnDisconnected(DisconnectedReason reason) { }
 * Ghidra function: FF1622_MatchGameClient_public_virtual_void_OnDisconnected_019B710C
 * Function entry: 019b710c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGameClient_public_virtual_void_OnDisconnected_019B710C(void)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x024f52a4();
  uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_019b738c + 0x19b7138) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019b738c + 0x19b7138) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027af988(uVar3,0);
  if (iVar2 == 0) {
    iVar2 = func_0x02800d00(0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(_UNK_019b7390 + 0x19b7184) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_019b7390 + 0x19b7184) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b7394 + 0x19b71ac));
      cVar1 = *(char *)(unaff_r4 + 0x20);
      uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x2c);
      func_0x007b3b9c(**(undefined4 **)(_UNK_019b7398 + 0x19b71cc),0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x019b76a4(iVar2,uVar4,uVar3,cVar1 != '\0');
    }
    if (*(char *)(unaff_r4 + 0x28) != '\0') {
      iVar2 = **(int **)(_UNK_019b739c + 0x19b7220);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_019b73a0 + 0x19b7248);
      }
      *(undefined4 *)(unaff_r4 + 0xc) = **(undefined4 **)(iVar2 + 0x5c);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_019b73a4 + 0x19b7260) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019b73a4 + 0x19b7260) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b73a8 + 0x19b7288));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if ((*(int *)(iVar2 + 0xc) == 0x11) && (*(char *)(unaff_r4 + 0x23) != '\0')) {
    iVar2 = *(int *)(unaff_r4 + 0x2c);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f584c(iVar2,uVar3,0);
  }
  if (((*(byte *)(**(int **)(_UNK_019b73ac + 0x19b72ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019b73ac + 0x19b72ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_019b73b0 + 0x19b7314));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar2 + 0xc) != 0xe) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x2c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar2 + 0x24f) = 1;
  return;
}


