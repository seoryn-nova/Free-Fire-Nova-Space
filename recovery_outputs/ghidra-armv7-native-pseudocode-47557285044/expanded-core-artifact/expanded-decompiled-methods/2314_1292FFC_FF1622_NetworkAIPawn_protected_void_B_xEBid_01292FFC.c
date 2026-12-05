/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292FFC
 * Type: NetworkAIPawn
 * IL2CPP signature: protected void B{xEBid(Transform yOY[vZi) { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_void_B_xEBid_01292FFC
 * Function entry: 01292ffc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_protected_void_B_xEBid_01292FFC(void)

{
  int unaff_r4;
  int *piVar1;
  
  piVar1 = *(int **)(unaff_r4 + 0x18);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x01293028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x100))(piVar1,*(undefined4 *)(*piVar1 + 0x104));
  return;
}


