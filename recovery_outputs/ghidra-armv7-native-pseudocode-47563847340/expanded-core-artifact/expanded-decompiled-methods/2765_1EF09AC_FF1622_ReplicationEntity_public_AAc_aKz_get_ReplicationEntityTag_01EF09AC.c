/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF09AC
 * Type: ReplicationEntity
 * IL2CPP signature: public AAcaKz get_ReplicationEntityTag() { }
 * Ghidra function: FF1622_ReplicationEntity_public_AAc_aKz_get_ReplicationEntityTag_01EF09AC
 * Function entry: 01ef09ac
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationEntity_public_AAc_aKz_get_ReplicationEntityTag_01EF09AC(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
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
  
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  piVar1 = (int *)(**(code **)(*unaff_r5 + 0xf8))();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar2 = (**(code **)(*piVar1 + 0x1b8))(piVar1,*(undefined4 *)(*piVar1 + 0x1bc));
  if (unaff_r10 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(unaff_r10 + 8) = uVar2;
  uVar2 = (**(code **)(*unaff_r5 + 0xf8))();
  if (((*(byte *)(**(int **)(_UNK_01ef0d28 + 0x1ef0a4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01ef0d28 + 0x1ef0a4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x0177d630(uVar2,0,0);
  if (iVar3 == 1) {
    uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01ef0d2c + 0x1ef0a8c));
    func_0x02fe0bfc(uVar2,**(undefined4 **)(_UNK_01ef0d30 + 0x1ef0aa0));
    *(undefined4 *)(unaff_r10 + 0xc) = uVar2;
    iVar3 = (**(code **)(*unaff_r5 + 0xf8))();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0177c9f8(&uStack00000030,iVar3,0);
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
    iVar3 = func_0x0177eedc();
    if (iVar3 == 1) {
      piVar1 = *(int **)(_UNK_01ef0d38 + 0x1ef0b58);
      puVar7 = *(undefined4 **)(_UNK_01ef0d40 + 0x1ef0b6c);
      do {
        uVar2 = func_0x0177ee1c(unaff_r11 + -0x48,0);
        if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar2 = func_0x0177d040(uVar2,0);
        iVar3 = *(int *)(unaff_r10 + 0xc);
        piVar4 = (int *)(**(code **)(*unaff_r5 + 0xf8))();
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0xf8))(piVar4,uVar2,*(undefined4 *)(*piVar4 + 0xfc));
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar5 = (**(code **)(*piVar4 + 0x1b8))(piVar4,*(undefined4 *)(*piVar4 + 0x1bc));
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02fe23e4(iVar3,uVar2,uVar5,*puVar7);
        iVar3 = func_0x0177eedc(unaff_r11 + -0x48,0);
      } while (iVar3 != 0);
    }
  }
  iVar3 = **(int **)(_UNK_01ef0d44 + 0x1ef0c74);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(&LAB_01ef0c9c + _UNK_01ef0d48);
  }
  iVar6 = *(int *)(*(int *)(iVar3 + 0x5c) + 4);
  if (iVar6 != 0) {
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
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


