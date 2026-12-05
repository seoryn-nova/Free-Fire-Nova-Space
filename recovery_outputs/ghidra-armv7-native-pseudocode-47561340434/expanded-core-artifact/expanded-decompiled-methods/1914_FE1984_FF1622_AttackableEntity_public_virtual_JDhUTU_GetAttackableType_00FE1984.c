/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE1984
 * Type: AttackableEntity
 * IL2CPP signature: public virtual JDhUTU^ GetAttackableType() { }
 * Ghidra function: FF1622_AttackableEntity_public_virtual_JDhUTU_GetAttackableType_00FE1984
 * Function entry: 00fe1984
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_AttackableEntity_public_virtual_JDhUTU_GetAttackableType_00FE1984(void)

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


