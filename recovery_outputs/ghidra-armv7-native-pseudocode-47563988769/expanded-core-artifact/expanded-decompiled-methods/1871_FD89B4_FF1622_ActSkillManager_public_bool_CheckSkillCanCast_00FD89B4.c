/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD89B4
 * Type: ActSkillManager
 * IL2CPP signature: public bool CheckSkillCanCast(int YisSZ[G) { }
 * Ghidra function: FF1622_ActSkillManager_public_bool_CheckSkillCanCast_00FD89B4
 * Function entry: 00fd89b4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActSkillManager_public_bool_CheckSkillCanCast_00FD89B4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint in_fpscr;
  double dVar8;
  undefined4 uStack_14;
  
  if (*(char *)(_UNK_014f9c34 + 0x14f97f4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_014f9c38 + 0x14f9808));
    *(undefined1 *)(_UNK_014f9c3c + 0x14f981c) = 1;
  }
  uStack_14 = 0;
  iVar1 = **(int **)(_UNK_014f9c40 + 0x14f982c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_014f9854 + _UNK_014f9c44);
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x10);
  if (((*(byte *)(**(int **)(_UNK_014f9c48 + 0x14f9864) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_014f9c48 + 0x14f9864) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988(uVar7,0);
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_014f9c4c + 0x14f98a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_014f9c4c + 0x14f98a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_014f9c50 + 0x14f98cc));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_014f9c54 + 0x14f98f0));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01258c60(iVar1,0);
    if (iVar1 == 0) {
      if (param_2 == 0) {
        func_0x0079f71c(0);
      }
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_014f9c58 + 0x14f992c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_014f9c58 + 0x14f992c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_014f9c5c + 0x14f9954));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(&FF1622_T10308_M0000_ctor + _UNK_014f9c60));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01258c60(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = *(undefined4 *)(iVar1 + 0x14);
      if (param_2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(param_2 + 8) = uVar7;
    }
    if (*(int *)(param_2 + 0x10) == 0 && *(int *)(param_2 + 0x14) == 0) {
      iVar1 = **(int **)(_UNK_014f9c64 + 0x14f9a00);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(&LAB_014f9a28 + _UNK_014f9c68);
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x2c);
      *(int *)(param_2 + 0x10) = *(int *)(*(int *)(iVar1 + 0x5c) + 0x28);
      *(undefined4 *)(param_2 + 0x14) = uVar7;
    }
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_014f9c6c + 0x14f9a40));
    func_0x02181ad0(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = _UNK_014f9c70;
    *(undefined4 *)(iVar1 + 8) = param_1;
    if (((*(byte *)(**(int **)(iVar2 + 0x14f9a70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x14f9a70) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar7 = func_0x0198afec(param_2,0);
    iVar2 = _UNK_014f9c74;
    *(undefined4 *)(iVar1 + 0xc) = uVar7;
    if (((*(byte *)(**(int **)(iVar2 + 0x14f9aa8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x14f9aa8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_014f9c78 + 0x14f9ad0));
    iVar3 = **(int **)(_UNK_014f9c7c + 0x14f9ae4);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(&LAB_014f9b0c + _UNK_014f9c80);
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x10);
    uStack_14 = 0;
    piVar4 = (int *)func_0x007add8c(**(undefined4 **)(_UNK_014f9c84 + 0x14f9b1c),&uStack_14);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar5 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    puVar6 = (undefined4 *)func_0x007ae300(piVar4);
    uStack_14 = *puVar6;
    iVar3 = **(int **)(_UNK_014f9c88 + 0x14f9b8c);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(&LAB_014f9bb4 + _UNK_014f9c8c);
    }
    dVar8 = (double)VectorUnsignedToFloat
                              (*(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0xb6c),
                               (byte)(in_fpscr >> 0x16) & 3);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01c7b494(iVar2,uVar7,uVar5,iVar1,0,(float)dVar8,0,2,0,1,0,
                    **(undefined4 **)(_UNK_014f9c90 + 0x14f9bf8));
  }
  return;
}


