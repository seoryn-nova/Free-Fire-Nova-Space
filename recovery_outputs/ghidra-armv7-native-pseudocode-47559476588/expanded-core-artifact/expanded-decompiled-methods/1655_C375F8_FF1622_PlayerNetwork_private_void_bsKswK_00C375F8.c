/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC375F8
 * Type: PlayerNetwork
 * IL2CPP signature: private void bsKswK(uint mhjcwm) { }
 * Ghidra function: FF1622_PlayerNetwork_private_void_bsKswK_00C375F8
 * Function entry: 00c375f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FF1622_PlayerNetwork_private_void_bsKswK_00C375F8(void)

{
  float fVar1;
  int unaff_r4;
  bool in_ZR;
  float fVar2;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_00c37674 + 0xc37608));
    *(undefined1 *)(_UNK_00c37678 + 0xc3761c) = 1;
  }
  fVar2 = *(float *)(unaff_r4 + 0xc);
  fVar1 = (float)func_0x02a00d20(0);
  if (((*(byte *)(**(int **)(_UNK_00c3767c + 0xc37638) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c3767c + 0xc37638) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar2 = fVar2 - fVar1;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  return fVar2;
}


