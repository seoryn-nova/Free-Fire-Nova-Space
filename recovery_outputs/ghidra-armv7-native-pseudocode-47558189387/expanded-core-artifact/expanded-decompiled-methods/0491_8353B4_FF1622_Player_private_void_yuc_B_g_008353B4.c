/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8353B4
 * Type: Player
 * IL2CPP signature: private void yuc}B]g(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_yuc_B_g_008353B4
 * Function entry: 008353b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_yuc_B_g_008353B4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar6;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  func_0x00bcdfbc(param_1,0);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce004();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8();
  func_0x00bce16c(&uStack00000064,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce178(iVar1,uStack00000064,in_stack_00000068,in_stack_0000006c);
  if (((*(byte *)(**(int **)(_UNK_00835738 + 0x835448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00835738 + 0x835448) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00da8e80(0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    func_0x02813004();
    func_0x0079f71c(0);
    uVar2 = func_0x020908fc();
    *(undefined4 *)(unaff_r10 + 0x60c) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    func_0x02813004();
    uVar2 = func_0x020908fc();
    *(undefined4 *)(unaff_r10 + 0x60c) = uVar2;
  }
  iVar1 = func_0x020908fc();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0xc) = 2;
  if (((*(byte *)(**(int **)(_UNK_00835748 + 0x835550) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00835748 + 0x835550) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1eb8(0);
  if ((iVar1 == 1) && (iVar1 = func_0x00809b00(), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_0083574c + 0x835598) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083574c + 0x835598) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011c1d94(0);
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00835750 + 0x8355d4),1);
    iVar1 = _UNK_00835754;
    *(undefined1 *)(unaff_r11 + -0x58) = 1;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x8355f0),unaff_r11 + -0x58);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar1 != 0) && (iVar5 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0)
       ) {
      uVar2 = func_0x007a0dd8();
      func_0x0079f670(uVar2,0,0);
    }
    if (piVar4[3] == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    piVar4[4] = iVar1;
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar3,0x358,piVar4,0);
    uVar6 = func_0x011c46dc(0);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      func_0x0079f71c(0);
      uVar2 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar6,uVar2,0x1000000,0);
  }
  return;
}


