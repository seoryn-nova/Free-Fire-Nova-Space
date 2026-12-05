/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x850368
 * Type: Player
 * IL2CPP signature: private void T|RooP{() { }
 * Ghidra function: FF1622_Player_private_void_T_RooP_00850368
 * Function entry: 00850368
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_T_RooP_00850368(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *unaff_r6;
  int *piVar10;
  undefined4 uVar11;
  int *unaff_r9;
  int in_r12;
  code *unaff_lr;
  int iStack00000000;
  int iStack00000008;
  int iStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  
  iStack00000008 = unaff_r9[0x20];
  iStack0000000c = unaff_r9[0x21];
  uStack00000014 = 0xffffff8a;
  uStack00000038 = 0;
  uStack00000034 = 0;
  uStack00000030 = 0;
  uStack0000002c = 0;
  uStack00000028 = 0;
  uStack00000024 = 0;
  uStack00000020 = 0;
  uStack0000001c = 0;
  uStack00000018 = 0;
  uStack00000010 = 0;
  iStack00000000 = in_r12;
  uStack0000003c = param_1;
  (*unaff_lr)();
  uVar1 = (**(code **)(*unaff_r6 + 0x418))();
  if (((*(byte *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x019c8744(uVar1,0x41200000,0x3727c5ac,0);
  if (iVar2 == 0) {
    iStack00000000 = unaff_r9[0x1e];
    uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
    iStack00000008 = unaff_r9[0x20];
    iStack0000000c = unaff_r9[0x21];
    uStack00000014 = 0xffffff86;
    uStack00000038 = 0;
    uStack00000034 = 0;
    uStack00000030 = 0;
    uStack0000002c = 0;
    uStack00000028 = 0;
    uStack00000024 = 0;
    uStack00000020 = 0;
    uStack0000001c = 0;
    uStack00000018 = 0;
    uStack00000010 = 0;
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar2 = func_0x0082241c();
  iVar8 = unaff_r9[0x19b];
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x00c35a58(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = unaff_r9[0x19b];
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x00c377b0(iVar8,0);
    iVar9 = 1;
    if (iVar8 != 10) {
      iVar8 = unaff_r9[0x19b];
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x00c377b0(iVar8,0);
      if (iVar8 != 0x13) {
        iVar8 = unaff_r9[0x19b];
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x00c377b0(iVar8,0);
        if (iVar8 != 0x14) goto LAB_00850550;
      }
    }
  }
  else {
LAB_00850550:
    iVar9 = unaff_r9[0x82];
    iVar8 = **(int **)(_UNK_00850e40 + 0x850560);
    if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
      func_0x00785150();
      iVar8 = **(int **)(_UNK_00850e44 + 0x850588);
    }
    uVar1 = *(undefined4 *)(*(int *)(iVar8 + 0x5c) + 0x18);
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    iVar9 = func_0x0173c92c(iVar9,uVar1,0);
  }
  if (iVar9 != iVar2) {
    uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
    iStack00000000 = unaff_r9[0x1e];
    iStack00000008 = unaff_r9[0x20];
    iStack0000000c = unaff_r9[0x21];
    uStack00000014 = 0xffffff85;
    uStack00000038 = 0;
    uStack00000034 = 0;
    uStack00000030 = 0;
    uStack0000002c = 0;
    uStack00000028 = 0;
    uStack00000024 = 0;
    uStack00000020 = 0;
    uStack0000001c = 0;
    uStack00000018 = 0;
    uStack00000010 = 0;
    (**(code **)(*unaff_r9 + 0x438))();
  }
  uVar3 = func_0x008210d8();
  iVar2 = unaff_r9[0xa9];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00bce6f4(iVar2,**(undefined4 **)(_UNK_00850e48 + 0x85065c));
  if (uVar3 == 0 < iVar2) {
    uVar3 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14();
    iVar2 = unaff_r9[0x19b];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00c35a58(iVar2,0);
    if (uVar3 != (iVar2 == 6)) goto LAB_008506bc;
  }
  else {
LAB_008506bc:
    iStack00000000 = unaff_r9[0x1e];
    uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
    iStack00000008 = unaff_r9[0x20];
    iStack0000000c = unaff_r9[0x21];
    uStack00000014 = 0xffffff84;
    uStack00000038 = 0;
    uStack00000034 = 0;
    uStack00000030 = 0;
    uStack0000002c = 0;
    uStack00000028 = 0;
    uStack00000024 = 0;
    uStack00000020 = 0;
    uStack0000001c = 0;
    uStack00000018 = 0;
    uStack00000010 = 0;
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar2 = unaff_r9[0x81];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = 0;
  piVar4 = (int *)func_0x00c68c60(iVar2,0xc,0);
  iVar2 = func_0x00850f1c();
  if (piVar4 != (int *)0x0) {
    uVar3 = (uint)*(byte *)(**(int **)(_UNK_00850e4c + 0x85077c) + 0xb8);
    piVar10 = (int *)0x0;
    if (uVar3 <= *(byte *)(*piVar4 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar4 + 100) + uVar3 * 4 + -4) != **(int **)(_UNK_00850e4c + 0x85077c)
         ) {
        piVar4 = (int *)0x0;
      }
      piVar10 = piVar4;
    }
    iVar8 = 0;
    if (piVar10 != (int *)0x0) {
      iVar8 = 1;
    }
  }
  if (iVar8 != iVar2) {
    uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
    iStack00000000 = unaff_r9[0x1e];
    iStack00000008 = unaff_r9[0x20];
    iStack0000000c = unaff_r9[0x21];
    uStack00000014 = 0xffffff7e;
    uStack00000038 = 0;
    uStack00000034 = 0;
    uStack00000030 = 0;
    uStack0000002c = 0;
    uStack00000028 = 0;
    uStack00000024 = 0;
    uStack00000020 = 0;
    uStack0000001c = 0;
    uStack00000018 = 0;
    uStack00000010 = 0;
    (**(code **)(*unaff_r9 + 0x438))();
  }
  if (((*(byte *)(**(int **)(_UNK_00850e50 + 0x850834) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e50 + 0x850834) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x010f1384(1,0);
  if (iVar2 == 1) {
    iStack00000000 = unaff_r9[0x1e];
    uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
    iStack00000008 = unaff_r9[0x20];
    iStack0000000c = unaff_r9[0x21];
    uStack00000014 = 0xffffff7d;
    uStack00000038 = 0;
    uStack00000034 = 0;
    uStack00000030 = 0;
    uStack0000002c = 0;
    uStack00000028 = 0;
    uStack00000024 = 0;
    uStack00000020 = 0;
    uStack0000001c = 0;
    uStack00000018 = 0;
    uStack00000010 = 0;
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar2 = func_0x00825d84();
  if (iVar2 != 0) {
    piVar4 = (int *)func_0x00825d84();
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = (**(code **)(*piVar4 + 0x338))(piVar4,1,*(undefined4 *)(*piVar4 + 0x33c));
    if (iVar2 == 1) {
      uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
      iStack00000000 = unaff_r9[0x1e];
      iStack00000008 = unaff_r9[0x20];
      iStack0000000c = unaff_r9[0x21];
      uStack00000014 = 0xffffff75;
      uStack00000038 = 0;
      uStack00000034 = 0;
      uStack00000030 = 0;
      uStack0000002c = 0;
      uStack00000028 = 0;
      uStack00000024 = 0;
      uStack00000020 = 0;
      uStack0000001c = 0;
      uStack00000018 = 0;
      uStack00000010 = 0;
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  iVar2 = unaff_r9[0x83];
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  fVar5 = (float)func_0x00c3edfc(iVar2,0xfffffc19,0);
  if (0.0 <= fVar5) {
LAB_00850a5c:
    iStack00000000 = unaff_r9[0x1e];
    uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
    iStack00000008 = unaff_r9[0x20];
    iStack0000000c = unaff_r9[0x21];
    uStack00000014 = 0xffffff7b;
    uStack00000038 = 0;
    uStack00000034 = 0;
    uStack00000030 = 0;
    uStack0000002c = 0;
    uStack00000028 = 0;
    uStack00000024 = 0;
    uStack00000020 = 0;
    uStack0000001c = 0;
    uStack00000018 = 0;
    uStack00000010 = 0;
    (**(code **)(*unaff_r9 + 0x438))();
  }
  else {
    iVar2 = unaff_r9[0x83];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    fVar5 = (float)func_0x00c3e350(iVar2,0xc,0);
    if (0.0 <= fVar5) goto LAB_00850a5c;
    fVar5 = (float)unaff_r9[0xaa];
    iVar2 = **(int **)(_UNK_00850e54 + 0x850a18);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00850e58 + 0x850a40);
    }
    if (1.0 < fVar5 - **(float **)(iVar2 + 0x5c)) goto LAB_00850a5c;
  }
  iVar2 = -1;
  do {
    iVar8 = unaff_r9[0x83];
    iVar2 = iVar2 + 1;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x00c3ece4(iVar8,iVar2,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    fVar5 = (float)func_0x01ee69f0(iVar8,1,0);
    if (0.0 <= fVar5) {
      uStack0000003c = *(undefined4 *)(*unaff_r9 + 0x43c);
      iStack00000000 = unaff_r9[0x1e];
      iStack00000008 = unaff_r9[0x20];
      iStack0000000c = unaff_r9[0x21];
      uStack00000014 = 0xffffff78;
      uStack00000038 = 0;
      uStack00000034 = 0;
      uStack00000030 = 0;
      uStack0000002c = 0;
      uStack00000028 = 0;
      uStack00000024 = 0;
      uStack00000020 = 0;
      uStack0000001c = 0;
      uStack00000018 = 0;
      uStack00000010 = 0;
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar2 < 4);
  iVar2 = **(int **)(**(int **)(_UNK_00850e5c + 0x850bd8) + 0x5c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x00f05a14(iVar2,0);
  if (((*(byte *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x011dc33c(0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = func_0x01e7fd4c(iVar8,0);
  if (uVar6 + uVar3 == ((uVar6 + uVar3) / 3) * 3) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x00f05a14(iVar2,0);
    if ((uVar3 == uVar7) && (uVar7 != 0)) {
      uVar7 = uVar3;
      goto LAB_00850cb0;
    }
  }
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iStack00000000 = 0;
  uVar7 = func_0x00f06740(iVar2);
LAB_00850cb0:
  if ((uVar7 == 0) || (uVar7 != (uVar6 ^ uVar3))) {
    uVar1 = func_0x00bce07c(1,0xffff,0);
    uVar11 = 2;
    if (uVar7 != 0) {
      uVar11 = 4;
    }
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar2,uVar11,uVar1,0);
  }
  func_0x008413e8();
  func_0x008414fc();
  func_0x0083fff4();
  func_0x00850fd8();
  if (((*(byte *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011e11a4(0);
  if ((iVar2 == 1) &&
     ((iVar2 = func_0x00809b00(), iVar2 != 0 || (iVar2 = func_0x0082ad38(), iVar2 == 1)))) {
    func_0x0081f498();
  }
  iVar2 = func_0x00809b00();
  if ((iVar2 != 0) || (iVar2 = func_0x0082ad38(), iVar2 == 1)) {
    func_0x00851090();
  }
  return;
}


