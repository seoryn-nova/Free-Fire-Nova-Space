/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C1790
 * Type: GameConfig
 * IL2CPP signature: public static bool get_PaymentBundleEnabled() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_PaymentBundleEnabled_011C1790
 * Function entry: 011c1790
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_PaymentBundleEnabled_011C1790(void)

{
  int unaff_r4;
  int iVar1;
  
  FUN_02813134();
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a8b0(iVar1,0,0);
  return;
}


