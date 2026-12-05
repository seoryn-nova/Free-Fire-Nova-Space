/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA3CC
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlaySkateboardJump() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardJump_012AA3CC
 * Function entry: 012aa3cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardJump_012AA3CC
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = *(int *)(param_1 + 0xfc) != 0;
  iVar1 = 0;
  if (bVar2) {
    iVar1 = *(int *)(param_1 + 0xf8);
  }
  if ((bVar2 && iVar1 != 0) && (iVar1 = func_0x011f1f68(iVar1,param_3,0), iVar1 == 1)) {
    iVar1 = *(int *)(param_1 + 0xfc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00cf0b74(iVar1,param_2,param_3,param_4,0);
  }
  return;
}


