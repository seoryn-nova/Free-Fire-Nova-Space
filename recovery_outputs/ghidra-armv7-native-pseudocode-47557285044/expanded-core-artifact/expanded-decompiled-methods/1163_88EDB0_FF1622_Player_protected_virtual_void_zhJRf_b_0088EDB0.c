/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88EDB0
 * Type: Player
 * IL2CPP signature: protected virtual void zhJRfb(JECPJUw whqcWqF) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_zhJRf_b_0088EDB0
 * Function entry: 0088edb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_void_zhJRf_b_0088EDB0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r11;
  undefined8 uStack00000008;
  undefined4 uStack00000010;
  undefined8 in_stack_00000018;
  
  if ((param_1 != 0) &&
     (iVar1 = func_0x007ae0cc(param_1,*(undefined4 *)(*unaff_r8 + 0x20)), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r8[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_0088f4e4;
  unaff_r8[5] = param_1;
  if ((**(int **)(iVar1 + 0x88ee10) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar1 + 0x88ee10),*(undefined4 *)(*unaff_r8 + 0x20)),
     iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_0088f4e8 + 0x88ee4c);
  if ((uint)unaff_r8[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar4 = _UNK_0088f4ec;
  unaff_r8[6] = iVar1;
  puVar3 = *(undefined4 **)(iVar4 + 0x88ee78);
  *(undefined4 *)(unaff_r11 + -0x1c) = *(undefined4 *)(unaff_r6 + 0x10);
  iVar1 = func_0x007add8c(*puVar3,unaff_r11 + -0x1c);
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r8 + 0x20)), iVar4 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r8[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar4 = _UNK_0088f4f0;
  unaff_r8[7] = iVar1;
  if (((*(byte *)(**(int **)(iVar4 + 0x88eee4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0x88eee4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(_UNK_0088f4f4 + 0x88ef1c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0088f4f4 + 0x88ef1c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01368150(uVar2,1,0);
  unaff_r4[0x1a1] = *(int *)(unaff_r6 + 0x10);
  iVar1 = (**(code **)(*unaff_r4 + 0x250))();
  if ((iVar1 != 1) || (0 < *(int *)(unaff_r5 + 0x30))) goto LAB_0088ef78;
  iVar1 = func_0x01411b3c();
  if (iVar1 == 4) {
    if (((*(byte *)(**(int **)(_UNK_0088f50c + 0x88f18c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088f50c + 0x88f18c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0088f510 + 0x88f1b4));
    uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0088f514 + 0x88f1d0) + 0x5c) + 0x2cf4);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar7 = (int *)func_0x01f9431c(iVar1,uVar2,0,0);
    piVar5 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 == **(int **)(_UNK_0088f518 + 0x88f210)) {
        piVar5 = piVar7;
      }
      else {
        func_0x007d5514(&uStack00000008,*(undefined4 *)(*piVar7 + 0x20));
        uVar2 = func_0x007a0650((undefined4)uStack00000008);
        func_0x0079f670(uVar2,0,0);
        func_0x007dba24(&uStack00000008);
        piVar5 = (int *)0x0;
      }
    }
    if (((*(byte *)(**(int **)(_UNK_0088f51c + 0x88f33c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088f51c + 0x88f33c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(piVar5,0,0);
    if (iVar1 != 1) goto LAB_0088ef78;
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(piVar5,0);
    (**(code **)(*unaff_r4 + 0x218))(&uStack00000008);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  }
  else {
    iVar1 = func_0x01411b3c();
    if (iVar1 != 2) goto LAB_0088ef78;
    if (((*(byte *)(**(int **)(_UNK_0088f4f8 + 0x88f26c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088f4f8 + 0x88f26c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0088f4fc + 0x88f294));
    uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0088f500 + 0x88f2b0) + 0x5c) + 0x2cf8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar7 = (int *)func_0x01f9431c(iVar1,uVar2,0,0);
    piVar5 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 == **(int **)(_UNK_0088f504 + 0x88f2f0)) {
        piVar5 = piVar7;
      }
      else {
        func_0x007d5514(&uStack00000008,*(undefined4 *)(*piVar7 + 0x20));
        uVar2 = func_0x007a0650((undefined4)uStack00000008);
        func_0x0079f670(uVar2,0,0);
        func_0x007dba24(&uStack00000008);
        piVar5 = (int *)0x0;
      }
    }
    if (((*(byte *)(**(int **)(_UNK_0088f508 + 0x88f3dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088f508 + 0x88f3dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(piVar5,0,0);
    if (iVar1 != 1) goto LAB_0088ef78;
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(piVar5,0);
    iVar4 = unaff_r4[0x72];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000008,iVar4,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  }
  func_0x00bce01c(iVar1,(undefined4)uStack00000008,uStack00000008._4_4_,uStack00000010);
LAB_0088ef78:
  iVar1 = func_0x00fe687c();
  if ((iVar1 == 1) &&
     ((iVar1 = func_0x00809b00(), iVar1 != 0 || (iVar1 = func_0x0082ad38(), iVar1 == 1)))) {
    if (((*(byte *)(**(int **)(_UNK_0088f520 + 0x88efb8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088f520 + 0x88efb8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0088f524 + 0x88eff0),3);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x007ae0cc();
    if (iVar4 == 0) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar5[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar4 = _UNK_0088f528;
    piVar5[4] = unaff_r5;
    puVar3 = *(undefined4 **)(iVar4 + 0x88f060);
    *(undefined4 *)(unaff_r11 + -0x1c) = *(undefined4 *)(unaff_r5 + 0x14);
    iVar4 = func_0x007add8c(*puVar3,unaff_r11 + -0x1c);
    if ((iVar4 != 0) && (iVar6 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar6 = _UNK_0088f52c;
    piVar5[5] = iVar4;
    uStack00000008 = *(undefined8 *)(unaff_r4 + 0x1c);
    _uStack00000010 = *(undefined8 *)(unaff_r4 + 0x1e);
    in_stack_00000018 = *(undefined8 *)(unaff_r4 + 0x20);
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x88f0d8));
    if ((iVar4 != 0) && (iVar6 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar6 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar5[6] = iVar4;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x13e,piVar5,0);
  }
  return;
}


