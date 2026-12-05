/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E78FE0
 * Type: UDPReliableTracking
 * IL2CPP signature: public void ApplyReliableInfo(UDPMsgPacket packet) { }
 * Ghidra function: FF1622_UDPReliableTracking_public_void_ApplyReliableInfo_01E78FE0
 * Function entry: 01e78fe0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPReliableTracking_public_void_ApplyReliableInfo_01E78FE0(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  *(undefined4 *)(unaff_r5 + 0x38) = unaff_r7;
  uVar1 = func_0x007ade20(*unaff_r4);
  func_0x0350c7ec(uVar1,*unaff_r6);
  *(undefined4 *)(unaff_r5 + 0x3c) = uVar1;
  func_0x0242fbd4();
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x10) = unaff_r8;
  return;
}


