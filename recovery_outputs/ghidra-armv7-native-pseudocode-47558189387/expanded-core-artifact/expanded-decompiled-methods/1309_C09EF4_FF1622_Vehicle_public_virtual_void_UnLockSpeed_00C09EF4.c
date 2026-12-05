/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC09EF4
 * Type: Vehicle
 * IL2CPP signature: public virtual void UnLockSpeed() { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_UnLockSpeed_00C09EF4
 * Function entry: 00c09ef4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_UnLockSpeed_00C09EF4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r6;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x007ae300();
  if (unaff_r4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((param_1 != 0) &&
     (iVar1 = func_0x007ae0cc(param_1,*(undefined4 *)(*unaff_r4 + 0x20)), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (unaff_r4[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_00c09fd8;
  unaff_r4[4] = param_1;
  if (((*(byte *)(**(int **)(iVar1 + 0xc09f84) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xc09f84) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01504408(0x20);
  return;
}


