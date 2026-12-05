/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8817E8
 * Type: Player
 * IL2CPP signature: public void OnPlayerODFactionChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerODFactionChanged_008817E8
 * Function entry: 008817e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_OnPlayerODFactionChanged_008817E8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  
  uVar1 = func_0x0167bdcc(param_1,0);
  if (((*(byte *)(**(int **)(_UNK_008818d0 + 0x881800) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008818d0 + 0x881800) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dc554(0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x00d3ee2c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0119dbc0(iVar2,uVar1,uVar3,0);
  if (iVar2 == 0) {
    unaff_r4 = 0;
  }
  return unaff_r4;
}


