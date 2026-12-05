/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x875530
 * Type: Player
 * IL2CPP signature: public float get_CurFootballRadius() { }
 * Ghidra function: FF1622_Player_public_float_get_CurFootballRadius_00875530
 * Function entry: 00875530
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_float_get_CurFootballRadius_00875530(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (((*(byte *)(**(int **)(iRam0087600c + 0x875540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0087600c + 0x875540) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(iRam00876010 + 0x875570),param_1,0);
  if (((*(byte *)(**(int **)(iRam00876014 + 0x875584) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00876014 + 0x875584) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  return;
}


