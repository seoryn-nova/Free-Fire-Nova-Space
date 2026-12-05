/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD88E8
 * Type: ActSkillManager
 * IL2CPP signature: public void FinishSkill() { }
 * Ghidra function: FF1622_ActSkillManager_public_void_FinishSkill_00FD88E8
 * Function entry: 00fd88e8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActSkillManager_public_void_FinishSkill_00FD88E8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 uVar7;
  uint in_fpscr;
  double dVar8;
  undefined8 uVar9;
  undefined4 uStack_14;
  
  *(undefined4 *)(unaff_r4 + 0x18) = 3;
  *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
    uVar9 = func_0x0125e474();
    *(undefined8 *)(unaff_r4 + 0x10) = uVar9;
    func_0x0079f71c(0);
  }
  else {
    uVar9 = func_0x0125e474();
    *(undefined8 *)(unaff_r4 + 0x10) = uVar9;
  }
  iVar1 = func_0x01258c60();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = iRam00fd89d8;
  *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(iVar1 + 0x14);
  if (((*(byte *)(**(int **)(iVar3 + 0xfd8984) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0xfd8984) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = **(undefined4 **)
            (FF1622_ActSkillManager_public_bool_CheckSkillCanCast_00FD89B4 + iRam00fd89dc);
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
      if (unaff_r4 == 0) {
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
      if (unaff_r4 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(unaff_r4 + 8) = uVar7;
    }
    if (*(int *)(unaff_r4 + 0x10) == 0 && *(int *)(unaff_r4 + 0x14) == 0) {
      iVar1 = **(int **)(_UNK_014f9c64 + 0x14f9a00);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(&LAB_014f9a28 + _UNK_014f9c68);
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x2c);
      *(int *)(unaff_r4 + 0x10) = *(int *)(*(int *)(iVar1 + 0x5c) + 0x28);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar7;
    }
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_014f9c6c + 0x14f9a40));
    func_0x02181ad0(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = _UNK_014f9c70;
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (((*(byte *)(**(int **)(iVar3 + 0x14f9a70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x14f9a70) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x0198afec();
    iVar3 = _UNK_014f9c74;
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (((*(byte *)(**(int **)(iVar3 + 0x14f9aa8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x14f9aa8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_014f9c78 + 0x14f9ad0));
    iVar4 = **(int **)(_UNK_014f9c7c + 0x14f9ae4);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(&LAB_014f9b0c + _UNK_014f9c80);
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x10);
    uStack_14 = 0;
    piVar5 = (int *)func_0x007add8c(**(undefined4 **)(_UNK_014f9c84 + 0x14f9b1c),&uStack_14);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar7 = (**(code **)(*piVar5 + 0xd8))(piVar5,*(undefined4 *)(*piVar5 + 0xdc));
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    puVar6 = (undefined4 *)func_0x007ae300(piVar5);
    uStack_14 = *puVar6;
    iVar4 = **(int **)(_UNK_014f9c88 + 0x14f9b8c);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(&LAB_014f9bb4 + _UNK_014f9c8c);
    }
    dVar8 = (double)VectorUnsignedToFloat
                              (*(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0xb6c),
                               (byte)(in_fpscr >> 0x16) & 3);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01c7b494(iVar3,uVar2,uVar7,iVar1,0,(float)dVar8,0,2,0,1,0,
                    **(undefined4 **)(_UNK_014f9c90 + 0x14f9bf8));
  }
  return;
}


