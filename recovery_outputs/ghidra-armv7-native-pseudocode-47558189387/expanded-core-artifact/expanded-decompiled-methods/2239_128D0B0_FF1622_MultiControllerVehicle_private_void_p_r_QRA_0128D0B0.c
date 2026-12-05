/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128D0B0
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void p^rQRA() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_p_r_QRA_0128D0B0
 * Function entry: 0128d0b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_p_r_QRA_0128D0B0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  uint uVar7;
  int unaff_r10;
  
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(unaff_r4 + 0x24);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c(iVar6,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r10 + 0x34);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  switch(*(undefined4 *)(iVar6 + 0x1c)) {
  case 2:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d17c + _UNK_0128e0d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d17c + _UNK_0128e0d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d1a4 + _UNK_0128e178));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128d1bc + _UNK_0128e17c),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(&UNK_0128d240 + _UNK_0128e180);
    break;
  case 3:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d264 + _UNK_0128e168) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d264 + _UNK_0128e168) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d28c + _UNK_0128e16c));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128d2a4 + _UNK_0128e170),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(&UNK_0128d328 + _UNK_0128e174);
    break;
  case 4:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d34c + _UNK_0128e158) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d34c + _UNK_0128e158) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d374 + _UNK_0128e15c));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128d38c + _UNK_0128e160),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(&UNK_0128d410 + _UNK_0128e164);
    break;
  case 5:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d514 + _UNK_0128e140) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d514 + _UNK_0128e140) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128e144 + 0x128d53c));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128e148 + 0x128d554),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(_UNK_0128e14c + 0x128d5e0),iVar2,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar6,uVar4,0);
    iVar6 = *(int *)(unaff_r10 + 0x34);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(uint *)(iVar6 + 0x10);
    iVar6 = *(int *)(iVar6 + 0x14);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(unaff_r10 + 0x30);
    iVar2 = uVar7 + *(uint *)(unaff_r6 + 0x18);
    iVar6 = iVar6 + (uint)CARRY4(uVar7,*(uint *)(unaff_r6 + 0x18));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (((*(byte *)(**(int **)(_UNK_0128e150 + 0x128d668) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0128e150 + 0x128d668) + 0x70) == 0)) {
      func_0x00785150();
    }
    goto LAB_0128d830;
  case 6:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d6b4 + _UNK_0128e128) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d6b4 + _UNK_0128e128) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d6dc + _UNK_0128e12c));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128d6f4 + _UNK_0128e130),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(&UNK_0128d780 + _UNK_0128e134),iVar2,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar6,uVar4,0);
    iVar6 = *(int *)(unaff_r10 + 0x34);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(uint *)(iVar6 + 0x10);
    iVar6 = *(int *)(iVar6 + 0x14);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(unaff_r10 + 0x30);
    iVar2 = uVar7 + *(uint *)(unaff_r6 + 0x18);
    iVar6 = iVar6 + (uint)CARRY4(uVar7,*(uint *)(unaff_r6 + 0x18));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (((*(byte *)(**(int **)(&UNK_0128d808 + _UNK_0128e138) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d808 + _UNK_0128e138) + 0x70) == 0)) {
      func_0x00785150();
    }
LAB_0128d830:
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d720b4(iVar1,1,iVar2,iVar6);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = 1;
    goto code_r0x0128d8d0;
  case 7:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128d900 + _UNK_0128e10c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128d900 + _UNK_0128e10c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128d928 + _UNK_0128e110));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128d940 + _UNK_0128e114),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(&UNK_0128d9cc + _UNK_0128e118),iVar2,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar6,uVar4,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x1c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,1,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar6 + 0x24);
    iVar6 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128db24 + _UNK_0128e11c));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128db3c + _UNK_0128e120),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(&UNK_0128db60 + _UNK_0128e124);
    goto LAB_0128e090;
  case 8:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128db84 + _UNK_0128e0f0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128db84 + _UNK_0128e0f0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128dbac + _UNK_0128e0f4));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128dbc4 + _UNK_0128e0f8),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(&UNK_0128dc50 + _UNK_0128e0fc),iVar2,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar6,uVar4,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x1c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,1,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar6 + 0x24);
    iVar6 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128dda8 + _UNK_0128e100));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128ddc0 + _UNK_0128e104),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(&UNK_0128dde4 + _UNK_0128e108);
    goto LAB_0128e090;
  case 9:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(&UNK_0128de34 + _UNK_0128e0d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0128de34 + _UNK_0128e0d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(&UNK_0128de5c + _UNK_0128e0d8));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(&UNK_0128de74 + _UNK_0128e0dc),1);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r5 != 0) && (iVar3 = func_0x007ae0cc(), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    *(int *)(iVar2 + 0x10) = unaff_r5;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(&UNK_0128df00 + _UNK_0128e0e0),iVar2,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar6,uVar4,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x1c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,1,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar6 + 0x24);
    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_0128e0e4 + 0x128e058));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_0128e0e8 + 0x128e070),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(_UNK_0128e0ec + 0x128e094);
LAB_0128e090:
    uVar4 = func_0x019b9834(iVar6,*puVar5,uVar4,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar1,uVar4,0);
  default:
    goto LAB_0128e0c8;
  }
  uVar4 = func_0x019b9834(iVar1,*puVar5,iVar2,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar6,uVar4,0);
  iVar6 = *(int *)(unaff_r10 + 0x30);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x1c);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c(iVar6,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r10 + 0x30);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c(iVar6,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = 0;
code_r0x0128d8d0:
  FUN_02813134(iVar6,uVar4,0);
LAB_0128e0c8:
  return;
}


