/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0DE2C
 * Type: Vehicle
 * IL2CPP signature: private void riIS~^q(uint ~||utT, uint tqBPYf) { }
 * Ghidra function: FF1622_Vehicle_private_void_riIS_q_00C0DE2C
 * Function entry: 00c0de2c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_private_void_riIS_q_00C0DE2C(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  iVar1 = func_0x0082b374(param_1,0);
  uVar2 = 0xbf800000;
  if (iVar1 != 0) {
    uVar2 = uRam00c0de4c;
  }
  *(undefined4 *)(unaff_r4 + 0x34) = uVar2;
  return;
}


