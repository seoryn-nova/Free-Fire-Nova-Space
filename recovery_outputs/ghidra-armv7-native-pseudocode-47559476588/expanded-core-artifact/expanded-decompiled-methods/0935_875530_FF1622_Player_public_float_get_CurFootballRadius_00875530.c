/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x875530
 * Type: Player
 * IL2CPP signature: public float get_CurFootballRadius() { }
 * Ghidra function: FF1622_Player_public_float_get_CurFootballRadius_00875530
 * Function entry: 00875530
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_float_get_CurFootballRadius_00875530(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (((*(byte *)(**(int **)(_UNK_0087600c + 0x875540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087600c + 0x875540) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_00876010 + 0x875570),param_1,0);
  if (((*(byte *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  return;
}


