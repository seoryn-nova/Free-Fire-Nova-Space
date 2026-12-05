/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x869C50
 * Type: Player
 * IL2CPP signature: public virtual void ReviveInitMotionState(Vector3 cC|iom, Quaternion laYChSW, uint vFYXyvS) { }
 * Ghidra function: FF1622_Player_public_virtual_void_ReviveInitMotionState_00869C50
 * Function entry: 00869c50
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_ReviveInitMotionState_00869C50(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uVar8;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 uStack0000004c;
  undefined4 uStack00000050;
  
  iVar1 = func_0x007add8c();
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r5[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[4] = iVar1;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar1 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a4c0 + 0x869cf8),1);
  uVar11 = *(undefined8 *)(unaff_r10 + 0x80);
  uVar10 = *(undefined8 *)(unaff_r10 + 0x78);
  puVar5 = *(undefined4 **)(_UNK_0086a4c4 + 0x869d1c);
  *unaff_r4 = *(undefined8 *)(unaff_r10 + 0x70);
  unaff_r4[1] = uVar10;
  uVar3 = *puVar5;
  unaff_r4[2] = uVar11;
  iVar2 = func_0x007add8c(uVar3);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar4[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[4] = iVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x19,piVar4,0);
  if (((*(byte *)(**(int **)(_UNK_0086a4c8 + 0x869dc0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4c8 + 0x869dc0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x0106b4b8(0);
  iVar2 = func_0x00c19ffc();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = *(undefined4 *)(iVar2 + 8);
  uVar3 = func_0x00c1eaf8();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0106f144(iVar1,uVar8,uVar3,0);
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
  iVar2 = func_0x00bcdf38(iVar1,0,0);
  if (iVar2 != 1) goto LAB_0086a140;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar9 = *(undefined4 *)(iVar1 + 0x70);
  iVar2 = **(int **)(_UNK_0086a4d4 + 0x869ef4);
  uVar3 = *(undefined4 *)(iVar1 + 0x74);
  uVar8 = *(undefined4 *)(iVar1 + 0x78);
  uVar7 = *(undefined4 *)(iVar1 + 0x7c);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150(iVar2,uVar3,uVar8);
  }
  iVar2 = func_0x008a5d40(uVar9,uVar3,uVar8,uVar7);
  if (iVar2 == 0) {
    uVar10 = *(undefined8 *)(iVar1 + 0x78);
    uVar11 = *(undefined8 *)(iVar1 + 0x80);
    *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(iVar1 + 0x70);
    *(undefined8 *)(unaff_r11 + -0x30) = uVar10;
    *(undefined8 *)(unaff_r11 + -0x28) = uVar11;
    iVar2 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x38),0);
    uVar10 = *(undefined8 *)(unaff_r10 + 0x78);
    uVar11 = *(undefined8 *)(unaff_r10 + 0x80);
    *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r10 + 0x70);
    *(undefined8 *)(unaff_r11 + -0x48) = uVar10;
    *(undefined8 *)(unaff_r11 + -0x40) = uVar11;
    iVar6 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0x50),0);
    if (iVar2 == iVar6) goto LAB_00869fe0;
    iVar2 = *(int *)(unaff_r10 + 0x2cc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x78);
    if (((*(byte *)(**(int **)(_UNK_0086a4d8 + 0x86a318) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086a4d8 + 0x86a318) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar3,0,0);
    if (iVar2 != 1) goto LAB_0086a140;
    iVar2 = *(int *)(unaff_r10 + 0x2cc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x78);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00d3ee2c(iVar2,0);
    if ((iVar2 != *(int *)(iVar1 + 0x11c)) ||
       (iVar6 = func_0x00806654(), iVar2 = _UNK_0086a4dc, iVar6 != 1)) goto LAB_0086a140;
    *(undefined4 *)(iVar1 + 0x11c) = 0;
    if (((*(byte *)(**(int **)(iVar2 + 0x86a3b0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x86a3b0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a4e0 + 0x86a3e8),2);
    uStack00000050 = 0;
    iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_0086a4e4 + 0x86a404),&uStack00000050);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar4[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar6 = _UNK_0086a4e8;
    uStack0000004c = 1;
    piVar4[4] = iVar2;
    puVar5 = *(undefined4 **)(&UNK_0086a47c + iVar6);
  }
  else {
LAB_00869fe0:
    if (((*(byte *)(**(int **)(_UNK_0086a4ec + 0x869fec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086a4ec + 0x869fec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a4f0 + 0x86a028),2);
    uStack00000050 = 0;
    iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_0086a4f4 + 0x86a044),&uStack00000050);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar4[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar6 = _UNK_0086a4f8;
    uStack0000004c = 0;
    piVar4[4] = iVar2;
    puVar5 = *(undefined4 **)(iVar6 + 0x86a0bc);
  }
  iVar2 = func_0x007add8c(*puVar5,&uStack0000004c);
  if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[5] = iVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x2ed,piVar4,0);
LAB_0086a140:
  if (((*(byte *)(**(int **)(_UNK_0086a4fc + 0x86a14c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086a4fc + 0x86a14c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086a500 + 0x86a184),2);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar4[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[4] = unaff_r10;
  iVar2 = *(int *)(unaff_r10 + 0x2cc);
  if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[5] = iVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3a,piVar4,0);
  func_0x008240e8();
  piVar4 = (int *)func_0x00825d84();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x260))(piVar4,1,*(undefined4 *)(*piVar4 + 0x264));
  }
  piVar4 = *(int **)(unaff_r10 + 0x208);
  uVar3 = func_0x00821d3c();
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar4 + 0x148))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0x14c));
  iVar1 = *(int *)(unaff_r10 + 0x208);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_012b6fa4(iVar1,0);
  return;
}


