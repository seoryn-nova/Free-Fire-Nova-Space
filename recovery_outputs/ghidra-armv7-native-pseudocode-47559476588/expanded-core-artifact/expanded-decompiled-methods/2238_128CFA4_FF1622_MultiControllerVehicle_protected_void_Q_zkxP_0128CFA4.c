/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128CFA4
 * Type: MultiControllerVehicle
 * IL2CPP signature: protected void }QzkxP(ParachutejumpCarController.WWdwt[s yfq{tix) { }
 * Ghidra function: FF1622_MultiControllerVehicle_protected_void_Q_zkxP_0128CFA4
 * Function entry: 0128cfa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_protected_void_Q_zkxP_0128CFA4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r5;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r10;
  undefined1 uStack00000020;
  
  _uStack00000020 = param_1;
  func_0x01399bc0(&uStack00000020,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f2387c();
  if (iVar1 == 0) {
    iVar2 = **(int **)(_UNK_0128de08 + 0x128d07c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0128de0c + 0x128d0a4);
    }
    iVar2 = **(int **)(iVar2 + 0x5c);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0128ddfc + 0x128cff8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0128ddfc + 0x128cff8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128de00 + 0x128d020));
    uVar9 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128de04 + 0x128d03c),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x019bb820(iVar2,uVar9,uVar3,0);
  }
  iVar8 = *(int *)(unaff_r10 + 0x30);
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
  iVar8 = *(int *)(unaff_r10 + 0x34);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  switch(*(undefined4 *)(iVar8 + 0x1c)) {
  case 2:
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d17c + _UNK_0128e0d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d17c + _UNK_0128e0d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d1a4 + _UNK_0128e178));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d1bc + _UNK_0128e17c),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar7 = *(undefined4 **)(&UNK_0128d240 + _UNK_0128e180);
    break;
  case 3:
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d264 + _UNK_0128e168) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d264 + _UNK_0128e168) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d28c + _UNK_0128e16c));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d2a4 + _UNK_0128e170),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar7 = *(undefined4 **)(&UNK_0128d328 + _UNK_0128e174);
    break;
  case 4:
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d34c + _UNK_0128e158) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d34c + _UNK_0128e158) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d374 + _UNK_0128e15c));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d38c + _UNK_0128e160),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar7 = *(undefined4 **)(&UNK_0128d410 + _UNK_0128e164);
    break;
  case 5:
    iVar8 = *(int *)(unaff_r10 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d514 + _UNK_0128e140) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d514 + _UNK_0128e140) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128e144 + 0x128d53c));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0128e148 + 0x128d554),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x019b9834(iVar6,**(undefined4 **)(_UNK_0128e14c + 0x128d5e0),piVar5,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar8,uVar3,0);
    iVar2 = *(int *)(unaff_r10 + 0x34);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = *(uint *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(unaff_r10 + 0x30);
    iVar6 = uVar10 + *(uint *)(iVar1 + 0x18);
    iVar2 = iVar2 + (uint)CARRY4(uVar10,*(uint *)(iVar1 + 0x18));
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
    iVar8 = *(int *)(unaff_r10 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d6b4 + _UNK_0128e128) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d6b4 + _UNK_0128e128) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d6dc + _UNK_0128e12c));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d6f4 + _UNK_0128e130),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar4 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x019b9834(iVar6,**(undefined4 **)(&UNK_0128d780 + _UNK_0128e134),piVar5,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar8,uVar3,0);
    iVar2 = *(int *)(unaff_r10 + 0x34);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = *(uint *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(unaff_r10 + 0x30);
    iVar6 = uVar10 + *(uint *)(iVar1 + 0x18);
    iVar2 = iVar2 + (uint)CARRY4(uVar10,*(uint *)(iVar1 + 0x18));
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
    func_0x00d720b4(iVar1,1,iVar6,iVar2);
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    uVar3 = 1;
    goto code_r0x0128d8d0;
  case 7:
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d900 + _UNK_0128e10c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d900 + _UNK_0128e10c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d928 + _UNK_0128e110));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128d940 + _UNK_0128e114),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x019b9834(iVar8,**(undefined4 **)(&UNK_0128d9cc + _UNK_0128e118),piVar5,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar1,uVar3,0);
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar1 + 0x24);
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128db24 + _UNK_0128e11c));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128db3c + _UNK_0128e120),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar7 = *(undefined4 **)(&UNK_0128db60 + _UNK_0128e124);
    goto LAB_0128e090;
  case 8:
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128db84 + _UNK_0128e0f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128db84 + _UNK_0128e0f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128dbac + _UNK_0128e0f4));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128dbc4 + _UNK_0128e0f8),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x019b9834(iVar8,**(undefined4 **)(&UNK_0128dc50 + _UNK_0128e0fc),piVar5,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar1,uVar3,0);
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar1 + 0x24);
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128dda8 + _UNK_0128e100));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128ddc0 + _UNK_0128e104),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar7 = *(undefined4 **)(&UNK_0128dde4 + _UNK_0128e108);
    goto LAB_0128e090;
  case 9:
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128de34 + _UNK_0128e0d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128de34 + _UNK_0128e0d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128de5c + _UNK_0128e0d8));
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(&UNK_0128de74 + _UNK_0128e0dc),1);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[4] = iVar2;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x019b9834(iVar8,**(undefined4 **)(&UNK_0128df00 + _UNK_0128e0e0),piVar5,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar1,uVar3,0);
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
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
    iVar1 = *(int *)(unaff_r10 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar1 + 0x24);
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128e0e4 + 0x128e058));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128e0e8 + 0x128e070),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar7 = *(undefined4 **)(_UNK_0128e0ec + 0x128e094);
LAB_0128e090:
    uVar3 = func_0x019b9834(iVar1,*puVar7,uVar3,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar2,uVar3,0);
  default:
    goto LAB_0128e0c8;
  }
  uVar3 = func_0x019b9834(iVar8,*puVar7,piVar5,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar3,0);
  iVar1 = *(int *)(unaff_r10 + 0x30);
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
  iVar1 = *(int *)(unaff_r10 + 0x30);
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
  uVar3 = 0;
code_r0x0128d8d0:
  FUN_02813134(iVar1,uVar3,0);
LAB_0128e0c8:
  return;
}


