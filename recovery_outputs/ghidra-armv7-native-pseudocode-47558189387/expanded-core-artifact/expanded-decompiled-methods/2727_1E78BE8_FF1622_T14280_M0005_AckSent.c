/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E78BE8
 * Type: UDPReliableTracking
 * IL2CPP signature: public void AckSent(ushort sequenceID) { }
 * Ghidra function: FF1622_T14280_M0005_AckSent
 * Function entry: 01e78be8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_T14280_M0005_AckSent(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack00000008;
  
  if (param_2 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)();
    return;
  }
  piVar1 = (int *)func_0x0058f04c();
  iVar2 = *piVar1;
  func_0x0058f058();
  func_0x0216dd40(&uStack00000008,**(undefined4 **)(_UNK_01e78c64 + 0x1e78c0c));
  if (iVar2 != 0) {
    func_0x0079f670(iVar2,0,0);
  }
  return;
}


