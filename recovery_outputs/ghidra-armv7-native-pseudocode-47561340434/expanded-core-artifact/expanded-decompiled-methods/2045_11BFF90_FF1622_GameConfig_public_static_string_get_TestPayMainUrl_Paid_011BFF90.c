/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BFF90
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestPayMainUrl_Paid() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestPayMainUrl_Paid_011BFF90
 * Function entry: 011bff90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_GameConfig_public_static_string_get_TestPayMainUrl_Paid_011BFF90(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r11;
  
  iVar2 = *param_1;
  uVar3 = (uint)*(byte *)(**(int **)(param_2 + 0x11bff98) + 0xb8);
  if ((*(byte *)(iVar2 + 0xb8) < uVar3) ||
     (*(int *)(*(int *)(iVar2 + 100) + uVar3 * 4 + -4) != **(int **)(param_2 + 0x11bff98))) {
    func_0x007d5514(unaff_r11 + -0x18,*(undefined4 *)(iVar2 + 0x20));
    uVar1 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x18));
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(unaff_r11 + -0x18);
  }
  func_0x011bf570();
  iVar2 = func_0x00fe6050();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x008685d4(iVar2);
  return 1;
}


