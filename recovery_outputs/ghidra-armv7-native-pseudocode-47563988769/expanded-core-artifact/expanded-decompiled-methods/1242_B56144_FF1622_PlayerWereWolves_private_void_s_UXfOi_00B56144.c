/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB56144
 * Type: PlayerWereWolves
 * IL2CPP signature: private void sUXfOi(DMLYGw jWlj|OX) { }
 * Ghidra function: FF1622_PlayerWereWolves_private_void_s_UXfOi_00B56144
 * Function entry: 00b56144
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerWereWolves_private_void_s_UXfOi_00B56144(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint in_fpscr;
  double dVar8;
  undefined4 uStack_2c;
  
  if (*(char *)(_UNK_015059e4 + 0x1505910) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_015059e8 + 0x1505924));
    *(undefined1 *)(_UNK_015059ec + 0x1505938) = 1;
  }
  iVar3 = **(int **)(_UNK_015059f0 + 0x1505940);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(&LAB_01505968 + _UNK_015059f4);
  }
  iVar5 = *(int *)(iVar3 + 0x5c);
  iVar6 = *(int *)(iVar5 + 0x80);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
    iVar3 = **(int **)(_UNK_015059f8 + 0x150598c);
    iVar5 = *(int *)(iVar3 + 0x5c);
  }
  if (*(int *)(iVar6 + 0x18) == *(int *)(iVar5 + 0x84)) {
    return;
  }
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar5 = *(int *)(**(int **)(_UNK_015059fc + 0x15059c8) + 0x5c);
  }
  iVar3 = *(int *)(iVar5 + 0x80);
  uVar4 = **(undefined4 **)(_UNK_01505a00 + 0x15059dc);
  if (*(char *)(_UNK_014f9c34 + 0x14f97f4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_014f9c38 + 0x14f9808));
    *(undefined1 *)(_UNK_014f9c3c + 0x14f981c) = 1;
  }
  uStack_2c = 0;
  iVar5 = **(int **)(_UNK_014f9c40 + 0x14f982c);
  if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
    func_0x00785150();
    iVar5 = **(int **)(&LAB_014f9854 + _UNK_014f9c44);
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x10);
  if (((*(byte *)(**(int **)(_UNK_014f9c48 + 0x14f9864) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_014f9c48 + 0x14f9864) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027af988(uVar7,0);
  if (iVar5 == 0) {
    if (((*(byte *)(**(int **)(_UNK_014f9c4c + 0x14f98a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_014f9c4c + 0x14f98a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x01d154c8(**(undefined4 **)(_UNK_014f9c50 + 0x14f98cc));
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x01f27538(iVar5,**(undefined4 **)(_UNK_014f9c54 + 0x14f98f0));
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x01258c60(iVar5,0);
    if (iVar5 == 0) {
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
    }
    else {
      if (((*(byte *)(**(int **)(_UNK_014f9c58 + 0x14f992c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_014f9c58 + 0x14f992c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x01d154c8(**(undefined4 **)(_UNK_014f9c5c + 0x14f9954));
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x01f27538(iVar5,**(undefined4 **)(&FF1622_T10308_M0000_ctor + _UNK_014f9c60));
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x01258c60(iVar5,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = *(undefined4 *)(iVar5 + 0x14);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar3 + 8) = uVar7;
    }
    if (*(int *)(iVar3 + 0x10) == 0 && *(int *)(iVar3 + 0x14) == 0) {
      iVar5 = **(int **)(_UNK_014f9c64 + 0x14f9a00);
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = **(int **)(&LAB_014f9a28 + _UNK_014f9c68);
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x2c);
      *(int *)(iVar3 + 0x10) = *(int *)(*(int *)(iVar5 + 0x5c) + 0x28);
      *(undefined4 *)(iVar3 + 0x14) = uVar7;
    }
    iVar5 = func_0x007ade20(**(undefined4 **)(_UNK_014f9c6c + 0x14f9a40));
    func_0x02181ad0(iVar5,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = _UNK_014f9c70;
    *(undefined4 *)(iVar5 + 8) = uVar4;
    if (((*(byte *)(**(int **)(iVar6 + 0x14f9a70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar6 + 0x14f9a70) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x0198afec(iVar3,0);
    iVar3 = _UNK_014f9c74;
    *(undefined4 *)(iVar5 + 0xc) = uVar4;
    if (((*(byte *)(**(int **)(iVar3 + 0x14f9aa8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x14f9aa8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_014f9c78 + 0x14f9ad0));
    iVar6 = **(int **)(_UNK_014f9c7c + 0x14f9ae4);
    if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = **(int **)(&LAB_014f9b0c + _UNK_014f9c80);
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x10);
    uStack_2c = 0;
    piVar1 = (int *)func_0x007add8c(**(undefined4 **)(_UNK_014f9c84 + 0x14f9b1c),&uStack_2c);
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar7 = (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    puVar2 = (undefined4 *)func_0x007ae300(piVar1);
    uStack_2c = *puVar2;
    iVar6 = **(int **)(_UNK_014f9c88 + 0x14f9b8c);
    if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = **(int **)(&LAB_014f9bb4 + _UNK_014f9c8c);
    }
    dVar8 = (double)VectorUnsignedToFloat
                              (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0xb6c),
                               (byte)(in_fpscr >> 0x16) & 3);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01c7b494(iVar3,uVar4,uVar7,iVar5,0,(float)dVar8,0,2,0,1,0,
                    **(undefined4 **)(_UNK_014f9c90 + 0x14f9bf8));
  }
  return;
}


