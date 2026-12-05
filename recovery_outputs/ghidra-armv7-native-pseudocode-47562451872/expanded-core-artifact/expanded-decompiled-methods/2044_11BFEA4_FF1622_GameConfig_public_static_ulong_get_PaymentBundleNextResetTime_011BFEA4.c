/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BFEA4
 * Type: GameConfig
 * IL2CPP signature: public static ulong get_PaymentBundleNextResetTime() { }
 * Ghidra function: FF1622_GameConfig_public_static_ulong_get_PaymentBundleNextResetTime_011BFEA4
 * Function entry: 011bfea4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_GameConfig_public_static_ulong_get_PaymentBundleNextResetTime_011BFEA4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r11;
  
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    uVar3 = (uint)*(byte *)(**(int **)(_UNK_011c0054 + 0x11bfeb8) + 0xb8);
    if ((*(byte *)(iVar2 + 0xb8) < uVar3) ||
       (*(int *)(*(int *)(iVar2 + 100) + uVar3 * 4 + -4) != **(int **)(_UNK_011c0054 + 0x11bfeb8)))
    {
      func_0x007d5514(unaff_r11 + -0x14,*(undefined4 *)(iVar2 + 0x20));
      uVar1 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x14));
      func_0x0079f670(uVar1,0,0);
      func_0x007dba24(unaff_r11 + -0x14);
    }
  }
  func_0x011bf570();
  iVar2 = func_0x00fe6050();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x008685d4(iVar2);
  return 1;
}


