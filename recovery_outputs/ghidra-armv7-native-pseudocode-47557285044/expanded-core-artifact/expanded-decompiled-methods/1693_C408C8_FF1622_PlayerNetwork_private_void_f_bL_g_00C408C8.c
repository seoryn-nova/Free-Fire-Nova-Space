/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC408C8
 * Type: PlayerNetwork
 * IL2CPP signature: private void f{bL^g^(float zTgWKB, Vector3 RvOJF{, Vector3 `SqB[Z, Vector3 DFWw^nb) { }
 * Ghidra function: FF1622_PlayerNetwork_private_void_f_bL_g_00C408C8
 * Function entry: 00c408c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_private_void_f_bL_g_00C408C8(void)

{
  int unaff_r4;
  int unaff_r5;
  
  func_0x0079f71c();
  func_0x00fc0378();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0378();
  *(int *)(unaff_r4 + 0x34) = unaff_r5;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return;
}


