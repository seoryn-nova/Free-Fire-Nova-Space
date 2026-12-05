/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129A9DC
 * Type: NetworkAIPawn
 * IL2CPP signature: private void gcj[nsK() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_gcj_nsK_0129A9DC
 * Function entry: 0129a9dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_private_void_gcj_nsK_0129A9DC(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x0292ca78(param_1,0);
  if (((*(byte *)(**(int **)(_UNK_0129aaa0 + 0x129aa0c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129aaa0 + 0x129aa0c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027a5c5c(**(undefined4 **)(_UNK_0129aaa4 + 0x129aa3c),uVar1,0);
  if (((*(byte *)(**(int **)(_UNK_0129aaa8 + 0x129aa50) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129aaa8 + 0x129aa50) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01362b34(uVar1,0);
  func_0x0129aafc();
  return;
}


