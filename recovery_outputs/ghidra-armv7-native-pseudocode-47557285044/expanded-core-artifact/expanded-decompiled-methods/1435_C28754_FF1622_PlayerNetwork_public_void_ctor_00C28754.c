/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28754
 * Type: PlayerNetwork
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_ctor_00C28754
 * Function entry: 00c28754
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetwork_public_void_ctor_00C28754(int *param_1)

{
  int *piVar1;
  uint unaff_r4;
  
  (**(code **)(*param_1 + 0x140))(param_1,(unaff_r4 & 0x7f) >> 6,*(undefined4 *)(*param_1 + 0x144));
  piVar1 = (int *)func_0x00c29094();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x140))(piVar1,(unaff_r4 & 7) >> 2,*(undefined4 *)(*piVar1 + 0x144));
  }
  piVar1 = (int *)func_0x00c29094();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00c287b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x140))(piVar1,(unaff_r4 & 0xf) >> 3,*(undefined4 *)(*piVar1 + 0x144));
  return;
}


