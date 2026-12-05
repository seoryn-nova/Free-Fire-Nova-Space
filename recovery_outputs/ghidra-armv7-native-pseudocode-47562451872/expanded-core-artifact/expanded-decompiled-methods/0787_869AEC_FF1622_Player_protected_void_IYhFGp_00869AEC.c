/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x869AEC
 * Type: Player
 * IL2CPP signature: protected void IYhFGp[() { }
 * Ghidra function: FF1622_Player_protected_void_IYhFGp_00869AEC
 * Function entry: 00869aec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_IYhFGp_00869AEC(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined8 *unaff_r4;
  int unaff_r5;
  undefined4 uVar9;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  
  func_0x00d510a8();
  iVar1 = func_0x00806654();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  if (iVar1 == 1) {
    func_0x01f20194();
    func_0x00c1f1a8();
  }
  else {
    func_0x01f20194();
    func_0x00c1f26c();
  }
  if (((*(byte *)(**(int **)(_UNK_0086a4b0 + 0x869b88) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4b0 + 0x869b88) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c46dc(0);
  uVar12 = func_0x00806654();
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar9 = 8;
  if ((int)uVar12 != 0) {
    uVar9 = 4;
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar5 = extraout_r1;
  }
  func_0x01e96e2c(iVar1,uVar5,uVar9,0);
  if (((*(byte *)(**(int **)(_UNK_0086a4b4 + 0x869bf8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4b4 + 0x869bf8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a4b8 + 0x869c30),1);
  uStack0000004c = 5;
  iVar3 = func_0x007add8c(**(undefined4 **)
                            (FF1622_Player_public_virtual_void_ReviveInitMotionState_00869C50 +
                            _UNK_0086a4bc),&uStack0000004c);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[4] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x33,piVar2,0);
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a4c0 + 0x869cf8),1);
  uVar11 = *(undefined8 *)(unaff_r10 + 0x80);
  uVar12 = *(undefined8 *)(unaff_r10 + 0x78);
  puVar6 = *(undefined4 **)(_UNK_0086a4c4 + 0x869d1c);
  *unaff_r4 = *(undefined8 *)(unaff_r10 + 0x70);
  unaff_r4[1] = uVar12;
  uVar5 = *puVar6;
  unaff_r4[2] = uVar11;
  iVar3 = func_0x007add8c(uVar5);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[4] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x19,piVar2,0);
  if (((*(byte *)(**(int **)(_UNK_0086a4c8 + 0x869dc0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4c8 + 0x869dc0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x0106b4b8(0);
  iVar3 = func_0x00c19ffc();
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar9 = *(undefined4 *)(iVar3 + 8);
  uVar5 = func_0x00c1eaf8();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0106f144(iVar1,uVar9,uVar5,0);
  iVar1 = _UNK_0086a4cc;
  *(undefined4 *)(unaff_r10 + 0x11c) = 0;
  if (((*(byte *)(**(int **)(iVar1 + 0x869e54) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x869e54) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dd708(0);
  if (((*(byte *)(**(int **)(_UNK_0086a4d0 + 0x869e88) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4d0 + 0x869e88) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(iVar1,0,0);
  if (iVar3 != 1) goto LAB_0086a140;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar10 = *(undefined4 *)(iVar1 + 0x70);
  iVar3 = **(int **)(_UNK_0086a4d4 + 0x869ef4);
  uVar5 = *(undefined4 *)(iVar1 + 0x74);
  uVar9 = *(undefined4 *)(iVar1 + 0x78);
  uVar8 = *(undefined4 *)(iVar1 + 0x7c);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150(iVar3,uVar5,uVar9);
  }
  iVar3 = func_0x008a5d40(uVar10,uVar5,uVar9,uVar8);
  if (iVar3 == 0) {
    uVar12 = *(undefined8 *)(iVar1 + 0x78);
    uVar11 = *(undefined8 *)(iVar1 + 0x80);
    *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(iVar1 + 0x70);
    *(undefined8 *)(unaff_r11 + -0x30) = uVar12;
    *(undefined8 *)(unaff_r11 + -0x28) = uVar11;
    iVar3 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x38),0);
    uVar12 = *(undefined8 *)(unaff_r10 + 0x78);
    uVar11 = *(undefined8 *)(unaff_r10 + 0x80);
    *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r10 + 0x70);
    *(undefined8 *)(unaff_r11 + -0x48) = uVar12;
    *(undefined8 *)(unaff_r11 + -0x40) = uVar11;
    iVar4 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x50),0);
    if (iVar3 == iVar4) goto LAB_00869fe0;
    iVar3 = *(int *)(unaff_r10 + 0x2cc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = *(undefined4 *)(iVar3 + 0x78);
    if (((*(byte *)(**(int **)(_UNK_0086a4d8 + 0x86a318) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086a4d8 + 0x86a318) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(uVar5,0,0);
    if (iVar3 != 1) goto LAB_0086a140;
    iVar3 = *(int *)(unaff_r10 + 0x2cc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x78);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00d3ee2c(iVar3,0);
    if ((iVar3 != *(int *)(iVar1 + 0x11c)) ||
       (iVar4 = func_0x00806654(), iVar3 = _UNK_0086a4dc, iVar4 != 1)) goto LAB_0086a140;
    *(undefined4 *)(iVar1 + 0x11c) = 0;
    if (((*(byte *)(**(int **)(iVar3 + 0x86a3b0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0x86a3b0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a4e0 + 0x86a3e8),2);
    uStack00000050 = 0;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0086a4e4 + 0x86a404),&uStack00000050);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar2[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    iVar4 = _UNK_0086a4e8;
    uVar7 = 1;
    piVar2[4] = iVar3;
    puVar6 = *(undefined4 **)(&UNK_0086a47c + iVar4);
  }
  else {
LAB_00869fe0:
    if (((*(byte *)(**(int **)(_UNK_0086a4ec + 0x869fec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086a4ec + 0x869fec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a4f0 + 0x86a028),2);
    uStack00000050 = 0;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0086a4f4 + 0x86a044),&uStack00000050);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar2[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    iVar4 = _UNK_0086a4f8;
    uVar7 = 0;
    piVar2[4] = iVar3;
    puVar6 = *(undefined4 **)(iVar4 + 0x86a0bc);
  }
  uStack0000004c = CONCAT31(uStack0000004c._1_3_,uVar7);
  iVar3 = func_0x007add8c(*puVar6,&uStack0000004c);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x2ed,piVar2,0);
LAB_0086a140:
  if (((*(byte *)(**(int **)(_UNK_0086a4fc + 0x86a14c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4fc + 0x86a14c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a500 + 0x86a184),2);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x007ae0cc();
  if (iVar3 == 0) {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[4] = unaff_r10;
  iVar3 = *(int *)(unaff_r10 + 0x2cc);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3a,piVar2,0);
  func_0x008240e8();
  piVar2 = (int *)func_0x00825d84();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x260))(piVar2,1,*(undefined4 *)(*piVar2 + 0x264));
  }
  piVar2 = *(int **)(unaff_r10 + 0x208);
  uVar5 = func_0x00821d3c();
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0x148))(piVar2,uVar5,*(undefined4 *)(*piVar2 + 0x14c));
  iVar1 = *(int *)(unaff_r10 + 0x208);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_012b6fa4(iVar1,0);
  return;
}


