/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292C80
 * Type: NetworkAIPawn
 * IL2CPP signature: public bool get_SimMovingLocally() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_bool_get_SimMovingLocally_01292C80
 * Function entry: 01292c80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_NetworkAIPawn_public_bool_get_SimMovingLocally_01292C80(int param_1)

{
  *(undefined1 *)(param_1 + 0x3c) = 1;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return param_1;
}


