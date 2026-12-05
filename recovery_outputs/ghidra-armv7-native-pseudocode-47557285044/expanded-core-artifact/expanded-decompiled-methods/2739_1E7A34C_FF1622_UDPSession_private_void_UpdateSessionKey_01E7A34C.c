/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7A34C
 * Type: UDPSession
 * IL2CPP signature: private void UpdateSessionKey(string key) { }
 * Ghidra function: FF1622_UDPSession_private_void_UpdateSessionKey_01E7A34C
 * Function entry: 01e7a34c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_private_void_UpdateSessionKey_01E7A34C(int param_1,undefined1 param_2)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *(undefined1 *)(param_1 + 0x1e7a354) = param_2;
  if (*(int *)(unaff_r4 + 0x40) != 0) {
    return;
  }
  iVar1 = 0;
  puVar5 = *(undefined4 **)(_UNK_01e7a460 + 0x1e7a36c);
  puVar6 = *(undefined4 **)(_UNK_01e7a470 + 0x1e7a374);
  while( true ) {
    iVar2 = *(int *)(unaff_r4 + 0x38);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x035105e0(iVar2,*puVar5);
    iVar3 = *(int *)(unaff_r4 + 0x38);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar2 <= iVar1) break;
    func_0x035105e8(iVar3,iVar1,*puVar6);
    func_0x01e79a6c();
    iVar1 = iVar1 + 1;
  }
  func_0x0350e350(iVar3,**(undefined4 **)(_UNK_01e7a464 + 0x1e7a3e0));
  if (((*(byte *)(**(int **)(_UNK_01e7a468 + 0x1e7a3f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e7a468 + 0x1e7a3f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01e7a46c + 0x1e7a41c));
  uVar4 = *(undefined4 *)(unaff_r4 + 0x40);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f9a22c(iVar1,uVar4,0);
  *(undefined4 *)(unaff_r4 + 0x40) = 0;
  return;
}


