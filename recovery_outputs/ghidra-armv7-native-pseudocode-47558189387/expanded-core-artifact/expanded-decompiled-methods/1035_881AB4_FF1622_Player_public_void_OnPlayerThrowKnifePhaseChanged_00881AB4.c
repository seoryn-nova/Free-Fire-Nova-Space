/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x881AB4
 * Type: Player
 * IL2CPP signature: public void OnPlayerThrowKnifePhaseChanged(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerThrowKnifePhaseChanged_00881AB4
 * Function entry: 00881ab4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnPlayerThrowKnifePhaseChanged_00881AB4(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar2;
  
  if (param_1 == 1) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x5c4);
    if (((*(byte *)(**(int **)(_UNK_00881b2c + 0x881acc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00881b2c + 0x881acc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar2,0,0);
    if (iVar1 != 0) {
      return;
    }
    *(undefined4 *)(unaff_r4 + 0x580) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x57c) = unaff_r5;
  }
  return;
}


