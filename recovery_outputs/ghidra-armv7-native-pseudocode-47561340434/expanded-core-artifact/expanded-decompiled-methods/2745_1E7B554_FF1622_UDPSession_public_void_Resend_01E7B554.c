/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7B554
 * Type: UDPSession
 * IL2CPP signature: public void Resend(List<UDPMsgPacket> packets) { }
 * Ghidra function: FF1622_UDPSession_public_void_Resend_01E7B554
 * Function entry: 01e7b554
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_UDPSession_public_void_Resend_01E7B554(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_stack_00000004;
  
  if (((*(byte *)(**(int **)(param_1 + 0x1e7b55c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x1e7b55c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988();
  if (iVar1 == 0) {
    iVar1 = func_0x02783480();
    if (iVar1 != 0) {
      unaff_r4 = in_stack_00000004;
    }
  }
  return unaff_r4;
}


