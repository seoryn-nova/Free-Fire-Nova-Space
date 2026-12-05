/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87336C
 * Type: Player
 * IL2CPP signature: public void set_FoldWingItemWearing(eGHwBLs IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_FoldWingItemWearing_0087336C
 * Function entry: 0087336c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_FoldWingItemWearing_0087336C(void)

{
  undefined4 uVar1;
  undefined4 uStack00000008;
  
  func_0x01ee6898();
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00876008 + 0x87552c),&uStack00000008);
  if (((*(byte *)(**(int **)(_UNK_0087600c + 0x875540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087600c + 0x875540) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_00876010 + 0x875570),uVar1,0);
  if (((*(byte *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  return;
}


