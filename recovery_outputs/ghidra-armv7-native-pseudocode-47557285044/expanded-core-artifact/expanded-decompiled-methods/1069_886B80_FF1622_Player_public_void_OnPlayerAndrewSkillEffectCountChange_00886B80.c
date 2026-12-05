/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x886B80
 * Type: Player
 * IL2CPP signature: public void OnPlayerAndrewSkillEffectCountChange(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerAndrewSkillEffectCountChange_00886B80
 * Function entry: 00886b80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_void_OnPlayerAndrewSkillEffectCountChange_00886B80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00c35a58(iVar1,0);
  uVar2 = 1;
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x66c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00c35a58(iVar1,0);
    if (iVar1 != 1) {
      iVar1 = *(int *)(param_1 + 0x66c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = 0;
      iVar1 = func_0x00c35a58(iVar1,0);
      if (iVar1 == 9) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


