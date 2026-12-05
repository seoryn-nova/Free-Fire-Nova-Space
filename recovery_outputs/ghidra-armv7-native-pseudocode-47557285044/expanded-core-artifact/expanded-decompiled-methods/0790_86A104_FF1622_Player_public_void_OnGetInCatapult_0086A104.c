/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86A104
 * Type: Player
 * IL2CPP signature: public void OnGetInCatapult(LevelCatapult ROp~r[w) { }
 * Ghidra function: FF1622_Player_public_void_OnGetInCatapult_0086A104
 * Function entry: 0086a104
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnGetInCatapult_0086A104(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x14) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_0086a4fc + 0x86a14c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4fc + 0x86a14c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a500 + 0x86a184),2);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x007ae0cc();
  if (iVar4 == 0) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if (piVar3[3] == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  piVar3[4] = unaff_r10;
  iVar4 = *(int *)(unaff_r10 + 0x2cc);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  piVar3[5] = iVar4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x3a,piVar3,0);
  func_0x008240e8();
  piVar3 = (int *)func_0x00825d84();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x260))(piVar3,1,*(undefined4 *)(*piVar3 + 0x264));
  }
  piVar3 = *(int **)(unaff_r10 + 0x208);
  uVar1 = func_0x00821d3c();
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar3 + 0x148))(piVar3,uVar1,*(undefined4 *)(*piVar3 + 0x14c));
  iVar2 = *(int *)(unaff_r10 + 0x208);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_012b6fa4(iVar2,0);
  return;
}


