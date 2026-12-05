/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BFB64
 * Type: GameConfig
 * IL2CPP signature: public static float get_DurationForEatingChicken() { }
 * Ghidra function: FF1622_GameConfig_public_static_float_get_DurationForEatingChicken_011BFB64
 * Function entry: 011bfb64
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_float_get_DurationForEatingChicken_011BFB64(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  if (((*(byte *)(**(int **)(_UNK_011bfc0c + 0x11bfb74) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bfc0c + 0x11bfb74) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(param_1,0,0);
  if (iVar1 != 1) {
    return;
  }
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c(param_1,0);
  *(int *)(unaff_r4 + 0x2a8) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_011bfc10 + 0x11bfbe8));
  *(undefined4 *)(unaff_r4 + 0x2ac) = uVar2;
  return;
}


