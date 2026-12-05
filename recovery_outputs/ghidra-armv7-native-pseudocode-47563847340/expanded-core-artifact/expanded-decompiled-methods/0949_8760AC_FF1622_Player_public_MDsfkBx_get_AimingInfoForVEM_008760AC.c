/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8760AC
 * Type: Player
 * IL2CPP signature: public MDsfkBx get_AimingInfoForVEM() { }
 * Ghidra function: FF1622_Player_public_MDsfkBx_get_AimingInfoForVEM_008760AC
 * Function entry: 008760ac
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_MDsfkBx_get_AimingInfoForVEM_008760AC(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  ushort uVar13;
  int unaff_r5;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = func_0x00fe7e8c();
  uVar1 = uVar1 ^ 1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uStack_4 = in_stack_00000004;
  uStack_8 = in_stack_00000000;
  if (*(char *)(_UNK_0100aacc + 0x100a930) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0100aad0 + 0x100a944),uVar1,0);
    *(undefined1 *)(_UNK_0100aad4 + 0x100a958) = 1;
  }
  piVar14 = *(int **)(unaff_r5 + 0x78);
  if (piVar14 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar14;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar13 * 8) ==
          **(int **)(_UNK_0100aad8 + 0x100a970)) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 200);
        goto LAB_0100a9c8;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(piVar14,**(int **)(_UNK_0100aad8 + 0x100a970),1);
LAB_0100a9c8:
  uVar4 = (*(code *)*puVar3)(piVar14,puVar3[1]);
  if (((*(byte *)(**(int **)(_UNK_0100aadc + 0x100a9e8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0100aadc + 0x100a9e8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(uVar4,0,0);
  if (iVar2 != 1) {
    return;
  }
  piVar14 = *(int **)(unaff_r5 + 0x78);
  if (piVar14 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *piVar14;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar13 * 8) ==
          **(int **)(_UNK_0100aae0 + 0x100aa40)) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 200);
        goto LAB_0100aa94;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(piVar14,**(int **)(_UNK_0100aae0 + 0x100aa40),1);
LAB_0100aa94:
  iVar2 = (*(code *)*puVar3)(piVar14,puVar3[1]);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = uStack_4;
  uStack_c = uStack_8;
  uStack_4 = in_stack_00000008;
  uStack_8 = uVar4;
  if (*(char *)(_UNK_01c65fa4 + 0x1c65ce8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01c65fa8 + 0x1c65cfc),uVar1,0);
    *(undefined1 *)(_UNK_01c65fac + 0x1c65d10) = 1;
  }
  iVar5 = _UNK_01c65fb0;
  *(uint *)(iVar2 + 0x30) = uVar1;
  uVar4 = *(undefined4 *)(iVar2 + 0xc);
  if (((*(byte *)(**(int **)(iVar5 + 0x1c65d20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar5 + 0x1c65d20) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4(uVar4,0,0);
  if (iVar5 == 1) {
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x029f3d68(iVar2,0);
    uVar4 = 0;
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar15 = 0;
    puVar3 = *(undefined4 **)(_UNK_01c65fc4 + 0x1c65d94);
    puVar6 = *(undefined4 **)(_UNK_01c65fb4 + 0x1c65da0);
    puVar7 = *(undefined4 **)(_UNK_01c65fb8 + 0x1c65dac);
    puVar8 = *(undefined4 **)(_UNK_01c65fbc + 0x1c65db8);
    puVar9 = *(undefined4 **)(_UNK_01c65fc0 + 0x1c65dc4);
    puVar10 = *(undefined4 **)(_UNK_01c65fc8 + 0x1c65dd0);
    while( true ) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar15) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar15) {
        uVar11 = func_0x007a068c();
        func_0x0079f670(uVar11,0,0);
      }
      iVar5 = *(int *)(iVar2 + 0x10 + uVar15 * 4);
      if (uVar1 == 3) {
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02925f28(iVar5,*puVar3,0);
      }
      else {
        if (uVar1 == 2) {
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x02925f28(iVar5,*puVar6,0);
          uStack_30 = uVar4;
          uStack_2c = uVar16;
          uStack_28 = uVar17;
          uStack_24 = uVar18;
          func_0x02a08c04(&uStack_30,0,0x3de147ae,0x3f800000,0,0);
          func_0x028099dc(&uStack_40,uStack_30,uStack_2c,uStack_28,uStack_24,0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          puVar12 = puVar7;
        }
        else {
          if (uVar1 != 1) {
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02925fcc(iVar5,*puVar10,0);
            goto LAB_01c65f74;
          }
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x02925f28(iVar5,*puVar8,0);
          uStack_30 = uVar4;
          uStack_2c = uVar16;
          uStack_28 = uVar17;
          uStack_24 = uVar18;
          func_0x02a08c04(&uStack_30,0x3f800000,0x3f63d70a,0,0x3f000000,0);
          func_0x028099dc(&uStack_40,uStack_30,uStack_2c,uStack_28,uStack_24,0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          puVar12 = puVar9;
        }
        func_0x02925a00(iVar5,*puVar12,uStack_40,uStack_3c,uStack_38,uStack_34,0);
      }
LAB_01c65f74:
      uVar15 = uVar15 + 1;
    }
  }
  return;
}


