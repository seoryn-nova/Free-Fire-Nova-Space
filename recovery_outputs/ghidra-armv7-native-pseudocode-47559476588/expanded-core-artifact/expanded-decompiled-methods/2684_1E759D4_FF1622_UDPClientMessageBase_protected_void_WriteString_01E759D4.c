/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E759D4
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected void WriteString(BinaryWriter writer, string value) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_void_WriteString_01E759D4
 * Function entry: 01e759d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPClientMessageBase_protected_void_WriteString_01E759D4(int param_1)

{
  undefined4 uVar1;
  int *unaff_r5;
  
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar1 = (**(code **)(*unaff_r5 + 0x168))();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}


