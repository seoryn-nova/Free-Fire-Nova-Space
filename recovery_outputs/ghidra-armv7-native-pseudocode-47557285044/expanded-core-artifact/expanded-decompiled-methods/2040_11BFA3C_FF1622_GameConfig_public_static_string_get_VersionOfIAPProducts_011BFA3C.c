/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BFA3C
 * Type: GameConfig
 * IL2CPP signature: public static string get_VersionOfIAPProducts() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_VersionOfIAPProducts_011BFA3C
 * Function entry: 011bfa3c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_GameConfig_public_static_string_get_VersionOfIAPProducts_011BFA3C
          (undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint unaff_r6;
  undefined4 uStack0000000c;
  
  if ((unaff_r6 < param_4) || (*(int *)(*(int *)(param_2 + 100) + param_4 * 4 + -4) != param_3)) {
    func_0x007d5514(&uStack0000000c,*(undefined4 *)(param_2 + 0x20));
    uVar1 = func_0x007a0650(uStack0000000c);
    param_1 = 0;
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(&uStack0000000c);
  }
  return param_1;
}


