/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x16916CC
 * Type: LevelVehicle
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_LevelVehicle_public_void_ctor_016916CC
 * Function entry: 016916cc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_void_ctor_016916CC(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(_UNK_01666d2c + 0x1666bec) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01666d30 + 0x1666c00));
    *(undefined1 *)(_UNK_01666d34 + 0x1666c14) = 1;
  }
  func_0x01f00bc0(param_1,0);
  iVar3 = param_1[8];
  uVar1 = (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined4 *)(*param_1 + 0x1dc));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02667374(iVar3,1,uVar1,**(undefined4 **)(_UNK_01666d38 + 0x1666c5c));
  iVar3 = param_1[8];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02666e40(iVar3,2,0,**(undefined4 **)(_UNK_01666d3c + 0x1666c8c));
  iVar3 = param_1[8];
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01666d40 + 0x1666ca4));
  func_0x01d11a80(uVar1,param_1,*(undefined4 *)(*param_1 + 0x21c),
                  **(undefined4 **)(_UNK_01666d44 + 0x1666cbc));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e63fd8(iVar3,2,uVar1,**(undefined4 **)(_UNK_01666d48 + 0x1666cf0));
  iVar3 = param_1[0x13];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5a054(iVar3,1,1,0);
  if (*(char *)(_UNK_01666e74 + 0x1666d64) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01666e78 + 0x1666d78));
    *(undefined1 *)(_UNK_01666e7c + 0x1666d8c) = 1;
  }
  iVar3 = param_1[0x13];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x01f5a06c(iVar3,0);
  if (iVar3 == 1) {
    iVar3 = param_1[0x12];
    if (((*(byte *)(**(int **)(&FF1622_T04061_M0009_Hide + _UNK_01666e80) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&FF1622_T04061_M0009_Hide + _UNK_01666e80) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x02920b48(iVar3,0,0);
    if (iVar3 == 1) {
      func_0x016671a8(param_1);
    }
  }
  iVar3 = param_1[0x13];
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x01f5a06c(iVar3,0);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = param_1[0x12];
  if (((*(byte *)(**(int **)(_FF1622_T04061_M0015_Fu_prX + 0x1666e30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_T04061_M0015_Fu_prX + 0x1666e30) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar3,0,0);
  if (iVar3 != 1) {
    return;
  }
  if (*(char *)(_UNK_01667648 + 0x1667510) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0166764c + 0x1667524));
    *(undefined1 *)(_UNK_01667650 + 0x1667538) = 1;
  }
  iVar3 = param_1[0x12];
  if (((*(byte *)(**(int **)(_UNK_01667654 + 0x1667544) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01667654 + 0x1667544) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar3,0,0);
  if (iVar3 == 1) {
    iVar3 = param_1[0x12];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0080e208(iVar3,0);
    if (((*(byte *)(**(int **)(_UNK_01667658 + 0x16675a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01667658 + 0x16675a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_0166765c + 0x16675cc));
    uVar1 = (**(code **)(*param_1 + 0x1e0))(param_1,*(undefined4 *)(*param_1 + 0x1e4));
    iVar4 = param_1[0x12];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x0280a20c(iVar4,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f943a8(iVar3,uVar1,uVar2,1,0);
    param_1[0x12] = 0;
  }
  return;
}


