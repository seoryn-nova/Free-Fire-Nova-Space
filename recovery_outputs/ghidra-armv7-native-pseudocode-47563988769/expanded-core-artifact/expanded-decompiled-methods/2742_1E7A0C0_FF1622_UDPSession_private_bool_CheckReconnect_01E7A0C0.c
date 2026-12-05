/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7A0C0
 * Type: UDPSession
 * IL2CPP signature: private bool CheckReconnect() { }
 * Ghidra function: FF1622_UDPSession_private_bool_CheckReconnect_01E7A0C0
 * Function entry: 01e7a0c0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_UDPSession_private_bool_CheckReconnect_01E7A0C0(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  
  func_0x035105e8();
  iVar1 = *(int *)(unaff_r5 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x03510110(iVar1,0,**(undefined4 **)(iRam01e7a2f0 + 0x1e7a0fc));
  func_0x01e7979c();
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0260b2a4();
  return 1;
}


