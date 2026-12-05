/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE197C
 * Type: AttackableEntity
 * IL2CPP signature: public virtual uint GetAttackableID() { }
 * Ghidra function: FF1622_AttackableEntity_public_virtual_uint_GetAttackableID_00FE197C
 * Function entry: 00fe197c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_AttackableEntity_public_virtual_uint_GetAttackableID_00FE197C(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar1;
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x60) = uVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 100) = uVar1;
    func_0x0079f71c(0);
  }
  else {
    uVar1 = func_0x01f271b0();
    *(undefined4 *)(unaff_r4 + 100) = uVar1;
  }
  uVar1 = func_0x01f271b0();
  *(undefined4 *)(unaff_r4 + 0x68) = uVar1;
  return;
}


