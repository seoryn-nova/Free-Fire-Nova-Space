/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75BF8
 * Type: UDPClientMessageBase
 * IL2CPP signature: protected long ReadInt64(BinaryReader reader, ref ushort readsize) { }
 * Ghidra function: FF1622_UDPClientMessageBase_protected_long_ReadInt64_01E75BF8
 * Function entry: 01e75bf8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPClientMessageBase_protected_long_ReadInt64_01E75BF8(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_stack_00000000;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e75d64 + 0x1e75c10));
    *(undefined1 *)(_UNK_01e75d68 + 0x1e75c24) = 1;
  }
  puVar5 = *(undefined4 **)(_UNK_01e75d6c + 0x1e75c2c);
  uVar2 = func_0x007ade20(*puVar5);
  func_0x0242fbd4(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x44) = uVar2;
  uVar2 = func_0x007ade20(*puVar5);
  func_0x0242fbd4(uVar2,0);
  iVar4 = _UNK_01e75d70;
  *(undefined4 *)(unaff_r4 + 0x68) = 0;
  *(undefined4 *)(unaff_r4 + 0x6c) = 0xbff00000;
  piVar3 = *(int **)(iVar4 + 0x1e75c70);
  *(undefined4 *)(unaff_r4 + 0x60) = uVar2;
  iVar4 = *piVar3;
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_01e75d74 + 0x1e75c9c);
  }
  iVar1 = _UNK_01e75d78;
  *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x2c);
  puVar5 = *(undefined4 **)(iVar1 + 0x1e75cb8);
  *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x2c);
  uVar2 = func_0x007ade20(*puVar5);
  puVar6 = *(undefined4 **)(_UNK_01e75d7c + 0x1e75cd4);
  func_0x02d70224(uVar2,*puVar6);
  *(undefined4 *)(unaff_r4 + 0x84) = uVar2;
  uVar2 = func_0x007ade20(*puVar5);
  func_0x02d70224(uVar2,*puVar6);
  *(undefined4 *)(unaff_r4 + 0x90) = 0;
  *(undefined4 *)(unaff_r4 + 0x94) = 0xbff00000;
  *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
  func_0x019d5364();
  iVar4 = _UNK_01e75d80;
  *(undefined4 *)(unaff_r4 + 0x80) = in_stack_00000000;
  iVar4 = **(int **)(iVar4 + 0x1e75d20);
  *(undefined8 *)(unaff_r4 + 0x58) = **(undefined8 **)(iVar4 + 0x5c);
  *(undefined8 *)(unaff_r4 + 0x50) = *(undefined8 *)(*(int *)(iVar4 + 0x5c) + 0x10);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x1c);
  *(undefined8 *)(unaff_r4 + 0x98) = *(undefined8 *)(*(int *)(iVar4 + 0x5c) + 8);
  uVar2 = func_0x01e7c230();
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar2;
  return;
}


