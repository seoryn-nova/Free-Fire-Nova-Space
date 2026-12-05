/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C0FC0
 * Type: GameConfig
 * IL2CPP signature: public static uint get_PrepareForNavigatePos() { }
 * Ghidra function: FF1622_GameConfig_public_static_uint_get_PrepareForNavigatePos_011C0FC0
 * Function entry: 011c0fc0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_uint_get_PrepareForNavigatePos_011C0FC0
               (int *param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uStack00000004;
  
  if (*param_1 != **(int **)(param_2 + 0x11c0fc8)) {
    func_0x007d5514(&uStack00000004,*(undefined4 *)(*param_1 + 0x20));
    uVar1 = func_0x007a0650(uStack00000004);
    param_1 = (int *)0x0;
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(&uStack00000004);
  }
  *(int **)(unaff_r4 + 0x28) = param_1;
  return;
}


