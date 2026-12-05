/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82CBAC
 * Type: Player
 * IL2CPP signature: public void OnExitDamageZone(LevelDamageZone RRuvSsa) { }
 * Ghidra function: FF1622_Player_public_void_OnExitDamageZone_0082CBAC
 * Function entry: 0082cbac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnExitDamageZone_0082CBAC(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  iVar1 = func_0x0082085c();
  if (iVar1 == 1) {
    func_0x0082d888();
  }
  func_0x0082da48();
  func_0x00823960();
  func_0x00823e40();
  if (((*(byte *)(**(int **)(_UNK_0082d098 + 0x82cbe4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0082d098 + 0x82cbe4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  iVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0082d09c + 0x82cc1c),1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x007ae0cc();
  if (iVar3 == 0) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  *(int *)(iVar2 + 0x10) = unaff_r4;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3c,iVar2,0);
  iVar1 = func_0x011e11a4(0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0082d0a0 + 0x82ccc0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082d0a0 + 0x82ccc0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dd708(0);
    if (((*(byte *)(**(int **)(_UNK_0082d0a4 + 0x82ccf4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0082d0a4 + 0x82ccf4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(iVar1,0,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = *(undefined4 *)(iVar1 + 0x70);
      uVar5 = *(undefined4 *)(iVar1 + 0x74);
      uVar6 = *(undefined4 *)(iVar1 + 0x78);
      uVar7 = *(undefined4 *)(iVar1 + 0x7c);
      if (((*(byte *)(**(int **)(_UNK_0082d0a8 + 0x82cd4c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0082d0a8 + 0x82cd4c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x008a5d40(uVar4,uVar5,uVar6,uVar7);
      if (((iVar2 == 1) && (*(int *)(iVar1 + 0x30) != 0)) &&
         (iVar2 = func_0x00c2d7bc(*(int *)(iVar1 + 0x30),0), iVar2 == 1)) {
        iVar1 = *(int *)(iVar1 + 0x30);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00c2d880(&uStack00000038,iVar1,0);
        if (((*(byte *)(**(int **)(_UNK_0082d0ac + 0x82ce2c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0082d0ac + 0x82ce2c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x008a5d40(uStack00000038,in_stack_0000003c,in_stack_00000040,in_stack_00000044
                               );
        if (iVar1 == 1) {
          if (((*(byte *)(**(int **)(_UNK_0082d0b0 + 0x82ceb4) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_0082d0b0 + 0x82ceb4) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x01731450(0);
          uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0082d0b4 + 0x82cef4) + 0x5c) + 0x2254);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0174501c(iVar1,uVar4,0x3f800000,0);
        }
      }
    }
  }
  func_0x00822864();
  func_0x0082dbac();
  iVar1 = _UNK_0082d0b8;
  *(undefined4 *)(unaff_r4 + 0x3b4) = 0;
  if (((*(byte *)(**(int **)(iVar1 + 0x82cf4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x82cf4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e16a8(0);
  if ((iVar1 == 1) && (iVar1 = func_0x00809b00(), iVar1 == 1)) {
    func_0x0082e11c();
  }
  func_0x0082e1bc();
  func_0x0082e448();
  iVar1 = *(int *)(unaff_r4 + 0x204);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c6e8c8(iVar1,0);
  return;
}


