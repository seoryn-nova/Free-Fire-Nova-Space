/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87336C
 * Type: Player
 * IL2CPP signature: public void set_FoldWingItemWearing(eGHwBLs IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_FoldWingItemWearing_0087336C
 * Function entry: 0087336c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_set_FoldWingItemWearing_0087336C(void)

{
  undefined4 uVar1;
  undefined4 uStack00000008;
  
  func_0x01ee6898();
  uVar1 = func_0x007add8c(**(undefined4 **)(iRam00876008 + 0x87552c),&uStack00000008);
  if (((*(byte *)(**(int **)(iRam0087600c + 0x875540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0087600c + 0x875540) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(iRam00876010 + 0x875570),uVar1,0);
  if (((*(byte *)(**(int **)(iRam00876014 + 0x875584) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00876014 + 0x875584) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  return;
}


