/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88F9B4
 * Type: Player
 * IL2CPP signature: private void WfHfvb(Vector3 cC|iom) { }
 * Ghidra function: FF1622_T04694_M1104_Wf_Hfvb
 * Function entry: 0088f9b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_T04694_M1104_Wf_Hfvb(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x00c68130(param_1,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x204);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6e900(iVar1,1,0);
  return;
}


