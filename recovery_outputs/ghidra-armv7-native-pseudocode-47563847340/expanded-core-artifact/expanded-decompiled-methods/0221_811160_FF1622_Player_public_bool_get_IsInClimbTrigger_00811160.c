/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x811160
 * Type: Player
 * IL2CPP signature: public bool get_IsInClimbTrigger() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInClimbTrigger_00811160
 * Function entry: 00811160
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsInClimbTrigger_00811160(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  uVar1 = func_0x00bcdfe0();
  uVar1 = func_0x0081119c(uVar1,uVar1,**(undefined4 **)(iRam00811198 + 0x811170));
  *(undefined4 *)(unaff_r4 + 0x2b8) = uVar1;
  return *(undefined4 *)(unaff_r4 + 0x2b8);
}


