/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB52858
 * Type: PlayerReaper
 * IL2CPP signature: private void iJnQvv(ushort IltNSGB, ushort ~|qSSm) { }
 * Ghidra function: FF1622_PlayerReaper_private_void_iJnQ_vv_00B52858
 * Function entry: 00b52858
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_private_void_iJnQ_vv_00B52858(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x14) = param_1;
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
    func_0x0079f71c(0);
  }
  else {
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  return;
}


