/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x811050
 * Type: Player
 * IL2CPP signature: public bool get_IsInShoal() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInShoal_00811050
 * Function entry: 00811050
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsInShoal_00811050(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_1c [8];
  
  if (*(char *)(_UNK_00d4ed98 + 0xd4ed3c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00d4ed9c + 0xd4ed50),0);
    *(undefined1 *)(_UNK_00d4eda0 + 0xd4ed64) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_00d4eda4 + 0xd4ed6c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00d4eda4 + 0xd4ed6c) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_015fd208 + 0x15fcfb4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_015fd20c + 0x15fcfc8),0);
    *(undefined1 *)(_UNK_015fd210 + 0x15fcfdc) = 1;
  }
  auStack_1c[0] = 0;
  uVar5 = func_0x007add8c(**(undefined4 **)(_UNK_015fd214 + 0x15fcff0),auStack_1c);
  uVar6 = func_0x007ade20(**(undefined4 **)(_UNK_015fd218 + 0x15fd004));
  func_0x03066848(uVar6,uVar5,**(undefined4 **)(_UNK_015fd21c + 0x15fd01c));
  iVar8 = _UNK_015fd220;
  *(undefined1 *)(param_1 + 0x194) = 1;
  *(undefined4 *)(param_1 + 0x18c) = uVar6;
  piVar7 = *(int **)(iVar8 + 0x15fd040);
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  iVar8 = *piVar7;
  if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
    func_0x00785150();
    iVar8 = **(int **)(_UNK_015fd224 + 0x15fd06c);
  }
  iVar4 = _UNK_015fd228;
  *(undefined4 *)(param_1 + 0x1a8) = **(undefined4 **)(iVar8 + 0x5c);
  *(undefined4 *)(param_1 + 0x1b8) = **(undefined4 **)(iVar8 + 0x5c);
  *(undefined4 *)(param_1 + 0x1bc) = **(undefined4 **)(iVar8 + 0x5c);
  puVar9 = *(undefined4 **)(iVar4 + 0x15fd0a0);
  *(undefined4 *)(param_1 + 0x1c0) = **(undefined4 **)(iVar8 + 0x5c);
  uVar5 = func_0x007ade20(*puVar9);
  func_0x0329af28(uVar5,**(undefined4 **)(_UNK_015fd22c + 0x15fd0bc));
  *(undefined4 *)(param_1 + 0x1ec) = uVar5;
  uVar5 = func_0x01c018d4(0,0);
  iVar8 = _UNK_015fd230;
  uVar3 = _UNK_015fd200;
  uVar2 = _UNK_015fd1f8;
  uVar1 = _UNK_015fd1f0;
  *(undefined8 *)(param_1 + 0x228) = _UNK_015fd1e8;
  *(undefined8 *)(param_1 + 0x230) = uVar1;
  puVar9 = *(undefined4 **)(iVar8 + 0x15fd10c);
  *(undefined8 *)(param_1 + 0x238) = uVar2;
  *(undefined8 *)(param_1 + 0x240) = uVar3;
  *(undefined4 *)(param_1 + 0x1f0) = uVar5;
  *(undefined4 *)(param_1 + 0x248) = 0x100;
  *(undefined4 *)(param_1 + 0x24c) = 0x200;
  *(undefined4 *)(param_1 + 0x250) = 0x400;
  *(undefined4 *)(param_1 + 0x254) = 0x800;
  *(undefined4 *)(param_1 + 600) = 0x1000;
  uVar5 = func_0x007ade20(*puVar9);
  func_0x01f59fec(uVar5,1,0,0);
  iVar8 = _UNK_015fd234;
  *(undefined4 *)(param_1 + 0x25c) = uVar5;
  puVar9 = *(undefined4 **)(iVar8 + 0x15fd14c);
  uVar5 = func_0x007b3b9c(*puVar9,2);
  *(undefined4 *)(param_1 + 0x278) = uVar5;
  uVar5 = func_0x007b3b9c(*puVar9,2);
  iVar8 = _UNK_015fd238;
  *(undefined4 *)(param_1 + 0x27c) = uVar5;
  puVar9 = *(undefined4 **)(iVar8 + 0x15fd170);
  uVar5 = func_0x007b3b9c(*puVar9,2);
  *(undefined4 *)(param_1 + 0x280) = uVar5;
  uVar5 = func_0x007b3b9c(*puVar9,2);
  iVar8 = _UNK_015fd23c;
  *(undefined4 *)(param_1 + 0x284) = uVar5;
  *(undefined4 *)(param_1 + 0x294) = 0x3f800000;
  uVar5 = func_0x007ade20(**(undefined4 **)(iVar8 + 0x15fd19c));
  func_0x03518844(uVar5,**(undefined4 **)(_UNK_015fd240 + 0x15fd1b0));
  iVar8 = _UNK_015fd244;
  *(undefined4 *)(param_1 + 0x2a0) = uVar5;
  uVar5 = func_0x007b3b9c(**(undefined4 **)(iVar8 + 0x15fd1cc),7);
  *(undefined4 *)(param_1 + 0x2a4) = uVar5;
  func_0x00fe668c(param_1,0);
  return;
}


