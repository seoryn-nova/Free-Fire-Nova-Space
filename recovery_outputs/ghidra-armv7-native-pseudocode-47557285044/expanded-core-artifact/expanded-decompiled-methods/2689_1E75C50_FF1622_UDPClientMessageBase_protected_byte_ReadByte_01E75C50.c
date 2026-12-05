/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75C50
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected byte ReadByte(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_byte_ReadByte_01E75C50
 * Function entry: 01e75c50
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_protected_byte_ReadByte_01E75C50(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 unaff_r8;
  undefined4 *puVar6;
  undefined4 in_stack_00000000;
  
  func_0x0242fbd4();
  iVar3 = _UNK_01e75d70;
  *(undefined4 *)(unaff_r4 + 0x68) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x6c) = 0xbff00000;
  piVar2 = *(int **)(iVar3 + 0x1e75c70);
  *(undefined4 *)(unaff_r4 + 0x60) = param_1;
  iVar3 = *piVar2;
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_01e75d74 + 0x1e75c9c);
  }
  iVar1 = _UNK_01e75d78;
  *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x2c);
  puVar5 = *(undefined4 **)(iVar1 + 0x1e75cb8);
  *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x2c);
  uVar4 = func_0x007ade20(*puVar5);
  puVar6 = *(undefined4 **)(_UNK_01e75d7c + 0x1e75cd4);
  func_0x02d70224(uVar4,*puVar6);
  *(undefined4 *)(unaff_r4 + 0x84) = uVar4;
  uVar4 = func_0x007ade20(*puVar5);
  func_0x02d70224(uVar4,*puVar6);
  *(undefined4 *)(unaff_r4 + 0x90) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x94) = 0xbff00000;
  *(undefined4 *)(unaff_r4 + 0x88) = uVar4;
  func_0x019d5364();
  iVar3 = _UNK_01e75d80;
  *(undefined4 *)(unaff_r4 + 0x80) = in_stack_00000000;
  iVar3 = **(int **)(iVar3 + 0x1e75d20);
  *(undefined8 *)(unaff_r4 + 0x58) = **(undefined8 **)(iVar3 + 0x5c);
  *(undefined8 *)(unaff_r4 + 0x50) = *(undefined8 *)(*(int *)(iVar3 + 0x5c) + 0x10);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x1c);
  *(undefined8 *)(unaff_r4 + 0x98) = *(undefined8 *)(*(int *)(iVar3 + 0x5c) + 8);
  uVar4 = func_0x01e7c230();
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar4;
  return;
}


