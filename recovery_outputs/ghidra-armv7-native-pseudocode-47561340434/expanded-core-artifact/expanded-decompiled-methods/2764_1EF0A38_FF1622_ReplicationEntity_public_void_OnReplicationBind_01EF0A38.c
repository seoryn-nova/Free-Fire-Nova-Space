/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF0A38
 * Type: ReplicationEntity
 * IL2CPP signature: public void OnReplicationBind(uint replicationID) { }
 * Ghidra function: FF1622_ReplicationEntity_public_void_OnReplicationBind_01EF0A38
 * Function entry: 01ef0a38
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationEntity_public_void_OnReplicationBind_01EF0A38(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  code *in_r3;
  int iVar6;
  int *unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar7;
  int unaff_r10;
  int unaff_r11;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  uVar1 = (*in_r3)();
  if (((*(byte *)(**(int **)(_UNK_01ef0d28 + 0x1ef0a4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01ef0d28 + 0x1ef0a4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x0177d630(uVar1,0,0);
  if (iVar2 == 1) {
    uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01ef0d2c + 0x1ef0a8c));
    func_0x02fe0bfc(uVar1,**(undefined4 **)(_UNK_01ef0d30 + 0x1ef0aa0));
    *(undefined4 *)(unaff_r10 + 0xc) = uVar1;
    iVar2 = (**(code **)(*unaff_r5 + 0xf8))();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0177c9f8(&uStack00000030,iVar2,0);
    *unaff_r8 = uStack00000030;
    unaff_r8[1] = in_stack_00000034;
    unaff_r8[2] = in_stack_00000038;
    unaff_r8[3] = in_stack_0000003c;
    unaff_r8[4] = in_stack_00000040;
    unaff_r8[5] = in_stack_00000044;
    unaff_r8[6] = in_stack_00000048;
    unaff_r8[7] = in_stack_0000004c;
    unaff_r8[8] = in_stack_00000050;
    unaff_r8[9] = in_stack_00000054;
    func_0x0177eee0(&uStack00000008);
    *unaff_r9 = uStack00000008;
    unaff_r9[1] = in_stack_0000000c;
    unaff_r9[2] = in_stack_00000010;
    unaff_r9[3] = in_stack_00000014;
    unaff_r9[4] = in_stack_00000018;
    unaff_r9[5] = in_stack_0000001c;
    unaff_r9[6] = in_stack_00000020;
    unaff_r9[7] = in_stack_00000024;
    unaff_r9[8] = in_stack_00000028;
    unaff_r9[9] = in_stack_0000002c;
    iVar2 = func_0x0177eedc();
    if (iVar2 == 1) {
      piVar3 = *(int **)(_UNK_01ef0d38 + 0x1ef0b58);
      puVar7 = *(undefined4 **)(_UNK_01ef0d40 + 0x1ef0b6c);
      do {
        uVar1 = func_0x0177ee1c(unaff_r11 + -0x48,0);
        if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar1 = func_0x0177d040(uVar1,0);
        iVar2 = *(int *)(unaff_r10 + 0xc);
        piVar4 = (int *)(**(code **)(*unaff_r5 + 0xf8))();
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0xf8))(piVar4,uVar1,*(undefined4 *)(*piVar4 + 0xfc));
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar5 = (**(code **)(*piVar4 + 0x1b8))(piVar4,*(undefined4 *)(*piVar4 + 0x1bc));
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02fe23e4(iVar2,uVar1,uVar5,*puVar7);
        iVar2 = func_0x0177eedc(unaff_r11 + -0x48,0);
      } while (iVar2 != 0);
    }
  }
  iVar2 = **(int **)(_UNK_01ef0d44 + 0x1ef0c74);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_01ef0d48 + 0x1ef0c9c);
  }
  iVar6 = *(int *)(*(int *)(iVar2 + 0x5c) + 4);
  if (iVar6 != 0) {
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = *(int *)(*(int *)(**(int **)(_UNK_01ef0d4c + 0x1ef0cd4) + 0x5c) + 4);
      if (iVar6 == 0) {
        iVar6 = 0;
        func_0x0079f71c(0);
      }
    }
    func_0x01ef3604(iVar6,unaff_r10,0);
  }
  return;
}


