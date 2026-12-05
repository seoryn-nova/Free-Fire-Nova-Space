/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84E70C
 * Type: Player
 * IL2CPP signature: public void StartJumpOffAirTransporter() { }
 * Ghidra function: FF1622_Player_public_void_StartJumpOffAirTransporter_0084E70C
 * Function entry: 0084e70c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_StartJumpOffAirTransporter_0084E70C(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r8;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01f6da58(&uStack0000001c);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394();
  uVar1 = func_0x00820f84();
  if (((unaff_r4 & uVar1) == 1) && (iVar2 = func_0x00825d84(), iVar2 != 0)) {
    iVar2 = func_0x00825d84();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x015fd96c(iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0084e8f0 + 0x84e7ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084e8f0 + 0x84e7ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x019c86a4(uVar3,0x3727c5ac,0);
    if (iVar2 == 0) {
      func_0x01f6dae8(&uStack0000001c);
      iVar2 = func_0x00825d84();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x015fd96c(iVar2,0);
      if (unaff_r8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce394();
    }
  }
  return 1;
}


