/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1694154
 * Type: LevelVehicle
 * IL2CPP signature: protected override void OnUserDefineReplicationInfo() { }
 * Ghidra function: FF1622_LevelVehicle_protected_override_void_OnUserDefineReplicationInfo_01694154
 * Function entry: 01694154
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_protected_override_void_OnUserDefineReplicationInfo_01694154(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_1 + 0x60) = 0xbf800000;
  if (*(char *)(_UNK_00d3ed6c + 0xd3ecb4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00d3ed70 + 0xd3ecc8),0);
    *(undefined1 *)(_UNK_00d3ed74 + 0xd3ecdc) = 1;
  }
  iVar1 = **(int **)(_UNK_00d3ed78 + 0xd3ece4);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00d3ed7c + 0xd3ed0c);
  }
  piVar2 = *(int **)(_UNK_00d3ed80 + 0xd3ed1c);
  *(undefined4 *)(param_1 + 0x34) = **(undefined4 **)(iVar1 + 0x5c);
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack_1c,0);
  *(undefined4 *)(param_1 + 0x3c) = uStack_1c;
  *(undefined4 *)(param_1 + 0x40) = uStack_18;
  *(undefined4 *)(param_1 + 0x44) = uStack_14;
  func_0x01f00920(param_1,0);
  return;
}


