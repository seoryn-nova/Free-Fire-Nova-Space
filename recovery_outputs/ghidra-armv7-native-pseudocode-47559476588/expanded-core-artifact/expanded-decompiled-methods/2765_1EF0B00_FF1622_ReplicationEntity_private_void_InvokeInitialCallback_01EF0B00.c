/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF0B00
 * Type: ReplicationEntity
 * IL2CPP signature: private void InvokeInitialCallback() { }
 * Ghidra function: FF1622_ReplicationEntity_private_void_InvokeInitialCallback_01EF0B00
 * Function entry: 01ef0b00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationEntity_private_void_InvokeInitialCallback_01EF0B00(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar8;
  undefined4 *unaff_r9;
  undefined4 *puVar9;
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
  
  uVar4 = unaff_r6[1];
  uVar5 = unaff_r6[2];
  uVar6 = unaff_r6[3];
  uVar8 = unaff_r6[4];
  *param_1 = *unaff_r6;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  param_1[4] = uVar8;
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
  iVar1 = func_0x0177eedc();
  if (iVar1 == 1) {
    piVar2 = *(int **)(_UNK_01ef0d38 + 0x1ef0b58);
    puVar9 = *(undefined4 **)(_UNK_01ef0d40 + 0x1ef0b6c);
    do {
      uVar4 = func_0x0177ee1c(unaff_r11 + -0x48,0);
      if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar4 = func_0x0177d040(uVar4,0);
      iVar1 = *(int *)(unaff_r10 + 0xc);
      piVar3 = (int *)(**(code **)(*unaff_r5 + 0xf8))();
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf8))(piVar3,uVar4,*(undefined4 *)(*piVar3 + 0xfc));
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar5 = (**(code **)(*piVar3 + 0x1b8))(piVar3,*(undefined4 *)(*piVar3 + 0x1bc));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02fe23e4(iVar1,uVar4,uVar5,*puVar9);
      iVar1 = func_0x0177eedc(unaff_r11 + -0x48,0);
    } while (iVar1 != 0);
  }
  iVar1 = **(int **)(_UNK_01ef0d44 + 0x1ef0c74);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01ef0d48 + 0x1ef0c9c);
  }
  iVar7 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  if (iVar7 != 0) {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar7 = *(int *)(*(int *)(**(int **)(_UNK_01ef0d4c + 0x1ef0cd4) + 0x5c) + 4);
      if (iVar7 == 0) {
        iVar7 = 0;
        func_0x0079f71c(0);
      }
    }
    func_0x01ef3604(iVar7,unaff_r10,0);
  }
  return;
}


