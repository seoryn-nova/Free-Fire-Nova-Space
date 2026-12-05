/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815E80
 * Type: Player
 * IL2CPP signature: protected void ~kxq[() { }
 * Ghidra function: FF1622_Player_protected_void_k_xq_00815E80
 * Function entry: 00815e80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_protected_void_k_xq_00815E80(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined1 *)(param_1 + 0x815e88) = param_2;
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00815ee8 + 0x815e94));
  func_0x0242fbd4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = unaff_r5;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = unaff_r5;
  }
  *(undefined4 *)(iVar1 + 0xc) = unaff_r4;
  return iVar1;
}


