/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81E7A4
 * Type: Player
 * IL2CPP signature: public virtual void UpdateController(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_virtual_void_UpdateController_0081E7A4
 * Function entry: 0081e7a4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_UpdateController_0081E7A4(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar3 = *(int *)(unaff_r4 + 0x210);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uStack_c = in_stack_00000004;
  uStack_10 = in_stack_00000000;
  if (*(char *)(_UNK_01007f34 + 0x10076fc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01007f38 + 0x1007710),0);
    *(undefined1 *)(_UNK_01007f3c + 0x1007724) = 1;
  }
  uVar4 = *(undefined4 *)(iVar3 + 100);
  if (((*(byte *)(**(int **)(_UNK_01007f40 + 0x1007730) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01007f40 + 0x1007730) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar4,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_01007f44 + 0x1007770) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01007f44 + 0x1007770) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01007f48 + 0x1007798));
    uVar5 = *(undefined4 *)(iVar3 + 0x4c);
    uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_01007f4c + 0x10077b8) + 0x5c) + 0x2d5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x01f9431c(iVar1,uVar4,uVar5,0);
    if (piVar2 == (int *)0x0) {
LAB_0100782c:
      *(undefined4 *)(iVar3 + 100) = 0;
      func_0x0079f71c(0);
      piVar2 = (int *)0x0;
    }
    else {
      if (*piVar2 != **(int **)(_UNK_01007f50 + 0x10077f8)) {
        func_0x007d5514(&uStack_2c,*(undefined4 *)(*piVar2 + 0x20));
        uVar4 = func_0x007a0650(uStack_2c);
        func_0x0079f670(uVar4,0,0);
        func_0x007dba24(&uStack_2c);
        goto LAB_0100782c;
      }
      *(int **)(iVar3 + 100) = piVar2;
    }
    iVar1 = func_0x02812ee8(piVar2,0);
    if (((*(byte *)(**(int **)(_UNK_01007f54 + 0x1007860) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01007f54 + 0x1007860) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack_1c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uStack_1c,uStack_18,uStack_14,0);
    iVar1 = *(int *)(iVar3 + 100);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_01007f58 + 0x10078e0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01007f58 + 0x10078e0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&uStack_2c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
    iVar1 = *(int *)(iVar3 + 100);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    func_0x02a083d4(&uStack_38,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a0318c(iVar1,uStack_38,uStack_34,uStack_30,0);
    iVar1 = *(int *)(iVar3 + 100);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar1,0,0);
  }
  uVar4 = *(undefined4 *)(iVar3 + 0x68);
  if (((*(byte *)(**(int **)(_UNK_01007f5c + 0x10079c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01007f5c + 0x10079c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar4,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_01007f60 + 0x1007a00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01007f60 + 0x1007a00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01007f64 + 0x1007a28));
    uVar5 = *(undefined4 *)(iVar3 + 0x4c);
    uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_01007f68 + 0x1007a48) + 0x5c) + 0x2d60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x01f9431c(iVar1,uVar4,uVar5,0);
    if (piVar2 == (int *)0x0) {
LAB_01007abc:
      *(undefined4 *)(iVar3 + 0x68) = 0;
      func_0x0079f71c(0);
      piVar2 = (int *)0x0;
    }
    else {
      if (*piVar2 != **(int **)(_UNK_01007f6c + 0x1007a88)) {
        func_0x007d5514(&uStack_2c,*(undefined4 *)(*piVar2 + 0x20));
        uVar4 = func_0x007a0650(uStack_2c);
        func_0x0079f670(uVar4,0,0);
        func_0x007dba24(&uStack_2c);
        goto LAB_01007abc;
      }
      *(int **)(iVar3 + 0x68) = piVar2;
    }
    iVar1 = func_0x02812ee8(piVar2,0);
    if (((*(byte *)(**(int **)(_UNK_01007f70 + 0x1007af0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01007f70 + 0x1007af0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack_1c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uStack_1c,uStack_18,uStack_14,0);
    iVar1 = *(int *)(iVar3 + 0x68);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_01007f74 + 0x1007b70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01007f74 + 0x1007b70) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&uStack_2c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02678(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
    iVar1 = *(int *)(iVar3 + 0x68);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    func_0x02a083d4(&uStack_38,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a0318c(iVar1,uStack_38,uStack_34,uStack_30,0);
    iVar1 = *(int *)(iVar3 + 0x68);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar1,0,0);
  }
  uVar4 = *(undefined4 *)(iVar3 + 0x6c);
  if (((*(byte *)(**(int **)(_UNK_01007f78 + 0x1007c50) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01007f78 + 0x1007c50) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar4,0,0);
  if (iVar1 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_01007f7c + 0x1007c90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01007f7c + 0x1007c90) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_01007f80 + 0x1007cb8));
  uVar5 = *(undefined4 *)(iVar3 + 0x4c);
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_01007f84 + 0x1007cd8) + 0x5c) + 0x2d64);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f9431c(iVar1,uVar4,uVar5,0);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == **(int **)(_UNK_01007f88 + 0x1007d18)) {
      *(int **)(iVar3 + 0x6c) = piVar2;
      goto LAB_01007d64;
    }
    func_0x007d5514(&uStack_2c,*(undefined4 *)(*piVar2 + 0x20));
    uVar4 = func_0x007a0650(uStack_2c);
    func_0x0079f670(uVar4,0,0);
    func_0x007dba24(&uStack_2c);
  }
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  func_0x0079f71c(0);
  piVar2 = (int *)0x0;
LAB_01007d64:
  iVar1 = func_0x02812ee8(piVar2,0);
  if (((*(byte *)(**(int **)(_UNK_01007f8c + 0x1007d80) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01007f8c + 0x1007d80) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack_1c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar1,uStack_1c,uStack_18,uStack_14,0);
  iVar1 = *(int *)(iVar3 + 0x6c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_01007f90 + 0x1007e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01007f90 + 0x1007e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack_2c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
  iVar1 = *(int *)(iVar3 + 0x6c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  func_0x02a083d4(&uStack_38,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0318c(iVar1,uStack_38,uStack_34,uStack_30,0);
  iVar3 = *(int *)(iVar3 + 0x6c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar3,0,0);
  return;
}


