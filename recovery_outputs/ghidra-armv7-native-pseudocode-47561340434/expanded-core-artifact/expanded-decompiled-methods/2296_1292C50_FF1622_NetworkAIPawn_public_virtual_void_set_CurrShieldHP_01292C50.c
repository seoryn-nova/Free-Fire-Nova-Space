/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292C50
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void set_CurrShieldHP(int IyxY|Aa) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_set_CurrShieldHP_01292C50
 * Function entry: 01292c50
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_virtual_void_set_CurrShieldHP_01292C50(void)

{
  int unaff_r5;
  int *piVar1;
  
  piVar1 = *(int **)(unaff_r5 + 0x14);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x01292c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xe0))(piVar1);
  return;
}


