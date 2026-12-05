/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF04A4
 * Type: ReplicationDataPool
 * IL2CPP signature: public void SyncReplicationData(BinaryReader reader) { }
 * Ghidra function: FF1622_ReplicationDataPool_public_void_SyncReplicationData_01EF04A4
 * Function entry: 01ef04a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationDataPool_public_void_SyncReplicationData_01EF04A4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar5;
  undefined4 *unaff_r9;
  int *piVar6;
  int unaff_r11;
  bool in_ZR;
  int in_stack_00000004;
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
  
  *(undefined4 *)(param_1 + 8) = unaff_r4;
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x0177c9f8(&uStack00000030);
  *unaff_r9 = uStack00000030;
  unaff_r9[1] = in_stack_00000034;
  unaff_r9[2] = in_stack_00000038;
  unaff_r9[3] = in_stack_0000003c;
  unaff_r9[4] = in_stack_00000040;
  unaff_r9[5] = in_stack_00000044;
  unaff_r9[6] = in_stack_00000048;
  unaff_r9[7] = in_stack_0000004c;
  unaff_r9[8] = in_stack_00000050;
  unaff_r9[9] = in_stack_00000054;
  func_0x0177eee0(&uStack00000008);
  *unaff_r8 = uStack00000008;
  unaff_r8[1] = in_stack_0000000c;
  unaff_r8[2] = in_stack_00000010;
  unaff_r8[3] = in_stack_00000014;
  unaff_r8[4] = in_stack_00000018;
  unaff_r8[5] = in_stack_0000001c;
  unaff_r8[6] = in_stack_00000020;
  unaff_r8[7] = in_stack_00000024;
  unaff_r8[8] = in_stack_00000028;
  unaff_r8[9] = in_stack_0000002c;
  iVar1 = func_0x0177eedc();
  if (iVar1 == 1) {
    piVar6 = *(int **)(_UNK_01ef0634 + 0x1ef0528);
    puVar5 = *(undefined4 **)(_UNK_01ef0638 + 0x1ef0530);
    do {
      uVar2 = func_0x0177ee1c(unaff_r11 + -0x48,0);
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar2 = func_0x0177d040(uVar2,0);
      iVar1 = *(int *)(in_stack_00000004 + 8);
      if (unaff_r7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      piVar3 = (int *)(**(code **)(*unaff_r7 + 0xf8))();
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar4 = (**(code **)(*piVar3 + 0x108))(piVar3,*(undefined4 *)(*piVar3 + 0x10c));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02ef14f0(iVar1,uVar2,uVar4,*puVar5);
      iVar1 = func_0x0177eedc(unaff_r11 + -0x48,0);
    } while (iVar1 != 0);
  }
  return;
}


