/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D96C
 * Type: Player
 * IL2CPP signature: private void J}XpFd{() { }
 * Ghidra function: FF1622_Player_private_void_J_XpFd_0082D96C
 * Function entry: 0082d96c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_J_XpFd_0082D96C(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r7;
  
  func_0x008240e8();
  func_0x00898464();
  func_0x00898594();
  func_0x00899624();
  func_0x00898e7c();
  *(undefined4 *)(unaff_r4 + 0x6c8) = unaff_r7;
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (*(int *)(unaff_r4 + 0x690) != 0) {
      func_0x00c374f8(*(int *)(unaff_r4 + 0x690),0);
    }
    if (((*(byte *)(**(int **)(_UNK_0082da44 + 0x82d9d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082da44 + 0x82d9d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar1,0,0,0);
  }
  return;
}


