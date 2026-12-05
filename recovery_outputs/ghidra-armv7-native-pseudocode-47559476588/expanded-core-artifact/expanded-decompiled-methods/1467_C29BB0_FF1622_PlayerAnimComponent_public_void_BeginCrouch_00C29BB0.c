/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29BB0
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void BeginCrouch(bool cZG{L]y = False) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_BeginCrouch_00C29BB0
 * Function entry: 00c29bb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_BeginCrouch_00C29BB0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  bool in_ZR;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  if ((!in_ZR) && (iVar1 = func_0x007ae0cc(param_1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar1 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_00c29f74 + 0xc29be8);
  if (unaff_r7[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_00c29f78;
  unaff_r7[4] = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar3 + 0xc29c18),&uStack0000000c);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r7[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_00c29f7c;
  unaff_r7[5] = iVar1;
  if ((**(int **)(iVar3 + 0xc29c7c) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar3 + 0xc29c7c),*(undefined4 *)(*unaff_r7 + 0x20)),
     iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_00c29f80 + 0xc29cb8);
  if ((uint)unaff_r7[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r7[6] = iVar1;
  iVar1 = *(int *)(unaff_r8 + 0x1a8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00fc0768(iVar1);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000008 = func_0x00d3ee2c(iVar1,0);
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00c29f88 + 0xc29d30),&uStack00000008);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r7[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_00c29f8c;
  unaff_r7[7] = iVar1;
  if ((**(int **)(iVar3 + 0xc29d9c) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar3 + 0xc29d9c),*(undefined4 *)(*unaff_r7 + 0x20)),
     iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_00c29f90 + 0xc29dd8);
  if ((uint)unaff_r7[3] < 5) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r7[8] = iVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000004 = func_0x00d3ee2c();
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00c29f94 + 0xc29e20),&uStack00000004);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r7[3] < 6) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_00c29f98;
  unaff_r7[9] = iVar1;
  if (((*(byte *)(**(int **)(iVar3 + 0xc29e8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0xc29e8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_00c29f9c + 0xc29ec4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c29f9c + 0xc29ec4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0280c834(uVar2,0);
  iVar1 = *(int *)(unaff_r8 + 0x1a8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0858(iVar1);
  piVar4 = *(int **)(unaff_r8 + 0x21c);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x1b0))(piVar4,*(undefined4 *)(*piVar4 + 0x1b4));
  }
  func_0x00c29fb4();
  return;
}


