/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2C0F8
 * Type: PlayerAnimComponent
 * IL2CPP signature: public bool IsPlayingCustomAnim() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_bool_IsPlayingCustomAnim_00C2C0F8
 * Function entry: 00c2c0f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_bool_IsPlayingCustomAnim_00C2C0F8
               (int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x027b2a90(**(undefined4 **)(param_1 + 0xc2c104),param_2,0);
  if (((*(byte *)(**(int **)(iRam00c2c244 + 0xc2c118) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2c244 + 0xc2c118) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  return;
}


