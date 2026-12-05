/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88DB68
 * Type: Player
 * IL2CPP signature: private bool GFNDRvP(Vector3 DscDW`y, Vector3 cWZx[U) { }
 * Ghidra function: FF1622_Player_private_bool_GFNDRvP_0088DB68
 * Function entry: 0088db68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_bool_GFNDRvP_0088DB68(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 uStack00000004;
  
  uVar1 = func_0x007a0dd8();
  func_0x0079f670(uVar1,0,0);
  if (unaff_r4[3] == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_0088dda0;
  unaff_r4[4] = unaff_r5;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x88dbac),&uStack00000004);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r4 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r4[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = _UNK_0088dda4;
  unaff_r4[5] = iVar2;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x88dc18));
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r4 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r4[3] < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r4[6] = iVar2;
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((unaff_r6 != 0) && (unaff_r9 == 0)) || ((unaff_r6 == 0 && (unaff_r9 != 0)))) {
    if (((*(byte *)(**(int **)(_UNK_0088dda8 + 0x88dcc0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088dda8 + 0x88dcc0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dcbb0(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00a0b718(iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0088ddac + 0x88dd14) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088ddac + 0x88dd14) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00b80da0(iVar2,0);
      if (iVar2 == 1) {
        (**(code **)(*unaff_r8 + 0x3c0))();
      }
    }
  }
  return;
}


