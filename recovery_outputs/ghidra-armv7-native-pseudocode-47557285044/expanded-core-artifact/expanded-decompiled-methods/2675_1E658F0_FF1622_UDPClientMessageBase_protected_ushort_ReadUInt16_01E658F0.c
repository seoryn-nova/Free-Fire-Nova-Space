/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E658F0
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected ushort ReadUInt16(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_ushort_ReadUInt16_01E658F0
 * Function entry: 01e658f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPClientMessageBase_protected_ushort_ReadUInt16_01E658F0(int param_1)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while( true ) {
    uVar1 = func_0x0298b874(unaff_r6,0);
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0255c560(param_1,uVar1);
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) break;
    if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    unaff_r6 = *(int *)(unaff_r8 + unaff_r4 * 4);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
      param_1 = func_0x0298b730(0,0);
      func_0x0079f71c(0);
    }
    else {
      param_1 = func_0x0298b730(unaff_r6,0);
    }
  }
  return;
}


