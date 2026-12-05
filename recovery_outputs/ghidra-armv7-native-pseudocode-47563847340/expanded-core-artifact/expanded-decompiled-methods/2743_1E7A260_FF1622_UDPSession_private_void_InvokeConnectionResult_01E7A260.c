/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7A260
 * Type: UDPSession
 * IL2CPP signature: private void InvokeConnectionResult() { }
 * Ghidra function: FF1622_UDPSession_private_void_InvokeConnectionResult_01E7A260
 * Function entry: 01e7a260
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_UDPSession_private_void_InvokeConnectionResult_01E7A260(void)

{
  undefined4 unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r10;
  
  func_0x0079f71c(0);
  uRam0000000c = unaff_r10;
  func_0x0079f71c(0);
  uRam00000010 = 1;
  func_0x0079f71c(0);
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
  iVar1 = *(int *)(unaff_r5 + 0x38);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0350dab4(iVar1);
  return 1;
}


