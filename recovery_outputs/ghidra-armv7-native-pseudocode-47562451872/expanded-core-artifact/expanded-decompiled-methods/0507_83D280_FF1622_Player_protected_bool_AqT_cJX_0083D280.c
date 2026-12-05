/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83D280
 * Type: Player
 * IL2CPP signature: protected bool AqT|cJX() { }
 * Ghidra function: FF1622_Player_protected_bool_AqT_cJX_0083D280
 * Function entry: 0083d280
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_bool_AqT_cJX_0083D280(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  func_0x01f6eac0();
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0083d4c4 + 0x83d2a4),4);
  iVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0083d4c8 + 0x83d2b8));
  func_0x00bce1d8(iVar3,**(undefined4 **)(_UNK_0083d4cc + 0x83d2cc));
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar4 = _UNK_0083d4d0;
  piVar2[4] = iVar3;
  uStack0000000c = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x83d34c),&uStack0000000c);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar4 = _UNK_0083d4d4;
  piVar2[5] = iVar3;
  uStack00000008 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x83d3bc),&uStack00000008);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar4 = _UNK_0083d4d8;
  piVar2[6] = iVar3;
  uStack00000004 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x83d42c),&uStack00000004);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 4) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[7] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3c4,piVar2,0);
  return;
}


