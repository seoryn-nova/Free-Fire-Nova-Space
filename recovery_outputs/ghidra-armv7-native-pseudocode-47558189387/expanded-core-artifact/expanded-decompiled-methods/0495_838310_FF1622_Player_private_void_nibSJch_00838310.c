/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x838310
 * Type: Player
 * IL2CPP signature: private void nibSJch(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_nibSJch_00838310
 * Function entry: 00838310
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_nibSJch_00838310(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined1 uStack00000007;
  undefined4 uStack00000008;
  undefined1 uStack0000000f;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0083858c + 0x838324),3);
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00838590 + 0x838340),&uStack0000000f);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar1[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = _UNK_00838594;
  piVar1[4] = iVar2;
  uStack00000008 = *(undefined4 *)(unaff_r4 + 200);
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x8383b8),&uStack00000008);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = _UNK_00838598;
  piVar1[5] = iVar2;
  if ((**(int **)(iVar3 + 0x838424) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar3 + 0x838424),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  iVar2 = **(int **)(_UNK_0083859c + 0x838460);
  if ((uint)piVar1[3] < 3) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar1[6] = iVar2;
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(param_1,0x472,piVar1,0);
  iVar2 = func_0x011c1d94(0);
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008385a0 + 0x8384c0),1);
  uStack00000007 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_008385a4 + 0x8384dc),&uStack00000007);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar1[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar1[4] = iVar3;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x473,piVar1,0);
  return;
}


