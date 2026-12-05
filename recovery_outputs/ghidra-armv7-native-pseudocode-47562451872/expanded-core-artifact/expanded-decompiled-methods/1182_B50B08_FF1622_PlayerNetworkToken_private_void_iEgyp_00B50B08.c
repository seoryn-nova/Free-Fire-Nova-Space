/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB50B08
 * Type: PlayerNetworkToken
 * IL2CPP signature: private void iEgyp[|(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_PlayerNetworkToken_private_void_iEgyp_00B50B08
 * Function entry: 00b50b08
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetworkToken_private_void_iEgyp_00B50B08(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x34) = param_1;
  func_0x0079f71c(0);
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
    func_0x0079f71c(0);
  }
  else {
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x40) = uVar1;
  return;
}


