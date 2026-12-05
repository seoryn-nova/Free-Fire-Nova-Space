/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88469C
 * Type: Player
 * IL2CPP signature: private void [Z{CRQy(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_Z_CRQy_0088469C
 * Function entry: 0088469c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_Z_CRQy_0088469C(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack00000018;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x60c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce724(iVar1,0,0);
  }
  iVar1 = *(int *)(unaff_r4 + 0x608);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000024,iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0x608);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  iVar1 = *(int *)(unaff_r4 + 0x610);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f14034(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00884b30 + 0x88478c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b30 + 0x88478c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1eb8(0);
  iVar2 = **(int **)(_UNK_00884b34 + 0x8847c4);
  if (iVar1 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
  }
  else if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008850d4();
  func_0x008240e8();
  func_0x008258d4();
  iVar1 = func_0x0280a17c();
  uVar5 = *(undefined4 *)(unaff_r4 + 0x340);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,uVar5,0);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x188);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x18c);
  uVar6 = *(undefined4 *)(unaff_r4 + 400);
  if (((*(byte *)(**(int **)(_UNK_00884b44 + 0x8848a4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b44 + 0x8848a4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce7e4(&uStack00000024,0);
  if (((*(byte *)(**(int **)(_UNK_00884b48 + 0x8848e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b48 + 0x8848e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce094(&uStack00000018,uVar7,uVar5,uVar6);
  uVar6 = in_stack_00000020;
  uVar5 = uStack00000018;
  iVar1 = func_0x0280a17c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar1,uVar5,0,uVar6);
  if (((*(byte *)(**(int **)(_UNK_00884b4c + 0x884974) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b4c + 0x884974) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1eb8(0);
  if ((iVar1 == 1) && (iVar1 = func_0x00809b00(), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_00884b50 + 0x8849bc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00884b50 + 0x8849bc) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar8 = func_0x011c46dc(0);
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      func_0x0079f71c(0);
      uVar5 = extraout_r1;
    }
    func_0x01e9696c((int)uVar8,uVar5,0x1000000,0);
    iVar1 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00884b54 + 0x884a28),1);
    uStack00000024 = uStack00000024 & 0xffffff00;
    iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00884b58 + 0x884a44),&uStack00000024);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar3[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar3[4] = iVar2;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x358,piVar3,0);
  }
  return;
}


