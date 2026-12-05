/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C43B4
 * Type: GameConfig
 * IL2CPP signature: public static int get_PaymentBundlesReloadInterval() { }
 * Ghidra function: FF1622_GameConfig_public_static_int_get_PaymentBundlesReloadInterval_011C43B4
 * Function entry: 011c43b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_int_get_PaymentBundlesReloadInterval_011C43B4
               (undefined4 param_1)

{
  int unaff_r5;
  
  func_0x01399c2c(param_1);
  if (((*(byte *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c46d4 + 0x11c43e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x009958d8();
  return;
}


