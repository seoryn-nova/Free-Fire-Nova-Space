/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128D0B0
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void p^rQRA() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_p_r_QRA_0128D0B0
 * Function entry: 0128d0b0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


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
  func_0x02813134(iVar6,0,0);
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
    if (((*(byte *)(**(int **)(iRam0128e0d0 + 0x128d17c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e0d0 + 0x128d17c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e178 + 0x128d1a4));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e17c + 0x128d1bc),1);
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
    puVar5 = *(undefined4 **)(iRam0128e180 + 0x128d240);
    break;
  case 3:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(iRam0128e168 + 0x128d264) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e168 + 0x128d264) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e16c + 0x128d28c));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e170 + 0x128d2a4),1);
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
    puVar5 = *(undefined4 **)(iRam0128e174 + 0x128d328);
    break;
  case 4:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(iRam0128e158 + 0x128d34c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e158 + 0x128d34c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e15c + 0x128d374));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e160 + 0x128d38c),1);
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
    puVar5 = *(undefined4 **)(iRam0128e164 + 0x128d410);
    break;
  case 5:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(iRam0128e140 + 0x128d514) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e140 + 0x128d514) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e144 + 0x128d53c));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e148 + 0x128d554),1);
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
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(iRam0128e14c + 0x128d5e0),iVar2,0);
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
    if (((*(byte *)(**(int **)(iRam0128e150 + 0x128d668) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e150 + 0x128d668) + 0x70) == 0)) {
      func_0x00785150();
    }
    goto LAB_0128d830;
  case 6:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(iRam0128e128 + 0x128d6b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e128 + 0x128d6b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e12c + 0x128d6dc));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e130 + 0x128d6f4),1);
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
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(iRam0128e134 + 0x128d780),iVar2,0);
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
    if (((*(byte *)(**(int **)(iRam0128e138 + 0x128d808) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e138 + 0x128d808) + 0x70) == 0)) {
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
    if (((*(byte *)(**(int **)(iRam0128e10c + 0x128d900) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e10c + 0x128d900) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e110 + 0x128d928));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e114 + 0x128d940),1);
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
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(iRam0128e118 + 0x128d9cc),iVar2,0);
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
    func_0x02813134(iVar6,0,0);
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
    func_0x02813134(iVar6,0,0);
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
    func_0x02813134(iVar6,1,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar6 + 0x24);
    iVar6 = func_0x027d5e2c(**(undefined4 **)(iRam0128e11c + 0x128db24));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam0128e120 + 0x128db3c),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(iRam0128e124 + 0x128db60);
    goto LAB_0128e090;
  case 8:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(iRam0128e0f0 + 0x128db84) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e0f0 + 0x128db84) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e0f4 + 0x128dbac));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e0f8 + 0x128dbc4),1);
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
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(iRam0128e0fc + 0x128dc50),iVar2,0);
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
    func_0x02813134(iVar6,0,0);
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
    func_0x02813134(iVar6,0,0);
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
    func_0x02813134(iVar6,1,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar6 + 0x24);
    iVar6 = func_0x027d5e2c(**(undefined4 **)(iRam0128e100 + 0x128dda8));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam0128e104 + 0x128ddc0),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(iRam0128e108 + 0x128dde4);
    goto LAB_0128e090;
  case 9:
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x18);
    if (((*(byte *)(**(int **)(iRam0128e0d4 + 0x128de34) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128e0d4 + 0x128de34) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128e0d8 + 0x128de5c));
    iVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128e0dc + 0x128de74),1);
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
    uVar4 = func_0x019b9834(iVar1,**(undefined4 **)(iRam0128e0e0 + 0x128df00),iVar2,0);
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
    func_0x02813134(iVar6,0,0);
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
    func_0x02813134(iVar6,0,0);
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
    func_0x02813134(iVar6,1,0);
    iVar6 = *(int *)(unaff_r10 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar6 + 0x24);
    iVar6 = func_0x027d5e2c(**(undefined4 **)(iRam0128e0e4 + 0x128e058));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam0128e0e8 + 0x128e070),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar5 = *(undefined4 **)(iRam0128e0ec + 0x128e094);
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
  func_0x02813134(iVar6,0,0);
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
  func_0x02813134(iVar6,uVar4,0);
LAB_0128e0c8:
  return;
}


