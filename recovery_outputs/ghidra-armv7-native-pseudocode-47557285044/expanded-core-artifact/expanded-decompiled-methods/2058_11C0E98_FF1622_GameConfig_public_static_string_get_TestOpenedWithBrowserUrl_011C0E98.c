/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C0E98
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestOpenedWithBrowserUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestOpenedWithBrowserUrl_011C0E98
 * Function entry: 011c0e98
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestOpenedWithBrowserUrl_011C0E98(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_4;
  
  if (*(char *)(_UNK_011c0f04 + 0x11c0ea4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c0f08 + 0x11c0eb8));
    *(undefined1 *)(_UNK_011c0f0c + 0x11c0ecc) = 1;
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c0f10 + 0x11c0ed4));
  func_0x023ce4f8(uVar1);
  if (*(char *)(_UNK_011c1038 + 0x11c0f34) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c103c + 0x11c0f48));
    *(undefined1 *)(_UNK_011c1040 + 0x11c0f5c) = 1;
  }
  iVar2 = **(int **)(_UNK_011c1044 + 0x11c0f64);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_011c1048 + 0x11c0f8c);
  }
  piVar3 = (int *)func_0x0298cfdc(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x28),uVar1,0);
  iVar2 = *(int *)(**(int **)(_UNK_011c104c + 0x11c0fb4) + 0x5c);
  piVar4 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == **(int **)(_UNK_011c1050 + 0x11c0fc8)) {
      piVar4 = piVar3;
    }
    else {
      func_0x007d5514(&uStack_4,*(undefined4 *)(*piVar3 + 0x20));
      uVar1 = func_0x007a0650(uStack_4);
      func_0x0079f670(uVar1,0,0);
      func_0x007dba24(&uStack_4);
      piVar4 = (int *)0x0;
    }
  }
  *(int **)(iVar2 + 0x28) = piVar4;
  return;
}


