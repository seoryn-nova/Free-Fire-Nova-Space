/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x861F58
 * Type: Player
 * IL2CPP signature: public virtual bool RequestUseBattleFlag() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestUseBattleFlag_00861F58
 * Function entry: 00861f58
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_RequestUseBattleFlag_00861F58(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  func_0x00785150();
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x3e4);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0ec5c(iVar1,0,0);
    if (*(int *)(unaff_r4 + 0x394) != 0) {
      if (((*(byte *)(**(int **)(_UNK_00862038 + 0x861fb0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00862038 + 0x861fb0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      uVar2 = *(undefined4 *)(unaff_r4 + 0x394);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01731684(iVar1,uVar2,1,0);
      *(undefined4 *)(unaff_r4 + 0x394) = 0;
    }
    func_0x0085ebe0();
  }
  return;
}


