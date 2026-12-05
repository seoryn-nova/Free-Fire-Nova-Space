/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8819D8
 * Type: Player
 * IL2CPP signature: public void OnPlayerPVEKillCountChanged(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerPVEKillCountChanged_008819D8
 * Function entry: 008819d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnPlayerPVEKillCountChanged_008819D8(void)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)func_0x00820544();
  if (piVar1 != (int *)0x0) {
    uVar2 = (uint)*(byte *)(**(int **)(_UNK_00881a64 + 0x8819f8) + 0xb8);
    if ((uVar2 <= *(byte *)(*piVar1 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar1 + 100) + uVar2 * 4 + -4) == **(int **)(_UNK_00881a64 + 0x8819f8)))
    {
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar1 + 0x140))(piVar1,*(undefined4 *)(*piVar1 + 0x144));
    }
  }
  return;
}


