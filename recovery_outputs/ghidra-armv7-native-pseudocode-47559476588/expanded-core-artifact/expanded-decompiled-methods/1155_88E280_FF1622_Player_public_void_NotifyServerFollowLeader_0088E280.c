/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88E280
 * Type: Player
 * IL2CPP signature: public void NotifyServerFollowLeader() { }
 * Ghidra function: FF1622_Player_public_void_NotifyServerFollowLeader_0088E280
 * Function entry: 0088e280
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_NotifyServerFollowLeader_0088E280(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  int unaff_r9;
  undefined1 uStack0000000e;
  
  if (param_1 < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_0088e3ec;
  unaff_r5[5] = unaff_r7;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x88e2b0),&uStack0000000e);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r5[3] < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r5[6] = iVar2;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if ((-1 < (char)unaff_r4) &&
     ((*(byte *)(unaff_r6 + 0x674) & unaff_r8) < (*(byte *)(unaff_r6 + 0x674) & unaff_r4))) {
    if (((*(byte *)(**(int **)(_UNK_0088e3f0 + 0x88e358) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088e3f0 + 0x88e358) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01731450(0);
    uVar1 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0088e3f4 + 0x88e398) + 0x5c) + 0x2248);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar2,uVar1,0x3f800000,0);
  }
  return;
}


