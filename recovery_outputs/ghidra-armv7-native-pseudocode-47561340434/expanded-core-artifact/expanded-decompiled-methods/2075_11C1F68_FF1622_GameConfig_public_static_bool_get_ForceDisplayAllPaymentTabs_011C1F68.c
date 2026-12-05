/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C1F68
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ForceDisplayAllPaymentTabs() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ForceDisplayAllPaymentTabs_011C1F68
 * Function entry: 011c1f68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_ForceDisplayAllPaymentTabs_011C1F68
               (undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  bool in_ZR;
  undefined4 uStack00000004;
  
  if (!in_ZR) {
    func_0x007d5514(&uStack00000004,*(undefined4 *)(param_2 + 0x20));
    uVar1 = func_0x007a0650(uStack00000004);
    param_1 = 0;
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(&uStack00000004);
  }
  *(undefined4 *)(unaff_r4 + 0x28) = param_1;
  return;
}


