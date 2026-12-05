/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x880E7C
 * Type: Player
 * IL2CPP signature: public void OnPlayerTotalDamageChanged(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerTotalDamageChanged_00880E7C
 * Function entry: 00880e7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnPlayerTotalDamageChanged_00880E7C(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  if (*(uint *)(unaff_r4 + 0xc) < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_00881020;
  *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
  if (((*(byte *)(**(int **)(iVar1 + 0x880ea8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x880ea8) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_00881024 + 0x880ee0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00881024 + 0x880ee0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01362b34(uVar2,0);
  return;
}


