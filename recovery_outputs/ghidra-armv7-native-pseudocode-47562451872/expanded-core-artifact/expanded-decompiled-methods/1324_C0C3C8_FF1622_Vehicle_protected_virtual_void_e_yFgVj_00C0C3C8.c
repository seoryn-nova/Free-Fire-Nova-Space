/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0C3C8
 * Type: Vehicle
 * IL2CPP signature: protected virtual void eyFgVj(bool lQlasz{) { }
 * Ghidra function: FF1622_Vehicle_protected_virtual_void_e_yFgVj_00C0C3C8
 * Function entry: 00c0c3c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_protected_virtual_void_e_yFgVj_00C0C3C8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r11;
  
  if (*(char *)(_UNK_00c0c7c0 + 0xc0c3dc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c0c7c4 + 0xc0c3f0));
    *(undefined1 *)(_UNK_00c0c7c8 + 0xc0c404) = 1;
  }
  uVar5 = *(undefined4 *)(unaff_r11 + 0x10);
  uVar6 = *(undefined4 *)(unaff_r11 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_00c0c7cc + 0xc0c414) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c0c7cc + 0xc0c414) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f5b7a0(**(undefined4 **)(_UNK_00c0c7d0 + 0xc0c450),uVar6,uVar5,0,0);
  iVar2 = _UNK_00c0c7d4;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar2 = **(int **)(iVar2 + 0xc0c464);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c0c7d8 + 0xc0c48c);
  }
  piVar3 = *(int **)(_UNK_00c0c7dc + 0xc0c49c);
  *(undefined4 *)(param_1 + 0x14) = **(undefined4 **)(iVar2 + 0x5c);
  iVar2 = *piVar3;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c0c7e0 + 0xc0c4cc);
  }
  uVar1 = func_0x01f5bbfc(**(undefined4 **)(_UNK_00c0c7e4 + 0xc0c4e0),uVar6,uVar5,
                          **(undefined4 **)(iVar2 + 0x5c),0);
  iVar2 = func_0x027af988(uVar1,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00c0c7e8 + 0xc0c514) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c7e8 + 0xc0c514) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0c7ec + 0xc0c53c));
    uVar4 = **(undefined4 **)(_UNK_00c0c7f4 + 0xc0c558);
    if (((*(byte *)(**(int **)(_UNK_00c0c7f0 + 0xc0c554) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c7f0 + 0xc0c554) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00fc0360(uVar4,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f973f0(iVar2,uVar4,uVar1,0,0);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  iVar2 = **(int **)(_UNK_00c0c7f8 + 0xc0c5c4);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c0c7fc + 0xc0c5ec);
  }
  piVar3 = *(int **)(_UNK_00c0c800 + 0xc0c5fc);
  *(undefined4 *)(param_1 + 0x18) = **(undefined4 **)(iVar2 + 0x5c);
  iVar2 = *piVar3;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c0c804 + 0xc0c62c);
  }
  uVar1 = **(undefined4 **)(iVar2 + 0x5c);
  if (((*(byte *)(**(int **)(_UNK_00c0c808 + 0xc0c63c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c0c808 + 0xc0c63c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f5bbfc(**(undefined4 **)(_UNK_00c0c80c + 0xc0c67c),uVar6,uVar5,uVar1,0);
  iVar2 = func_0x027af988(uVar1,0);
  if (iVar2 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00c0c810 + 0xc0c6a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c810 + 0xc0c6a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c0c814 + 0xc0c6c8));
    uVar4 = **(undefined4 **)(_UNK_00c0c81c + 0xc0c6e4);
    if (((*(byte *)(**(int **)(_UNK_00c0c818 + 0xc0c6e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c0c818 + 0xc0c6e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00fc0360(uVar4,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f973f0(iVar2,uVar4,uVar1,0,0);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  if (((*(byte *)(**(int **)(_UNK_00c0c820 + 0xc0c750) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c0c820 + 0xc0c750) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x01f5b640(**(undefined4 **)(_UNK_00c0c824 + 0xc0c78c),uVar6,uVar5,0,0);
  iVar2 = _UNK_00c0c828;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar5 = func_0x01f5b640(**(undefined4 **)(iVar2 + 0xc0c7ac),uVar6,uVar5,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  return;
}


