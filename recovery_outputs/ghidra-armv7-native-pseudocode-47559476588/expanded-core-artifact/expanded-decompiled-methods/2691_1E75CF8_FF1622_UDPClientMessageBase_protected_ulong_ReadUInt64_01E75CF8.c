/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75CF8
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected ulong ReadUInt64(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_ulong_ReadUInt64_01E75CF8
 * Function entry: 01e75cf8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_protected_ulong_ReadUInt64_01E75CF8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_stack_00000000;
  
  *(undefined4 *)(unaff_r4 + 0x90) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x94) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x88) = unaff_r7;
  func_0x019d5364();
  iVar1 = _UNK_01e75d80;
  *(undefined4 *)(unaff_r4 + 0x80) = in_stack_00000000;
  iVar1 = **(int **)(iVar1 + 0x1e75d20);
  *(undefined8 *)(unaff_r4 + 0x58) = **(undefined8 **)(iVar1 + 0x5c);
  *(undefined8 *)(unaff_r4 + 0x50) = *(undefined8 *)(*(int *)(iVar1 + 0x5c) + 0x10);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x1c);
  *(undefined8 *)(unaff_r4 + 0x98) = *(undefined8 *)(*(int *)(iVar1 + 0x5c) + 8);
  uVar2 = func_0x01e7c230();
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar2;
  return;
}


