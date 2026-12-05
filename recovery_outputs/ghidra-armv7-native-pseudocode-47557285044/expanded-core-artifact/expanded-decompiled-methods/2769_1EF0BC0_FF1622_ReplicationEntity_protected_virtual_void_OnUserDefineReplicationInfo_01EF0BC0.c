/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF0BC0
 * Type: ReplicationEntity
 * IL2CPP signature: protected virtual void OnUserDefineReplicationInfo() { }
 * Ghidra function: FF1622_ReplicationEntity_protected_virtual_void_OnUserDefineReplicationInfo_01EF0BC0
 * Function entry: 01ef0bc0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationEntity_protected_virtual_void_OnUserDefineReplicationInfo_01EF0BC0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *in_r3;
  int unaff_r4;
  int iVar4;
  int *unaff_r5;
  undefined4 unaff_r7;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  int *in_stack_00000000;
  int in_stack_00000004;
  
  while( true ) {
    piVar1 = (int *)(*in_r3)();
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf8))(piVar1,unaff_r7,*(undefined4 *)(*piVar1 + 0xfc));
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar2 = (**(code **)(*piVar1 + 0x1b8))(piVar1,*(undefined4 *)(*piVar1 + 0x1bc));
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02fe23e4(unaff_r4,unaff_r7,uVar2,*unaff_r9);
    iVar3 = func_0x0177eedc(unaff_r10,0);
    if (iVar3 == 0) break;
    uVar2 = func_0x0177ee1c(unaff_r10,0);
    if (((*(byte *)(*in_stack_00000000 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000000 + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r7 = func_0x0177d040(uVar2,0);
    in_r3 = *(code **)(*unaff_r5 + 0xf8);
    unaff_r4 = *(int *)(in_stack_00000004 + 0xc);
  }
  iVar3 = **(int **)(_UNK_01ef0d44 + 0x1ef0c74);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_01ef0d48 + 0x1ef0c9c);
  }
  iVar4 = *(int *)(*(int *)(iVar3 + 0x5c) + 4);
  if (iVar4 != 0) {
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = *(int *)(*(int *)(**(int **)(_UNK_01ef0d4c + 0x1ef0cd4) + 0x5c) + 4);
      if (iVar4 == 0) {
        iVar4 = 0;
        func_0x0079f71c(0);
      }
    }
    func_0x01ef3604(iVar4,in_stack_00000004,0);
  }
  return;
}


