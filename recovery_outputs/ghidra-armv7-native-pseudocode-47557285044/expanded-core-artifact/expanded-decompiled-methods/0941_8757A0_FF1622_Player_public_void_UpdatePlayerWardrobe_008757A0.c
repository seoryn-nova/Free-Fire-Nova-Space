/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8757A0
 * Type: Player
 * IL2CPP signature: public void UpdatePlayerWardrobe(uint EmJdfCs) { }
 * Ghidra function: FF1622_Player_public_void_UpdatePlayerWardrobe_008757A0
 * Function entry: 008757a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_UpdatePlayerWardrobe_008757A0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  undefined1 uStack00000007;
  undefined4 uStack00000008;
  undefined1 uStack0000000f;
  
  func_0x0079f71c();
  if ((**(int **)(_UNK_00875fd8 + 0x8757b0) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(_UNK_00875fd8 + 0x8757b0),*(undefined4 *)(*unaff_r5 + 0x20)
                             ), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_00875fdc + 0x8757ec);
  if (unaff_r5[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_00875fe0;
  unaff_r5[4] = iVar1;
  uStack0000000f = 1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x875820),&uStack0000000f);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[5] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fe4 + 0x8758b8),2);
  uStack00000008 = 4;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00875fe8 + 0x8758d8),&uStack00000008);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (piVar4[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar5 = _UNK_00875fec;
  piVar4[4] = iVar3;
  uStack00000007 = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(&UNK_00875950 + iVar5),&uStack00000007);
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar4[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x509,piVar4,0);
  return;
}


