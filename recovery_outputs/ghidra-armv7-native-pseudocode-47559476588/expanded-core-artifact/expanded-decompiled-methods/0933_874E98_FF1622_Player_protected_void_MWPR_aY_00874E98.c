/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x874E98
 * Type: Player
 * IL2CPP signature: protected void MWPR|aY(Vector3 }TN^ln) { }
 * Ghidra function: FF1622_Player_protected_void_MWPR_aY_00874E98
 * Function entry: 00874e98
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_MWPR_aY_00874E98(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack00000008;
  undefined1 uStack0000000f;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875e98 + 0x874ea8),4);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((**(int **)(_UNK_00875e9c + 0x874ecc) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(_UNK_00875e9c + 0x874ecc),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(_UNK_00875ee8 + 0x874f08);
  if (piVar1[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00875eec;
  piVar1[4] = iVar2;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x874f38),&uStack00000008);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00875f8c;
  piVar1[5] = iVar2;
  if ((**(int **)(iVar4 + 0x874f9c) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar4 + 0x874f9c),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(_UNK_00875f9c + 0x874fd8);
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[6] = iVar2;
  uStack0000000f = func_0x00809b00();
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00875fa0 + 0x87500c),&uStack0000000f);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00876018;
  piVar1[7] = iVar2;
  if (((*(byte *)(**(int **)(iVar4 + 0x875078) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0x875078) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b2fe0(piVar1,0);
  if (((*(byte *)(**(int **)(&UNK_008750b0 + _UNK_0087601c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_008750b0 + _UNK_0087601c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar3,0);
  return;
}


