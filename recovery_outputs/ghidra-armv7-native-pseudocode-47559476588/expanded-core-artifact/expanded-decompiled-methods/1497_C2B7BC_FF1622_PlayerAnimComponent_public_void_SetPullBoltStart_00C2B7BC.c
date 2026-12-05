/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2B7BC
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SetPullBoltStart(float SrVJrlr = 1) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SetPullBoltStart_00C2B7BC
 * Function entry: 00c2b7bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_SetPullBoltStart_00C2B7BC
               (undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(iRam00c2c2b8 + 0xc2b7dc));
  if (((*(byte *)(**(int **)(iRam00c2c2bc + 0xc2b7f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2c2bc + 0xc2b7f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  func_0x00c12624(&uStack00000028);
  if (((*(byte *)(**(int **)(iRam00c2c2c0 + 0xc2b830) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2c2c0 + 0xc2b830) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x008a5d58(uStack00000028,in_stack_0000002c,in_stack_00000030,in_stack_00000034);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(iRam00c2c2c8 + 0xc2b8c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c2c2c8 + 0xc2b8c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dcbb0(0);
    func_0x00c12624(&uStack00000028);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x009fab20(iVar2,in_stack_00000034,uStack00000028,in_stack_0000002c);
    if (((*(byte *)(**(int **)(iRam00c2c2cc + 0xc2b94c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00c2c2cc + 0xc2b94c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(iVar2,0,0);
    if (iVar3 != 1) {
      return;
    }
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00808b8c(iVar2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00c3eec4(iVar2,0);
    func_0x01bf6c78(unaff_r4[0x65],0);
  }
  else {
    func_0x01bf6c78(unaff_r4[0x65],0);
  }
  (**(code **)(*unaff_r4 + 800))();
  return;
}


