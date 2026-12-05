/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82C8E4
 * Type: Player
 * IL2CPP signature: protected void zIFI`X(Collider mvYAplG) { }
 * Ghidra function: FF1622_Player_protected_void_zIFI_X_0082C8E4
 * Function entry: 0082c8e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_zIFI_X_0082C8E4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  int unaff_r4;
  undefined4 uVar8;
  undefined4 unaff_r8;
  undefined4 uVar9;
  int unaff_r9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(param_1 + 0x82c8ec));
  uVar11 = func_0x011dcbb0(0);
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 == 0) {
    func_0x0079f71c(0);
    uVar4 = extraout_r1;
  }
  piVar2 = (int *)func_0x009fab20((int)uVar11,uVar4,in_stack_00000034);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar3 = *piVar2;
    uVar7 = (uint)*(byte *)(**(int **)(_UNK_0082d08c + 0x82c970) + 0xb8);
    if ((*(byte *)(iVar3 + 0xb8) < uVar7) ||
       (*(int *)(*(int *)(iVar3 + 100) + uVar7 * 4 + -4) != **(int **)(_UNK_0082d08c + 0x82c970))) {
      func_0x007d5514(&uStack00000038,*(undefined4 *)(iVar3 + 0x20));
      uVar4 = func_0x007a0650(uStack00000038);
      func_0x0079f670(uVar4,0,0);
      func_0x007dba24(&uStack00000038);
    }
    else {
      iVar3 = func_0x007ae0cc(piVar2,*(undefined4 *)(*piVar1 + 0x20));
      if (iVar3 == 0) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
    }
    iVar3 = *piVar2;
    uVar7 = (uint)*(byte *)(**(int **)(_UNK_0082d090 + 0x82c9cc) + 0xb8);
    if ((*(byte *)(iVar3 + 0xb8) < uVar7) ||
       (*(int *)(*(int *)(iVar3 + 100) + uVar7 * 4 + -4) != **(int **)(_UNK_0082d090 + 0x82c9cc))) {
      func_0x007d5514(&uStack00000038,*(undefined4 *)(iVar3 + 0x20));
      uVar4 = func_0x007a0650(uStack00000038);
      piVar2 = (int *)0x0;
      func_0x0079f670(uVar4,0,0);
      func_0x007dba24(&uStack00000038);
    }
  }
  if (piVar1[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = _UNK_0082d094;
  piVar1[4] = (int)piVar2;
  uStack00000038 = unaff_r8;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x82cb30),&uStack00000038);
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar1[5] = iVar3;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar3 = func_0x0082085c();
  if (iVar3 == 1) {
    func_0x0082d888();
  }
  func_0x0082da48();
  func_0x00823960();
  func_0x00823e40();
  if (((*(byte *)(**(int **)(_UNK_0082d098 + 0x82cbe4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082d098 + 0x82cbe4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011c1d94(0);
  iVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_0082d09c + 0x82cc1c),1);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x007ae0cc();
  if (iVar6 == 0) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  *(int *)(iVar5 + 0x10) = unaff_r4;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar3,0x3c,iVar5,0);
  iVar3 = func_0x011e11a4(0);
  if (iVar3 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0082d0a0 + 0x82ccc0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082d0a0 + 0x82ccc0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011dd708(0);
    if (((*(byte *)(**(int **)(_UNK_0082d0a4 + 0x82ccf4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082d0a4 + 0x82ccf4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(iVar3,0,0);
    if (iVar5 == 1) {
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = *(undefined4 *)(iVar3 + 0x70);
      uVar8 = *(undefined4 *)(iVar3 + 0x74);
      uVar9 = *(undefined4 *)(iVar3 + 0x78);
      uVar10 = *(undefined4 *)(iVar3 + 0x7c);
      if (((*(byte *)(**(int **)(_UNK_0082d0a8 + 0x82cd4c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0082d0a8 + 0x82cd4c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x008a5d40(uVar4,uVar8,uVar9,uVar10);
      if (((iVar5 == 1) && (*(int *)(iVar3 + 0x30) != 0)) &&
         (iVar5 = func_0x00c2d7bc(*(int *)(iVar3 + 0x30),0), iVar5 == 1)) {
        iVar3 = *(int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00c2d880(&uStack00000038,iVar3,0);
        if (((*(byte *)(**(int **)(_UNK_0082d0ac + 0x82ce2c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0082d0ac + 0x82ce2c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x008a5d40(uStack00000038,in_stack_0000003c,in_stack_00000040,in_stack_00000044
                               );
        if (iVar3 == 1) {
          if (((*(byte *)(**(int **)(_UNK_0082d0b0 + 0x82ceb4) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0082d0b0 + 0x82ceb4) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x01731450(0);
          uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0082d0b4 + 0x82cef4) + 0x5c) + 0x2254);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0174501c(iVar3,uVar4,0x3f800000,0);
        }
      }
    }
  }
  func_0x00822864();
  func_0x0082dbac();
  iVar3 = _UNK_0082d0b8;
  *(undefined4 *)(unaff_r4 + 0x3b4) = 0;
  if (((*(byte *)(**(int **)(iVar3 + 0x82cf4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0x82cf4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011e16a8(0);
  if ((iVar3 == 1) && (iVar3 = func_0x00809b00(), iVar3 == 1)) {
    func_0x0082e11c();
  }
  func_0x0082e1bc();
  func_0x0082e448();
  iVar3 = *(int *)(unaff_r4 + 0x204);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6e8c8(iVar3,0);
  return;
}


