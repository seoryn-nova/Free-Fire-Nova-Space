/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x849060
 * Type: Player
 * IL2CPP signature: public H}KEpn GetCombinedWeapon() { }
 * Ghidra function: FF1622_Player_public_H_KEpn_GetCombinedWeapon_00849060
 * Function entry: 00849060
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_H_KEpn_GetCombinedWeapon_00849060(int param_1)

{
  int iVar1;
  int unaff_r11;
  bool in_ZR;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00cf29f8(in_stack_00000048,in_stack_0000004c,in_stack_00000050,in_stack_00000018);
  if (iVar1 == 1) {
    func_0x0086fdf4();
  }
  *(undefined4 *)(unaff_r11 + -0x3c) = 0;
  return;
}


