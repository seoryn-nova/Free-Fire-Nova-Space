/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82C9DC
 * Type: Player
 * IL2CPP signature: private void g{`DM^(LevelDoor JW{jS{q) { }
 * Ghidra function: FF1622_Player_private_void_g_DM_0082C9DC
 * Function entry: 0082c9dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_g_DM_0082C9DC(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uVar5;
  undefined4 unaff_r8;
  undefined4 uVar6;
  int unaff_r9;
  undefined4 uVar7;
  bool in_CY;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  if ((!in_CY) || (*(int *)(*(int *)(param_1 + 100) + param_2 * 4 + -4) != param_3)) {
    func_0x007d5514(&uStack00000038,*(undefined4 *)(param_1 + 0x20));
    uVar1 = func_0x007a0650(uStack00000038);
    unaff_r6 = 0;
    func_0x0079f670(uVar1,0,0);
    func_0x007dba24(&uStack00000038);
  }
  if (unaff_r5[3] == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_0082d094;
  unaff_r5[4] = unaff_r6;
  uStack00000038 = unaff_r8;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x82cb30),&uStack00000038);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r5[5] = iVar2;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar2 = func_0x0082085c();
  if (iVar2 == 1) {
    func_0x0082d888();
  }
  func_0x0082da48();
  func_0x00823960();
  func_0x00823e40();
  if (((*(byte *)(**(int **)(_UNK_0082d098 + 0x82cbe4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082d098 + 0x82cbe4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  iVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0082d09c + 0x82cc1c),1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x007ae0cc();
  if (iVar4 == 0) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(int *)(iVar3 + 0x10) = unaff_r4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x3c,iVar3,0);
  iVar2 = func_0x011e11a4(0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0082d0a0 + 0x82ccc0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082d0a0 + 0x82ccc0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dd708(0);
    if (((*(byte *)(**(int **)(_UNK_0082d0a4 + 0x82ccf4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082d0a4 + 0x82ccf4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar2 + 0x70);
      uVar5 = *(undefined4 *)(iVar2 + 0x74);
      uVar6 = *(undefined4 *)(iVar2 + 0x78);
      uVar7 = *(undefined4 *)(iVar2 + 0x7c);
      if (((*(byte *)(**(int **)(_UNK_0082d0a8 + 0x82cd4c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0082d0a8 + 0x82cd4c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x008a5d40(uVar1,uVar5,uVar6,uVar7);
      if (((iVar3 == 1) && (*(int *)(iVar2 + 0x30) != 0)) &&
         (iVar3 = func_0x00c2d7bc(*(int *)(iVar2 + 0x30),0), iVar3 == 1)) {
        iVar2 = *(int *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00c2d880(&uStack00000038,iVar2,0);
        if (((*(byte *)(**(int **)(_UNK_0082d0ac + 0x82ce2c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0082d0ac + 0x82ce2c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x008a5d40(uStack00000038,in_stack_0000003c,in_stack_00000040,in_stack_00000044
                               );
        if (iVar2 == 1) {
          if (((*(byte *)(**(int **)(_UNK_0082d0b0 + 0x82ceb4) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0082d0b0 + 0x82ceb4) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x01731450(0);
          uVar1 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0082d0b4 + 0x82cef4) + 0x5c) + 0x2254);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0174501c(iVar2,uVar1,0x3f800000,0);
        }
      }
    }
  }
  func_0x00822864();
  func_0x0082dbac();
  iVar2 = _UNK_0082d0b8;
  *(undefined4 *)(unaff_r4 + 0x3b4) = 0;
  if (((*(byte *)(**(int **)(iVar2 + 0x82cf4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x82cf4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011e16a8(0);
  if ((iVar2 == 1) && (iVar2 = func_0x00809b00(), iVar2 == 1)) {
    func_0x0082e11c();
  }
  func_0x0082e1bc();
  func_0x0082e448();
  iVar2 = *(int *)(unaff_r4 + 0x204);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6e8c8(iVar2,0);
  return;
}


