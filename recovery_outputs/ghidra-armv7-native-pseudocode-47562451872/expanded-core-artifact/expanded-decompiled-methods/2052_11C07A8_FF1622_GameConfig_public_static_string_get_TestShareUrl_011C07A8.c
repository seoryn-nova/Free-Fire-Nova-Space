/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C07A8
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestShareUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestShareUrl_011C07A8
 * Function entry: 011c07a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_TestShareUrl_011C07A8(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  undefined4 uVar2;
  
  iVar1 = *(int *)(unaff_r4 + 0x2b0);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = *(undefined4 *)(unaff_r6 + 0x60);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x60) = uVar2;
  iVar1 = *(int *)(unaff_r4 + 0x2b0);
  uVar2 = *(undefined4 *)(unaff_r6 + 100);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 100) = uVar2;
  return;
}


