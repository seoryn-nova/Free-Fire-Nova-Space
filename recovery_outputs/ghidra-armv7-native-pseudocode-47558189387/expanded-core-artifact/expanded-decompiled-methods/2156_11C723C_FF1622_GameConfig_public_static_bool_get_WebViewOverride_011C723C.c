/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C723C
 * Type: GameConfig
 * IL2CPP signature: public static bool get_WebViewOverride() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_WebViewOverride_011C723C
 * Function entry: 011c723c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_WebViewOverride_011C723C(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  if (*(char *)(_UNK_011c7330 + 0x11c7274) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c7334 + 0x11c7288));
    *(undefined1 *)(_UNK_011c7338 + 0x11c729c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_011c733c + 0x11c72a4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c733c + 0x11c72a4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c7340 + 0x11c72cc));
  uStack_14 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined4 *)(*param_1 + 0x18c));
  uVar2 = func_0x007add8c(**(undefined4 **)(_UNK_011c7344 + 0x11c72f8),&uStack_14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f96de4(iVar1,uVar2,0);
  return;
}


