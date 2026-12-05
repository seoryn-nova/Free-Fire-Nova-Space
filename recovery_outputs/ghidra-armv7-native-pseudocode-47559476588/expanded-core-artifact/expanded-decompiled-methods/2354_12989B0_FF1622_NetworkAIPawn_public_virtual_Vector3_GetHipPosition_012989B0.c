/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12989B0
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual Vector3 GetHipPosition() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_Vector3_GetHipPosition_012989B0
 * Function entry: 012989b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_virtual_Vector3_GetHipPosition_012989B0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x02a02678();
  iVar1 = _UNK_01298b8c;
  *(undefined4 *)(unaff_r4 + 0x58) = 1;
  if (((*(byte *)(**(int **)(iVar1 + 0x12989f8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x12989f8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  piVar4 = *(int **)(_UNK_01298b90 + 0x1298a34);
  uVar3 = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + 0x2998);
  uVar2 = func_0x0280a17c();
  uVar5 = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + 0x218c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017447bc(iVar1,uVar3,uVar2,uVar5);
  return;
}


