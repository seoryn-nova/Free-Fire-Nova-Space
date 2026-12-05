/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C8B34
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TestAutoChangeClothInGame() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TestAutoChangeClothInGame_011C8B34
 * Function entry: 011c8b34
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_TestAutoChangeClothInGame_011C8B34(void)

{
  undefined4 uVar1;
  
  *(undefined1 *)(_UNK_011c8b84 + 0x11c8b44) = 1;
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c8b88 + 0x11c8b4c));
  func_0x0278fa28(uVar1,0);
  func_0x0079f670(uVar1,0,**(undefined4 **)(_UNK_011c8b8c + 0x11c8b6c));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


