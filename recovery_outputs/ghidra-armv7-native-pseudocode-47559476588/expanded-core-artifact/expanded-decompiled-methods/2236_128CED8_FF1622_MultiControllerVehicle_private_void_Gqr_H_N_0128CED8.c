/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128CED8
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void Gqr]HN() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_Gqr_H_N_0128CED8
 * Function entry: 0128ced8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x0128cefc) */
/* WARNING: Removing unreachable block (ram,0x0128cf04) */
/* WARNING: Removing unreachable block (ram,0x0128cee0) */
/* WARNING: Removing unreachable block (ram,0x0128ceec) */
/* WARNING: Removing unreachable block (ram,0x0128cf00) */
/* WARNING: Removing unreachable block (ram,0x0128cedc) */
/* WARNING: Removing unreachable block (ram,0x0128cef0) */
/* WARNING: Removing unreachable block (ram,0x0128cee4) */
/* WARNING: Removing unreachable block (ram,0x0128cee8) */
/* WARNING: Removing unreachable block (ram,0x0128cef4) */
/* WARNING: Removing unreachable block (ram,0x0128cef8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_Gqr_H_N_0128CED8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_28;
  
                    /* WARNING: Could not recover jumptable at 0x0128ced8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_ZR) {
    (*(code *)(in_r12 - (!in_CY + 0x480000)))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0128cedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Could not recover jumptable at 0x0128cee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Could not recover jumptable at 0x0128cef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Could not recover jumptable at 0x0128cefc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Could not recover jumptable at 0x0128cf00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (*(char *)(_UNK_0128dde4 + 0x128cf24) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0128dde8 + 0x128cf38));
    *(undefined1 *)(_UNK_0128ddec + 0x128cf4c) = 1;
  }
  uStack_28 = 0;
  if (((*(byte *)(**(int **)(_UNK_0128ddf0 + 0x128cf5c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0128ddf0 + 0x128cf5c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0128ddf4 + 0x128cf84));
  iVar7 = *(int *)(param_1 + 0x34);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uStack_28 = *(undefined4 *)(iVar7 + 0x18);
  uVar2 = func_0x01399bc0(&uStack_28,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f2387c(iVar1,uVar2,**(undefined4 **)(_UNK_0128ddf8 + 0x128cfd8));
  if (iVar1 == 0) {
    iVar7 = **(int **)(_UNK_0128de08 + 0x128d07c);
    if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
      iVar7 = **(int **)(_UNK_0128de0c + 0x128d0a4);
    }
    iVar7 = **(int **)(iVar7 + 0x5c);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0128ddfc + 0x128cff8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0128ddfc + 0x128cff8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128de00 + 0x128d020));
    uVar9 = *(undefined4 *)(iVar1 + 0xc);
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128de04 + 0x128d03c),0);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x019bb820(iVar7,uVar9,uVar2,0);
  }
  iVar8 = *(int *)(param_1 + 0x30);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x24);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a20c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  switch(*(undefined4 *)(iVar8 + 0x1c)) {
  case 2:
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d17c + _UNK_0128e0d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d17c + _UNK_0128e0d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d1a4 + _UNK_0128e178));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d1bc + _UNK_0128e17c),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar5 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar6 = *(undefined4 **)(&UNK_0128d240 + _UNK_0128e180);
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d264 + _UNK_0128e168) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d264 + _UNK_0128e168) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d28c + _UNK_0128e16c));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d2a4 + _UNK_0128e170),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar5 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar6 = *(undefined4 **)(&UNK_0128d328 + _UNK_0128e174);
    break;
  case 4:
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d34c + _UNK_0128e158) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d34c + _UNK_0128e158) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d374 + _UNK_0128e15c));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d38c + _UNK_0128e160),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar5 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar6 = *(undefined4 **)(&UNK_0128d410 + _UNK_0128e164);
    break;
  case 5:
    iVar8 = *(int *)(param_1 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d514 + _UNK_0128e140) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d514 + _UNK_0128e140) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128e144 + 0x128d53c));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0128e148 + 0x128d554),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar3 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar3 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x019b9834(iVar5,**(undefined4 **)(_UNK_0128e14c + 0x128d5e0),piVar4,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar8,uVar2,0);
    iVar7 = *(int *)(param_1 + 0x34);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    iVar7 = *(int *)(iVar7 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(param_1 + 0x30);
    iVar5 = uVar10 + *(uint *)(iVar1 + 0x18);
    iVar7 = iVar7 + (uint)CARRY4(uVar10,*(uint *)(iVar1 + 0x18));
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar8 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_0128e150 + 0x128d668) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0128e150 + 0x128d668) + 0x70) == 0)) {
      func_0x00785150();
    }
    goto LAB_0128d830;
  case 6:
    iVar8 = *(int *)(param_1 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d6b4 + _UNK_0128e128) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d6b4 + _UNK_0128e128) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d6dc + _UNK_0128e12c));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d6f4 + _UNK_0128e130),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar3 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar3 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x019b9834(iVar5,**(undefined4 **)(&UNK_0128d780 + _UNK_0128e134),piVar4,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar8,uVar2,0);
    iVar7 = *(int *)(param_1 + 0x34);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    iVar7 = *(int *)(iVar7 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(param_1 + 0x30);
    iVar5 = uVar10 + *(uint *)(iVar1 + 0x18);
    iVar7 = iVar7 + (uint)CARRY4(uVar10,*(uint *)(iVar1 + 0x18));
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar8 + 0x1c);
    if (((*(byte *)(**(int **)(&UNK_0128d808 + _UNK_0128e138) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d808 + _UNK_0128e138) + 0x70) == 0)) {
      func_0x00785150();
    }
LAB_0128d830:
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d720b4(iVar1,1,iVar5,iVar7);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = 1;
    goto code_r0x0128d8d0;
  case 7:
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d900 + _UNK_0128e10c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d900 + _UNK_0128e10c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d928 + _UNK_0128e110));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d940 + _UNK_0128e114),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar5 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x019b9834(iVar8,**(undefined4 **)(&UNK_0128d9cc + _UNK_0128e118),piVar4,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar1,uVar2,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,1,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = *(int *)(iVar1 + 0x24);
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128db24 + _UNK_0128e11c));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128db3c + _UNK_0128e120),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar6 = *(undefined4 **)(&UNK_0128db60 + _UNK_0128e124);
    goto LAB_0128e090;
  case 8:
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128db84 + _UNK_0128e0f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128db84 + _UNK_0128e0f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128dbac + _UNK_0128e0f4));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128dbc4 + _UNK_0128e0f8),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar5 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x019b9834(iVar8,**(undefined4 **)(&UNK_0128dc50 + _UNK_0128e0fc),piVar4,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar1,uVar2,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,1,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = *(int *)(iVar1 + 0x24);
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128dda8 + _UNK_0128e100));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128ddc0 + _UNK_0128e104),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar6 = *(undefined4 **)(&UNK_0128dde4 + _UNK_0128e108);
    goto LAB_0128e090;
  case 9:
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128de34 + _UNK_0128e0d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128de34 + _UNK_0128e0d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128de5c + _UNK_0128e0d8));
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128de74 + _UNK_0128e0dc),1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar7 != 0) && (iVar5 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar7;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x019b9834(iVar8,**(undefined4 **)(&UNK_0128df00 + _UNK_0128e0e0),piVar4,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar1,uVar2,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,1,0);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = *(int *)(iVar1 + 0x24);
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128e0e4 + 0x128e058));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128e0e8 + 0x128e070),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar6 = *(undefined4 **)(_UNK_0128e0ec + 0x128e094);
LAB_0128e090:
    uVar2 = func_0x019b9834(iVar1,*puVar6,uVar2,0);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar7,uVar2,0);
  default:
    goto LAB_0128e0c8;
  }
  uVar2 = func_0x019b9834(iVar8,*puVar6,piVar4,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar2,0);
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = 0;
code_r0x0128d8d0:
  FUN_02813134(iVar1,uVar2,0);
LAB_0128e0c8:
  return;
}


