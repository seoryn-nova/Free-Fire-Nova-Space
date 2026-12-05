/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75CA4
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected uint ReadUInt32(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_uint_ReadUInt32_01E75CA4
 * Function entry: 01e75ca4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_protected_uint_ReadUInt32_01E75CA4
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *puVar4;
  
  *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(param_2 + 0x2c);
  puVar3 = *(undefined4 **)(param_3 + 0x1e75cb8);
  *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x2c);
  uVar1 = func_0x007ade20(*puVar3);
  puVar4 = *(undefined4 **)(_UNK_01e75d7c + 0x1e75cd4);
  func_0x02d70224(uVar1,*puVar4);
  *(undefined4 *)(unaff_r4 + 0x84) = uVar1;
  uVar1 = func_0x007ade20(*puVar3);
  func_0x02d70224(uVar1,*puVar4);
  *(undefined4 *)(unaff_r4 + 0x90) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x94) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x88) = uVar1;
  func_0x019d5364();
  iVar2 = _UNK_01e75d80;
  *(undefined4 *)(unaff_r4 + 0x80) = param_5;
  iVar2 = **(int **)(iVar2 + 0x1e75d20);
  *(undefined8 *)(unaff_r4 + 0x58) = **(undefined8 **)(iVar2 + 0x5c);
  *(undefined8 *)(unaff_r4 + 0x50) = *(undefined8 *)(*(int *)(iVar2 + 0x5c) + 0x10);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x1c);
  *(undefined8 *)(unaff_r4 + 0x98) = *(undefined8 *)(*(int *)(iVar2 + 0x5c) + 8);
  uVar1 = func_0x01e7c230();
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar1;
  return;
}


