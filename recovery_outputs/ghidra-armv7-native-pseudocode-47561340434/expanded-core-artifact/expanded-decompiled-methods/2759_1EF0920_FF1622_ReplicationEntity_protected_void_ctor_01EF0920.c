/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1EF0920
 * Type: ReplicationEntity
 * IL2CPP signature: protected void .ctor() { }
 * Ghidra function: FF1622_ReplicationEntity_protected_void_ctor_01EF0920
 * Function entry: 01ef0920
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ReplicationEntity_protected_void_ctor_01EF0920(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *unaff_r8;
  undefined4 *puVar9;
  undefined4 *unaff_r9;
  undefined4 *puVar10;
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
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988();
  if (iVar1 == 0) {
    iVar1 = 0;
    piVar2 = (int *)func_0x017796bc();
    if (((*(byte *)(**(int **)(_UNK_01ef0d18 + 0x1ef0960) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01ef0d18 + 0x1ef0960) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x0177d630(piVar2,0,0);
    if (iVar3 == 1) {
      iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01ef0d1c + 0x1ef09a0));
      func_0x01ef3578();
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      piVar4 = (int *)(**(code **)(*piVar2 + 0xf8))
                                (piVar2,**(undefined4 **)(_UNK_01ef0d20 + 0x1ef09cc),
                                 *(undefined4 *)(*piVar2 + 0xfc));
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar5 = (**(code **)(*piVar4 + 0x1b8))(piVar4,*(undefined4 *)(*piVar4 + 0x1bc));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = _UNK_01ef0d24;
      *(undefined4 *)(iVar1 + 8) = uVar5;
      uVar5 = (**(code **)(*piVar2 + 0xf8))
                        (piVar2,**(undefined4 **)(iVar3 + 0x1ef0a2c),*(undefined4 *)(*piVar2 + 0xfc)
                        );
      if (((*(byte *)(**(int **)(_UNK_01ef0d28 + 0x1ef0a4c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01ef0d28 + 0x1ef0a4c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x0177d630(uVar5,0,0);
      if (iVar3 == 1) {
        uVar5 = func_0x007ade20(**(undefined4 **)(_UNK_01ef0d2c + 0x1ef0a8c));
        func_0x02fe0bfc(uVar5,**(undefined4 **)(_UNK_01ef0d30 + 0x1ef0aa0));
        iVar3 = _UNK_01ef0d34;
        *(undefined4 *)(iVar1 + 0xc) = uVar5;
        iVar3 = (**(code **)(*piVar2 + 0xf8))
                          (piVar2,**(undefined4 **)(iVar3 + 0x1ef0abc),
                           *(undefined4 *)(*piVar2 + 0xfc));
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
          piVar4 = *(int **)(_UNK_01ef0d38 + 0x1ef0b58);
          puVar9 = *(undefined4 **)
                    (FF1622_ReplicationEntity_public_void_OnSyncReplicationData_01EF0B64 +
                    _UNK_01ef0d3c);
          puVar10 = *(undefined4 **)(_UNK_01ef0d40 + 0x1ef0b6c);
          do {
            uVar5 = func_0x0177ee1c(unaff_r11 + -0x48,0);
            if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar5 = func_0x0177d040(uVar5,0);
            iVar3 = *(int *)(iVar1 + 0xc);
            piVar6 = (int *)(**(code **)(*piVar2 + 0xf8))
                                      (piVar2,*puVar9,*(undefined4 *)(*piVar2 + 0xfc));
            if (piVar6 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            piVar6 = (int *)(**(code **)(*piVar6 + 0xf8))
                                      (piVar6,uVar5,*(undefined4 *)(*piVar6 + 0xfc));
            if (piVar6 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            uVar7 = (**(code **)(*piVar6 + 0x1b8))(piVar6,*(undefined4 *)(*piVar6 + 0x1bc));
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02fe23e4(iVar3,uVar5,uVar7,*puVar10);
            iVar3 = func_0x0177eedc(unaff_r11 + -0x48,0);
          } while (iVar3 != 0);
        }
      }
    }
    iVar3 = **(int **)(_UNK_01ef0d44 + 0x1ef0c74);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_01ef0d48 + 0x1ef0c9c);
    }
    iVar8 = *(int *)(*(int *)(iVar3 + 0x5c) + 4);
    if (iVar8 != 0) {
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar8 = *(int *)(*(int *)(**(int **)(_UNK_01ef0d4c + 0x1ef0cd4) + 0x5c) + 4);
        if (iVar8 == 0) {
          iVar8 = 0;
          func_0x0079f71c(0);
        }
      }
      func_0x01ef3604(iVar8,iVar1,0);
    }
  }
  return;
}


