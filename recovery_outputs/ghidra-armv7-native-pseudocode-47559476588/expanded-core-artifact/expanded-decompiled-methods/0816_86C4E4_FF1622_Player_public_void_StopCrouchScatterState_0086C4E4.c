/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86C4E4
 * Type: Player
 * IL2CPP signature: public void StopCrouchScatterState() { }
 * Ghidra function: FF1622_Player_public_void_StopCrouchScatterState_0086C4E4
 * Function entry: 0086c4e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_StopCrouchScatterState_0086C4E4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int *unaff_r5;
  undefined4 uVar6;
  int unaff_r8;
  undefined4 uVar7;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar8;
  undefined1 uStack00000050;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  
  func_0x0079f71c(0);
  *(int *)(unaff_r4 + 0x1c) = uStack00000078;
  *(undefined4 *)(unaff_r4 + 0x20) = in_stack_0000007c;
  *(undefined4 *)(unaff_r4 + 0x24) = in_stack_00000080;
  (**(code **)(*unaff_r5 + 0x778))();
  func_0x008240e8();
  iVar1 = _UNK_0086caa0;
  iVar2 = 0;
  if (unaff_r9 != 0) {
    iVar2 = unaff_r8;
  }
  unaff_r5[0x47] = iVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x86c610) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x86c610) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dd708(0);
  if (((*(byte *)(**(int **)(_UNK_0086caa4 + 0x86c644) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086caa4 + 0x86c644) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = *(undefined4 *)(iVar1 + 0x70);
    uVar5 = *(undefined4 *)(iVar1 + 0x74);
    uVar7 = *(undefined4 *)(iVar1 + 0x78);
    uVar8 = *(undefined4 *)(iVar1 + 0x7c);
    if (((*(byte *)(**(int **)(_UNK_0086caa8 + 0x86c6c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086caa8 + 0x86c6c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x008a5d40(uVar6,uVar5,uVar7,uVar8);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_0086caac + 0x86c770) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0086caac + 0x86c770) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086cab0 + 0x86c7a8),2);
      uStack00000078 = unaff_r5[0x47];
      iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_0086cab4 + 0x86c7c8),&uStack00000078);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar2 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if (piVar3[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar4 = _UNK_0086cab8;
      piVar3[4] = iVar2;
      uStack00000050 = 0;
      iVar2 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x86c848),&uStack00000050);
      if ((iVar2 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar3[3] < 2) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar3[5] = iVar2;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x2ed,piVar3,0);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)
                                    (FF1622_Player_public_bool_HasEpicClothesActionEffect_0086C904 +
                                    _UNK_0086cac0 + 4),3);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar3[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar2 = _UNK_0086cac4;
  piVar3[4] = (int)unaff_r5;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x86c97c),&uStack00000078);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar3[5] = iVar2;
  iVar2 = func_0x007ae0cc(unaff_r10,*(undefined4 *)(*piVar3 + 0x20));
  if (iVar2 == 0) {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar3[3] < 3) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar3[6] = unaff_r10;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3b,piVar3,0);
  return;
}


