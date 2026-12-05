/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B7668
 * Type: NetworkMessageDispatcher
 * IL2CPP signature: public Type GetCmdType(uint cmd) { }
 * Ghidra function: FF1622_NetworkMessageDispatcher_public_Type_GetCmdType_019B7668
 * Function entry: 019b7668
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_NetworkMessageDispatcher_public_Type_GetCmdType_019B7668
          (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x02920b48(param_1,param_2,0);
  if (iVar1 == 1) {
    func_0x019b6cfc();
  }
  return *(undefined4 *)(unaff_r4 + 0x2c);
}


