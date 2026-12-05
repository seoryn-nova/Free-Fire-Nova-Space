/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80BF5C
 * Type: Player
 * IL2CPP signature: public uwjcYk GetInventoryManager() { }
 * Ghidra function: FF1622_Player_public_uwjcYk_GetInventoryManager_0080BF5C
 * Function entry: 0080bf5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_uwjcYk_GetInventoryManager_0080BF5C(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  uint in_fpscr;
  double dVar7;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = (float)func_0x011df334(0);
  dVar7 = (double)VectorUnsignedToFloat(unaff_r6,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00e82404();
  if (((*(byte *)(**(int **)(iRam0080c4b0 + 0x80c1f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0080c4b0 + 0x80c1f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam0080c4b4 + 0x80c228),1);
  uStack00000014 = func_0x00e82334();
  iVar4 = func_0x007add8c(**(undefined4 **)(iRam0080c4b8 + 0x80c24c),&uStack00000014);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar3[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar3[4] = iVar4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x364,piVar3,0);
  if (((*(byte *)(**(int **)(iRam0080c4bc + 0x80c2ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0080c4bc + 0x80c2ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam0080c4c0 + 0x80c324),2);
  uStack00000014 = 2;
  iVar4 = func_0x007add8c(**(undefined4 **)(iRam0080c4c4 + 0x80c340),&uStack00000014);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar3[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar5 = iRam0080c4c8;
  piVar3[4] = iVar4;
  uStack00000010 = (float)dVar7 - fVar1;
  iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x80c3bc),&uStack00000010);
  if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar3[5] = iVar4;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x365,piVar3,0);
  func_0x00e82334();
  return;
}


