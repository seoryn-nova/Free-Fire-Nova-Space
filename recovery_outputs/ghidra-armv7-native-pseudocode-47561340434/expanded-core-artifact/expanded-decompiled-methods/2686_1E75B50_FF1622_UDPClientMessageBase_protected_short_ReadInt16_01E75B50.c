/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75B50
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected short ReadInt16(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_short_ReadInt16_01E75B50
 * Function entry: 01e75b50
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_protected_short_ReadInt16_01E75B50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r6;
  
  uVar2 = func_0x007ade20(**(undefined4 **)(param_1 + 0x1e75b58));
  func_0x02d70224(uVar2,**(undefined4 **)(_UNK_01e75bd0 + 0x1e75b6c));
  *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  func_0x019c66ec();
  iVar1 = _UNK_01e75bd4;
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x1e75b94));
  func_0x01e75bd8();
  *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  if (*(int *)(unaff_r4 + 8) == 0) {
    *(undefined4 *)(unaff_r4 + 8) = uVar2;
  }
  return;
}


