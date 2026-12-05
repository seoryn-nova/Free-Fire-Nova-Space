/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75AFC
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected sbyte ReadSByte(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_sbyte_ReadSByte_01E75AFC
 * Function entry: 01e75afc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPClientMessageBase_protected_sbyte_ReadSByte_01E75AFC
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(iRam01e75bc0 + 0x1e75b28) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam01e75bc4 + 0x1e75b3c));
    FF1622_UDPClientMessageBase_protected_short_ReadInt16_01E75B50[iRam01e75bc8] = (code)0x1;
  }
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam01e75bcc + 0x1e75b58));
  func_0x02d70224(uVar2,**(undefined4 **)(iRam01e75bd0 + 0x1e75b6c));
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  func_0x019c66ec(param_1,0);
  iVar1 = iRam01e75bd4;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x1e75b94));
  func_0x01e75bd8(uVar2,param_2,param_1);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return;
}


