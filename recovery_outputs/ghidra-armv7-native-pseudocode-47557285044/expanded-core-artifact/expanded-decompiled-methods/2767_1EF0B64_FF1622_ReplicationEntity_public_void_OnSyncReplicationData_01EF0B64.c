/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF0B64
 * Type: ReplicationEntity
 * IL2CPP signature: public void OnSyncReplicationData(BinaryReader reader) { }
 * Ghidra function: FF1622_ReplicationEntity_public_void_OnSyncReplicationData_01EF0B64
 * Function entry: 01ef0b64
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationEntity_public_void_OnSyncReplicationData_01EF0B64(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int iVar4;
  int iVar5;
  int *unaff_r5;
  undefined4 *puVar6;
  int *in_stack_00000000;
  int in_stack_00000004;
  
  puVar6 = *(undefined4 **)(param_1 + 0x1ef0b6c);
  do {
    uVar1 = func_0x0177ee1c(unaff_r4,0);
    if (((*(byte *)(*in_stack_00000000 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000000 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x0177d040(uVar1,0);
    iVar4 = *(int *)(in_stack_00000004 + 0xc);
    piVar2 = (int *)(**(code **)(*unaff_r5 + 0xf8))();
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf8))(piVar2,uVar1,*(undefined4 *)(*piVar2 + 0xfc));
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar3 = (**(code **)(*piVar2 + 0x1b8))(piVar2,*(undefined4 *)(*piVar2 + 0x1bc));
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02fe23e4(iVar4,uVar1,uVar3,*puVar6);
    iVar4 = func_0x0177eedc(unaff_r4,0);
  } while (iVar4 != 0);
  iVar4 = **(int **)(_UNK_01ef0d44 + 0x1ef0c74);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_01ef0d48 + 0x1ef0c9c);
  }
  iVar5 = *(int *)(*(int *)(iVar4 + 0x5c) + 4);
  if (iVar5 != 0) {
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *(int *)(*(int *)(**(int **)(_UNK_01ef0d4c + 0x1ef0cd4) + 0x5c) + 4);
      if (iVar5 == 0) {
        iVar5 = 0;
        func_0x0079f71c(0);
      }
    }
    func_0x01ef3604(iVar5,in_stack_00000004,0);
  }
  return;
}


