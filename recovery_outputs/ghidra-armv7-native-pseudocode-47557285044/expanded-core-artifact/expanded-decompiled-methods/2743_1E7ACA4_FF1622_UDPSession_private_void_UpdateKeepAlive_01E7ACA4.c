/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7ACA4
 * Type: UDPSession
 * IL2CPP signature: private void UpdateKeepAlive() { }
 * Ghidra function: FF1622_UDPSession_private_void_UpdateKeepAlive_01E7ACA4
 * Function entry: 01e7aca4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_private_void_UpdateKeepAlive_01E7ACA4(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x02a0318c();
  iVar2 = *(int *)(unaff_r4 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02d70ffc(iVar2,**(undefined4 **)(_UNK_01e7ad5c + 0x1e7ace8));
  if (*(int *)(unaff_r4 + 0x28) < iVar2) {
    iVar2 = *(int *)(unaff_r4 + 8);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x02d70ffc(iVar2,**(undefined4 **)(_UNK_01e7ad60 + 0x1e7ad1c));
    *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  }
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  return;
}


