/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C01E0
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestPaymentActivityImageUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestPaymentActivityImageUrl_011C01E0
 * Function entry: 011c01e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestPaymentActivityImageUrl_011C01E0(void)

{
  int iVar1;
  int unaff_r4;
  
  func_0x00d40370();
  iVar1 = *(int *)(unaff_r4 + 0x310);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(_UNK_01209dfc + 0x1209dac) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01209e00 + 0x1209dc0),0);
    *(undefined1 *)(_UNK_01209e04 + 0x1209dd4) = 1;
  }
  func_0x012093d0(iVar1,0);
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  return;
}


