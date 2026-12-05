/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x884290
 * Type: Player
 * IL2CPP signature: public uint get_EscortTime() { }
 * Ghidra function: FF1622_Player_public_uint_get_EscortTime_00884290
 * Function entry: 00884290
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_uint_get_EscortTime_00884290(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack00000018;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  func_0x0079f71c();
  *(uint *)(unaff_r5 + 0x10) = uStack00000024;
  *(undefined4 *)(unaff_r5 + 0x14) = in_stack_00000028;
  *(undefined4 *)(unaff_r5 + 0x18) = in_stack_0000002c;
  iVar5 = unaff_r4[0x19b];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar5 = unaff_r4[0x19b];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x28) = 0;
  (**(code **)(*unaff_r4 + 0x778))();
  iVar5 = _UNK_00884aec;
  unaff_r4[0x18b] = 0;
  iVar4 = unaff_r4[0x18a];
  if (((*(byte *)(**(int **)(FF1622_Player_private_void_lqUZgJG_00884308 + iVar5) + 0xbf) & 2) != 0)
     && (*(int *)(**(int **)(FF1622_Player_private_void_lqUZgJG_00884308 + iVar5) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(iVar4,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00884af0 + 0x884348) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00884af0 + 0x884348) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x01731450(0);
    iVar4 = unaff_r4[0x18a];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01744ec0(iVar5,iVar4,0,0);
    unaff_r4[0x18a] = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_00884af4 + 0x8843ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884af4 + 0x8843ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011e1eb8(0);
  if (iVar5 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00884af8 + 0x8843e4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00884af8 + 0x8843e4) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011c46dc(0);
    if (((*(byte *)(**(int **)(_UNK_00884afc + 0x884418) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00884afc + 0x884418) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x027d5e2c(**(undefined4 **)(_UNK_00884b00 + 0x884440));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00884b04 + 0x884458),0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    piVar6 = (int *)0x0;
    uVar3 = func_0x019b9834(iVar5,**(undefined4 **)(_UNK_00884b08 + 0x884488),uVar3,0);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    else {
      iVar5 = **(int **)(_UNK_00884b0c + 0x8844ac);
      if (((uint)*(byte *)(*piVar2 + 0xb8) < (uint)*(byte *)(iVar5 + 0xb8)) ||
         (*(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar5 + 0xb8) * 4 + -4) != iVar5)) {
        func_0x0079f71c(0);
        iVar5 = **(int **)(_UNK_00884b10 + 0x8844e4);
      }
      piVar6 = (int *)0x0;
      if (((uint)*(byte *)(iVar5 + 0xb8) <= (uint)*(byte *)(*piVar2 + 0xb8)) &&
         (piVar6 = piVar2,
         *(int *)(*(int *)(*piVar2 + 100) + (uint)*(byte *)(iVar5 + 0xb8) * 4 + -4) != iVar5)) {
        piVar6 = (int *)0x0;
      }
    }
    func_0x00933d08(piVar6,uVar3,0x40000000,0);
    if (((*(byte *)(**(int **)(_UNK_00884b14 + 0x884540) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00884b14 + 0x884540) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x01731450(0);
    uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00884b18 + 0x884580) + 0x5c) + 0x22f0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar5,uVar3,0x3f800000,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00884b1c + 0x8845bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b1c + 0x8845bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  (**(code **)(*unaff_r4 + 0x530))();
  (**(code **)(*unaff_r4 + 0x528))();
  func_0x00825324();
  if (((*(byte *)(**(int **)(_UNK_00884b28 + 0x884664) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b28 + 0x884664) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011e1d88(0);
  if (iVar5 == 1) {
    iVar5 = unaff_r4[0x183];
    if (((*(byte *)(**(int **)(FF1622_Player_private_void_Z_CRQy_0088469C + _UNK_00884b2c + 4) +
                   0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(FF1622_Player_private_void_Z_CRQy_0088469C + _UNK_00884b2c + 4) + 0x70)
        == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(iVar5,0,0);
    if (iVar5 == 1) {
      iVar5 = unaff_r4[0x183];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce724(iVar5,0,0);
    }
  }
  iVar5 = unaff_r4[0x182];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x02812ee8(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000024,iVar5,0);
  iVar5 = unaff_r4[0x182];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar5,0,0);
  iVar5 = unaff_r4[0x184];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00f14034(iVar5,0);
  if (((*(byte *)(**(int **)(_UNK_00884b30 + 0x88478c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b30 + 0x88478c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011e1eb8(0);
  iVar4 = **(int **)(_UNK_00884b34 + 0x8847c4);
  if (iVar5 == 1) {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
  }
  else if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008850d4();
  func_0x008240e8();
  func_0x008258d4();
  iVar5 = func_0x0280a17c();
  iVar4 = unaff_r4[0xd0];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar5,iVar4,0);
  iVar7 = unaff_r4[0x62];
  iVar5 = unaff_r4[99];
  iVar4 = unaff_r4[100];
  if (((*(byte *)(**(int **)(_UNK_00884b44 + 0x8848a4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b44 + 0x8848a4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce7e4(&uStack00000024,0);
  if (((*(byte *)(**(int **)(_UNK_00884b48 + 0x8848e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b48 + 0x8848e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce094(&uStack00000018,iVar7,iVar5,iVar4);
  uVar1 = in_stack_00000020;
  uVar3 = uStack00000018;
  iVar5 = func_0x0280a17c();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce910(iVar5,uVar3,0,uVar1);
  if (((*(byte *)(**(int **)(_UNK_00884b4c + 0x884974) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00884b4c + 0x884974) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011e1eb8(0);
  if ((iVar5 == 1) && (iVar5 = func_0x00809b00(), iVar5 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_00884b50 + 0x8849bc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00884b50 + 0x8849bc) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar8 = func_0x011c46dc(0);
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1;
    }
    func_0x01e9696c((int)uVar8,uVar3,0x1000000,0);
    iVar5 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00884b54 + 0x884a28),1);
    uStack00000024 = uStack00000024 & 0xffffff00;
    iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_00884b58 + 0x884a44),&uStack00000024);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar7 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar2 + 0x20)), iVar7 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar2[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar2[4] = iVar4;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar5,0x358,piVar2,0);
  }
  return;
}


