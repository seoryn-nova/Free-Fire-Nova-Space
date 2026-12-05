/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x831F7C
 * Type: Player
 * IL2CPP signature: public int GetThrowingKnifeLegMountCount() { }
 * Ghidra function: FF1622_Player_public_int_GetThrowingKnifeLegMountCount_00831F7C
 * Function entry: 00831f7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_int_GetThrowingKnifeLegMountCount_00831F7C(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_stack_00000044;
  undefined1 uStack00000048;
  undefined4 uStack00000060;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00832f1c + 0x831fa4),3);
  if (((*(byte *)(**(int **)(_UNK_00832f20 + 0x831fb8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00832f20 + 0x831fb8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00832f24 + 0x831fe0));
  uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00832f28 + 0x831ff8),0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_00832f2c + 0x832024),uVar4,0);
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
  iVar5 = _UNK_00832f30;
  piVar2[4] = iVar3;
  uStack00000060 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x8320a8),&uStack00000060);
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar5 = _UNK_00832f34;
  piVar2[5] = iVar3;
  if ((**(int **)(iVar5 + 0x83210c) != 0) &&
     (iVar3 = func_0x007ae0cc(**(int **)(iVar5 + 0x83210c),*(undefined4 *)(*piVar2 + 0x20)),
     iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = **(int **)(_UNK_00833110 + 0x832148);
  if ((uint)piVar2[3] < 3) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar2[6] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x216,piVar2,0);
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00833198 + 0x8321a8),1);
  uStack00000048 = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0083319c + 0x8321c4),&uStack00000048);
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
  piVar2[4] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x473,piVar2,0);
  *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x70;
  *(undefined4 *)(in_stack_00000044 + 0x270) = 1;
  return;
}


