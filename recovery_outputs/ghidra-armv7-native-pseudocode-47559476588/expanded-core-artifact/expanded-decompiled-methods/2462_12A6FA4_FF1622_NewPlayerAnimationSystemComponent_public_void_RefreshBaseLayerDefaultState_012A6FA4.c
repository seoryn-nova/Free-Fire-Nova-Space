/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A6FA4
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void RefreshBaseLayerDefaultState() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_RefreshBaseLayerDefaultState_012A6FA4
 * Function entry: 012a6fa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


bool FF1622_NewPlayerAnimationSystemComponent_public_void_RefreshBaseLayerDefaultState_012A6FA4
               (int param_1)

{
  int iVar1;
  int unaff_r4;
  
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00e76624(param_1,0);
  if (iVar1 != 0x21) {
    return false;
  }
  iVar1 = *(int *)(unaff_r4 + 0xf8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  return *(int *)(iVar1 + 8) == 2;
}


