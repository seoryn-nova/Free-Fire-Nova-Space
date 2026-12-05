/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8585D4
 * Type: Player
 * IL2CPP signature: public void MountWeaponGameObject(ytMNhlw ~~gGPa) { }
 * Ghidra function: FF1622_Player_public_void_MountWeaponGameObject_008585D4
 * Function entry: 008585d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_MountWeaponGameObject_008585D4(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r5;
  ushort uVar9;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  bool bVar10;
  bool bVar11;
  uint in_stack_0000000c;
  undefined8 uStack00000010;
  undefined4 in_stack_00000018;
  undefined8 uStack00000020;
  undefined4 uStack00000028;
  undefined8 in_stack_00000030;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  if (((*(byte *)(**(int **)(param_1 + 0x8585dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x8585dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38();
  if ((iVar2 == 1) && (iVar2 = (**(code **)(*unaff_r8 + 0x250))(), iVar2 == 1)) {
    iVar2 = *unaff_r5;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar9 * 8) ==
            **(int **)(_UNK_00858a78 + 0x85863c)) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar9 * 8 + 4) * 8 + 200);
          goto LAB_00858690;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00858690:
    iVar2 = (*(code *)*puVar3)();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(iVar2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    bVar10 = false;
    func_0x00bce0ac(&uStack00000020,iVar2,0);
    func_0x01f6d938(&uStack00000038);
    if (((*(byte *)(**(int **)(_UNK_00858a7c + 0x858708) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00858a7c + 0x858708) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar4 = (float)func_0x00bcebc8((undefined4)uStack00000020,uStack00000020._4_4_,uStack00000028,
                                   uStack00000038);
    iVar2 = func_0x015fd580();
    if (iVar2 == 1) {
      iVar2 = **(int **)(_UNK_00858a80 + 0x858770);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_00858a84 + 0x858798);
      }
      bVar10 = false;
      if (*(float *)(*(int *)(iVar2 + 0x5c) + 0x1c8) <= fVar4) {
        bVar10 = true;
      }
    }
    iVar2 = func_0x00858d80();
    bVar1 = 1;
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00858a88 + 0x8587d0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00858a88 + 0x8587d0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_00858a8c + 0x8587f8));
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_00858a90 + 0x85881c));
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      bVar1 = func_0x01cf2b90(iVar2,0);
      bVar1 = bVar1 ^ 1;
    }
    if ((((!bVar10) && (iVar2 = (**(code **)(*unaff_r9 + 0x1d8))(), iVar2 != 3)) &&
        (iVar2 = (**(code **)(*unaff_r9 + 0x1d8))(), iVar2 != 0x11)) &&
       ((in_stack_0000000c < 8 && ((1 << (in_stack_0000000c & 0xff) & 0xc4U) != 0)))) {
      bVar10 = (char)unaff_r8[0x159] == '\0';
      bVar11 = (unaff_r10 & 7) == 0;
      if (bVar11) {
        bVar10 = (bool)(bVar1 & bVar10);
      }
      if (bVar11 && bVar10 == true) {
        if (((*(byte *)(**(int **)(_UNK_00858a94 + 0x8588cc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00858a94 + 0x8588cc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00858a98 + 0x858904),2);
        in_stack_00000030 = *(undefined8 *)(unaff_r8 + 0x20);
        uStack00000020 = *(undefined8 *)(unaff_r8 + 0x1c);
        _uStack00000028 = *(undefined8 *)(unaff_r8 + 0x1e);
        iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00858a9c + 0x858928),&uStack00000020);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar6 != 0) &&
           (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)) {
          uVar8 = func_0x007a0dd8();
          func_0x0079f670(uVar8,0,0);
        }
        if (piVar5[3] == 0) {
          uVar8 = func_0x007a068c();
          func_0x0079f670(uVar8,0,0);
        }
        piVar5[4] = iVar6;
        func_0x01f6d938(&uStack00000038);
        in_stack_00000018 = in_stack_00000040;
        uStack00000010 = CONCAT44(in_stack_0000003c,uStack00000038);
        iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00858aa0 + 0x8589c4),&uStack00000010);
        if ((iVar6 != 0) &&
           (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)) {
          uVar8 = func_0x007a0dd8();
          func_0x0079f670(uVar8,0,0);
        }
        if ((uint)piVar5[3] < 2) {
          uVar8 = func_0x007a068c();
          func_0x0079f670(uVar8,0,0);
        }
        piVar5[5] = iVar6;
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar2,0x112,piVar5,0);
      }
    }
  }
  return;
}


