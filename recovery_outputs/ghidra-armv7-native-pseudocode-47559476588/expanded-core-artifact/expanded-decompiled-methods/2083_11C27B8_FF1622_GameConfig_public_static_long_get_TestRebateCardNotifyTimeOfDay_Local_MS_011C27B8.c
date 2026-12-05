/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C27B8
 * Type: GameConfig
 * IL2CPP signature: public static long get_TestRebateCardNotifyTimeOfDay_Local_MS() { }
 * Ghidra function: FF1622_GameConfig_public_static_long_get_TestRebateCardNotifyTimeOfDay_Local_MS_011C27B8
 * Function entry: 011c27b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_long_get_TestRebateCardNotifyTimeOfDay_Local_MS_011C27B8(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  
  func_0x027c3ed4();
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01399ce0();
  if (iVar1 != 0) {
    iVar2 = *(int *)(unaff_r4 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399b90(iVar2,iVar1,**(undefined4 **)(_UNK_011c286c + 0x11c2814));
  }
  return;
}


