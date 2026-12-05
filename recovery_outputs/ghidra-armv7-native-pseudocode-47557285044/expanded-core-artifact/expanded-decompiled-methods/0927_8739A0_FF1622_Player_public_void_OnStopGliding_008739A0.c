/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8739A0
 * Type: Player
 * IL2CPP signature: public void OnStopGliding() { }
 * Ghidra function: FF1622_Player_public_void_OnStopGliding_008739A0
 * Function entry: 008739a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnStopGliding_008739A0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r8;
  int unaff_r9;
  float fVar6;
  undefined1 uStack00000007;
  undefined4 uStack00000008;
  undefined1 uStack0000000f;
  
  iVar1 = **(int **)(_UNK_0087498c + 0x8739b0);
  if (((uint)*(byte *)(*unaff_r4 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) ||
     (*(int *)(*(int *)(*unaff_r4 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1)) {
    func_0x0079f71c(0);
    iVar1 = **(int **)(_UNK_008749d8 + 0x8739e8);
  }
  piVar2 = (int *)0x0;
  if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*unaff_r4 + 0xb8)) {
    if (*(int *)(*(int *)(*unaff_r4 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
      unaff_r4 = (int *)0x0;
    }
    piVar2 = unaff_r4;
  }
  func_0x00933d08(piVar2);
  iVar1 = *(int *)(unaff_r8 + 0x20c);
  fVar6 = *(float *)(unaff_r9 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c3f480(iVar1,fVar6 / _UNK_00875460,0);
  iVar1 = *(int *)(unaff_r8 + 0x20c);
  fVar6 = *(float *)(unaff_r9 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c3f49c(iVar1,(int)fVar6,0);
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fd4 + 0x87578c),2);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((**(int **)(_UNK_00875fd8 + 0x8757b0) != 0) &&
     (iVar3 = func_0x007ae0cc(**(int **)(_UNK_00875fd8 + 0x8757b0),*(undefined4 *)(*piVar2 + 0x20)),
     iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = **(int **)(_UNK_00875fdc + 0x8757ec);
  if (piVar2[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar5 = _UNK_00875fe0;
  piVar2[4] = iVar3;
  uStack0000000f = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x875820),&uStack0000000f);
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar2[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x49d,piVar2,0);
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fe4 + 0x8758b8),2);
  uStack00000008 = 4;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00875fe8 + 0x8758d8),&uStack00000008);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar2[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar5 = _UNK_00875fec;
  piVar2[4] = iVar3;
  uStack00000007 = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(&UNK_00875950 + iVar5),&uStack00000007);
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar2[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x509,piVar2,0);
  return;
}


