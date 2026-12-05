/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87E434
 * Type: Player
 * IL2CPP signature: protected void Gkbemmw(sbyte l]jgxbG, sbyte TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_void_Gkbemmw_0087E434
 * Function entry: 0087e434
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_Gkbemmw_0087E434(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r8;
  int in_stack_00000024;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    uVar2 = *unaff_r8;
    iVar1 = *(int *)(in_stack_00000024 + 0x544);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bced90(iVar1,uVar2);
  }
  return;
}


