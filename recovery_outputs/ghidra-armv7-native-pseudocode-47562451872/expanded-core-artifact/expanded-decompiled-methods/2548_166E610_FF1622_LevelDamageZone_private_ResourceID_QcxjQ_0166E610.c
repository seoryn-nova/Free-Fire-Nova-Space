/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166E610
 * Type: LevelDamageZone
 * IL2CPP signature: private ResourceID QcxjQ() { }
 * Ghidra function: FF1622_LevelDamageZone_private_ResourceID_QcxjQ_0166E610
 * Function entry: 0166e610
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelDamageZone_private_ResourceID_QcxjQ_0166E610(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(_UNK_0166e76c + 0x166e63c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0166e770 + 0x166e650));
    *(undefined1 *)(_UNK_0166e774 + 0x166e664) = 1;
  }
  iVar1 = **(int **)(_UNK_0166e778 + 0x166e66c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0166e77c + 0x166e694);
  }
  puVar2 = *(undefined8 **)(iVar1 + 0x5c);
  uVar7 = puVar2[1];
  puVar5 = *(undefined4 **)(_UNK_0166e780 + 0x166e6ac);
  uVar3 = *(undefined4 *)(puVar2 + 2);
  uVar6 = *(undefined4 *)((int)puVar2 + 0x14);
  *(undefined8 *)(param_1 + 0x48) = *puVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar7;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar6;
  uVar3 = func_0x007ade20(*puVar5);
  func_0x01064f3c(uVar3,0);
  iVar1 = _UNK_0166e784;
  *(undefined4 *)(param_1 + 0xa8) = uVar3;
  if (((*(byte *)(**(int **)(iVar1 + 0x166e6dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x166e6dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack_1c,0);
  piVar4 = *(int **)(_UNK_0166e788 + 0x166e71c);
  *(undefined4 *)(param_1 + 0xac) = uStack_1c;
  *(undefined4 *)(param_1 + 0xb0) = uStack_18;
  *(undefined4 *)(param_1 + 0xb4) = uStack_14;
  if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack_30,0);
  *(undefined8 *)(param_1 + 0xb8) = uStack_30;
  *(undefined8 *)(param_1 + 0xc0) = uStack_28;
  func_0x00d3ec98(param_1,0);
  return;
}


