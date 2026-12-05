/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B65F4
 * Type: MatchGameClient
 * IL2CPP signature: public void .ctor(ISessionHanlder sessionHanlder) { }
 * Ghidra function: FF1622_MatchGameClient_public_void_ctor_019B65F4
 * Function entry: 019b65f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGameClient_public_void_ctor_019B65F4(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = **(undefined4 **)(_UNK_019b6688 + 0x19b661c);
  if (*(char *)(_UNK_0136226c + 0x1362210) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01362270 + 0x1362224),0);
    *(undefined1 *)(_UNK_01362274 + 0x1362238) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_01362278 + 0x1362240) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01362278 + 0x1362240) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_0136e6f4 + 0x136e624) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0136e6f8 + 0x136e638));
    *(undefined1 *)(_UNK_0136e6fc + 0x136e64c) = 1;
  }
  iVar1 = **(int **)(_UNK_0136e700 + 0x136e654);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0136e704 + 0x136e67c);
  }
  if (**(char **)(iVar1 + 0x5c) == '\0') {
    return;
  }
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x0136e190(uVar2);
  func_0x0136e2bc();
  if (((*(byte *)(**(int **)(_UNK_0136e708 + 0x136e6c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0136e708 + 0x136e6c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_0280ca54 + 0x280c964) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0280ca58 + 0x280c978),0,0);
    *(undefined1 *)(_UNK_0280ca5c + 0x280c98c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0280ca60 + 0x280c994) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0280ca60 + 0x280c994) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  piVar3 = (int *)func_0x0280bc94();
  if (piVar3 == (int *)0x0) {
    func_0x02aecb3c(0);
  }
  iVar1 = *piVar3;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
          **(int **)(_UNK_0280ca64 + 0x280c9d8)) {
        puVar4 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xd8);
        goto LAB_0280ca2c;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x02aeca64(piVar3,**(int **)(_UNK_0280ca64 + 0x280c9d8),3);
LAB_0280ca2c:
  (*(code *)*puVar4)(piVar3,2,uVar2,0,puVar4[1]);
  return;
}


