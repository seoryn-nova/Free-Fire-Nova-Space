/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129A9DC
 * Type: NetworkAIPawn
 * IL2CPP signature: private void gcj[nsK() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_gcj_nsK_0129A9DC
 * Function entry: 0129a9dc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_private_void_gcj_nsK_0129A9DC(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x0292ca78(param_1,0);
  if (((*(byte *)(**(int **)(iRam0129aaa0 + 0x129aa0c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0129aaa0 + 0x129aa0c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027a5c5c(**(undefined4 **)(iRam0129aaa4 + 0x129aa3c),uVar1,0);
  if (((*(byte *)(**(int **)(iRam0129aaa8 + 0x129aa50) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0129aaa8 + 0x129aa50) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01362b34(uVar1,0);
  func_0x0129aafc();
  return;
}


