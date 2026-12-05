/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292C28
 * Type: NetworkAIPawn
 * IL2CPP signature: public void set_IsExploding(bool IyxY|Aa) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_set_IsExploding_01292C28
 * Function entry: 01292c28
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_void_set_IsExploding_01292C28(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = *(int **)(iVar1 + 0x14);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x01292c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xe0))(piVar2,param_2,*(undefined4 *)(*piVar2 + 0xe4));
  return;
}


