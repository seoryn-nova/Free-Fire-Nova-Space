/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C475C
 * Type: GameConfig
 * IL2CPP signature: public static bool get_UIWaitingLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_UIWaitingLogVerbose_011C475C
 * Function entry: 011c475c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_GameConfig_public_static_bool_get_UIWaitingLogVerbose_011C475C
                (int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int unaff_r4;
  int *piVar3;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    unaff_r4 = **(int **)(**(int **)(_UNK_011c4810 + 0x11c4780) + 0x5c);
    if (unaff_r4 == 0) {
      unaff_r4 = 0;
      func_0x0079f71c(0);
    }
  }
  piVar1 = (int *)func_0x01f57d60(unaff_r4,0);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (uint)*(byte *)(**(int **)(_UNK_011c4814 + 0x11c47c4) + 0xb8);
    if (uVar2 <= *(byte *)(*piVar1 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar1 + 100) + uVar2 * 4 + -4) !=
          **(int **)(_UNK_011c4814 + 0x11c47c4)) {
        piVar1 = (int *)0x0;
      }
      piVar3 = piVar1;
    }
  }
  return piVar3;
}


