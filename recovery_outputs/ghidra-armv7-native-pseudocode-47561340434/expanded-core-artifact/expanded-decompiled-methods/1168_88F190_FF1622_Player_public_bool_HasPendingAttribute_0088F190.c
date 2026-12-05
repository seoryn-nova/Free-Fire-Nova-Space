/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88F190
 * Type: Player
 * IL2CPP signature: public bool HasPendingAttribute() { }
 * Ghidra function: FF1622_Player_public_bool_HasPendingAttribute_0088F190
 * Function entry: 0088f190
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_HasPendingAttribute_0088F190(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar7;
  int unaff_r11;
  undefined8 uStack00000008;
  undefined4 uStack00000010;
  undefined8 in_stack_00000018;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_0088f510 + 0x88f1b4));
  uVar7 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0088f514 + 0x88f1d0) + 0x5c) + 0x2cf4);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar6 = (int *)func_0x01f9431c(iVar5,uVar7,0,0);
  piVar1 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    if (*piVar6 == **(int **)(_UNK_0088f518 + 0x88f210)) {
      piVar1 = piVar6;
    }
    else {
      func_0x007d5514(&uStack00000008,*(undefined4 *)(*piVar6 + 0x20));
      uVar7 = func_0x007a0650((undefined4)uStack00000008);
      func_0x0079f670(uVar7,0,0);
      func_0x007dba24(&uStack00000008);
      piVar1 = (int *)0x0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0088f51c + 0x88f33c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0088f51c + 0x88f33c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(piVar1,0,0);
  if (iVar5 == 1) {
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x02812ee8(piVar1,0);
    (**(code **)(*unaff_r4 + 0x218))(&uStack00000008);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce01c(iVar5,(undefined4)uStack00000008,uStack00000008._4_4_,uStack00000010);
  }
  iVar5 = func_0x00fe687c();
  if ((iVar5 == 1) &&
     ((iVar5 = func_0x00809b00(), iVar5 != 0 || (iVar5 = func_0x0082ad38(), iVar5 == 1)))) {
    if (((*(byte *)(**(int **)(_UNK_0088f520 + 0x88efb8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088f520 + 0x88efb8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011c1d94(0);
    piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0088f524 + 0x88eff0),3);
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x007ae0cc();
    if (iVar2 == 0) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if (piVar1[3] == 0) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar2 = _UNK_0088f528;
    piVar1[4] = unaff_r5;
    puVar3 = *(undefined4 **)(iVar2 + 0x88f060);
    *(undefined4 *)(unaff_r11 + -0x1c) = *(undefined4 *)(unaff_r5 + 0x14);
    iVar2 = func_0x007add8c(*puVar3,unaff_r11 + -0x1c);
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar1[3] < 2) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar4 = _UNK_0088f52c;
    piVar1[5] = iVar2;
    uStack00000008 = *(undefined8 *)(unaff_r4 + 0x1c);
    _uStack00000010 = *(undefined8 *)(unaff_r4 + 0x1e);
    in_stack_00000018 = *(undefined8 *)(unaff_r4 + 0x20);
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x88f0d8));
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar1[3] < 3) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    piVar1[6] = iVar2;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar5,0x13e,piVar1,0);
  }
  return;
}


