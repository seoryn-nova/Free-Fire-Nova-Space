/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xBF9C28
 * Type: Vehicle
 * IL2CPP signature: public void SendHornState(bool K`OUvI) { }
 * Ghidra function: FF1622_Vehicle_public_void_SendHornState_00BF9C28
 * Function entry: 00bf9c28
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_SendHornState_00BF9C28(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  func_0x0079f670(param_1,0,0);
  iVar1 = _UNK_00bf9c8c;
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r5;
  if (((*(byte *)(**(int **)(iVar1 + 0xbf9c44) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0xbf9c44) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack_c = in_stack_00000004;
  uStack_10 = in_stack_00000000;
  if (*(char *)(_UNK_0150477c + 0x1504428) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01504780 + 0x150443c));
    *(undefined1 *)(_UNK_01504784 + 0x1504450) = 1;
  }
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_01504788 + 0x1504458));
  func_0x0242fbd4(iVar1,0);
  iVar2 = **(int **)(_UNK_0150478c + 0x1504474);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_01504790 + 0x150449c);
  }
  if (**(int **)(iVar2 + 0x5c) == 0) {
    uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_01504794 + 0x15044b8));
    func_0x0242fbd4(uVar3,0);
    iVar2 = **(int **)(_UNK_01504798 + 0x15044d4);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0150479c + 0x15044fc);
    }
    iVar6 = _UNK_015047a4;
    piVar5 = *(int **)(_UNK_015047a0 + 0x1504510);
    **(undefined4 **)(iVar2 + 0x5c) = uVar3;
    iVar2 = **(int **)(*piVar5 + 0x5c);
    uVar3 = func_0x007ade20(**(undefined4 **)(iVar6 + 0x150451c));
    func_0x0178a850(uVar3,**(undefined4 **)(_UNK_015047a8 + 0x1504538));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  uStack_14 = 0xf;
  uVar3 = func_0x007add8c(**(undefined4 **)(_UNK_015047ac + 0x1504568),&uStack_14);
  if (((*(byte *)(**(int **)(_UNK_015047b0 + 0x150457c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_015047b0 + 0x150457c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = func_0x027b373c(**(undefined4 **)(_UNK_015047b4 + 0x15045ac));
  uVar3 = func_0x027b1750(**(undefined4 **)(_UNK_015047b8 + 0x15045c8),uVar3,uVar4,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = _UNK_015047bc;
  *(undefined4 *)(iVar1 + 8) = uVar3;
  iVar2 = **(int **)(iVar2 + 0x15045f0);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_015047c0 + 0x1504618);
  }
  iVar2 = **(int **)(iVar2 + 0x5c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_015047c4 + 0x1504640));
  func_0x027c3ed4(uVar3,iVar1,**(undefined4 **)(_UNK_015047cc + 0x1504658),
                  **(undefined4 **)(_UNK_015047c8 + 0x150465c));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0178a880(iVar2,uVar3,**(undefined4 **)(_UNK_015047d0 + 0x150468c));
  if (iVar2 == 0) {
    iVar2 = **(int **)(_UNK_015047d4 + 0x15046b8);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_015047d8 + 0x15046e0);
    }
    iVar2 = **(int **)(iVar2 + 0x5c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar2 + 0x18);
    iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_015047dc + 0x1504708));
    func_0x0242fbd4(iVar2,0);
    uVar3 = *(undefined4 *)(iVar1 + 8);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uRam00000008 = uVar3;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar2 + 8) = uVar3;
    }
    *(undefined4 *)(iVar2 + 0xc) = 1;
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0178a8ec(iVar6,iVar2,**(undefined4 **)(_UNK_015047e0 + 0x150476c));
  }
  else {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  return;
}


