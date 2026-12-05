/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C88F0
 * Type: GameConfig
 * IL2CPP signature: public static string get_LanguageCheckFlag() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_LanguageCheckFlag_011C88F0
 * Function entry: 011c88f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_LanguageCheckFlag_011C88F0
               (int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x11c88f8) = param_2;
  if (((*(byte *)(**(int **)(_UNK_011c8a60 + 0x11c8900) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8a60 + 0x11c8900) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c46dc();
  if (((*(byte *)(**(int **)(_UNK_011c8a64 + 0x11c8930) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8a64 + 0x11c8930) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c8a68 + 0x11c8958));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_011c8a6c + 0x11c8970),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_011c8a70 + 0x11c899c),uVar3,0);
  uVar4 = func_0x007ade20(**(undefined4 **)(_UNK_011c8a74 + 0x11c89b4));
  func_0x01399c2c(uVar4);
  if (((*(byte *)(**(int **)(_UNK_011c8a7c + 0x11c89e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c8a7c + 0x11c89e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x009958d8(iVar1,uVar3,0,uVar4);
  return;
}


