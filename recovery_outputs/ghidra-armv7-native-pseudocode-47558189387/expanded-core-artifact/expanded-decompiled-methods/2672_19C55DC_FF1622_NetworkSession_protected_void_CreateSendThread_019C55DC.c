/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19C55DC
 * Type: NetworkSession
 * IL2CPP signature: protected void CreateSendThread(ThreadStart threadFunc) { }
 * Ghidra function: FF1622_NetworkSession_protected_void_CreateSendThread_019C55DC
 * Function entry: 019c55dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkSession_protected_void_CreateSendThread_019C55DC(int *param_1)

{
  undefined4 uVar1;
  byte unaff_r4;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_019c567c + 0x19c5610));
  if (((*(byte *)(**(int **)(_UNK_019c5680 + 0x19c5624) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019c5680 + 0x19c5624) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c0a80(uVar1);
  *(byte *)(*(int *)(**(int **)(_UNK_019c5684 + 0x19c5658) + 0x5c) + 8) = unaff_r4 ^ 1;
  return;
}


