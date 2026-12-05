/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x850010
 * Type: Player
 * IL2CPP signature: protected void ZngMO{() { }
 * Ghidra function: FF1622_Player_protected_void_Zn_gMO_00850010
 * Function entry: 00850010
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_Zn_gMO_00850010(void)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *unaff_r9;
  bool in_ZR;
  undefined4 uVar11;
  
  if (in_ZR) {
    iVar1 = **(int **)(_UNK_00850e0c + 0x850020);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00850e10 + 0x850048);
    }
    uVar11 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x18);
    if (((*(byte *)(**(int **)(_UNK_00850e14 + 0x850058) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850e14 + 0x850058) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x019c8744(uVar11,0x42700000,0x3727c5ac,0);
    if (iVar1 != 1) goto LAB_00850280;
    iVar1 = func_0x0082099c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar11 = *(undefined4 *)(iVar1 + 0x34);
    if (((*(byte *)(**(int **)(_UNK_00850e18 + 0x8500c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850e18 + 0x8500c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x019c8744(uVar11,0xbf000000,0x3727c5ac,0);
    if (iVar1 != 1) goto LAB_00850280;
    iVar1 = func_0x0082099c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar11 = *(undefined4 *)(iVar1 + 0x30);
    if (((*(byte *)(**(int **)(_UNK_00850e1c + 0x850130) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850e1c + 0x850130) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x019c8744(uVar11,0x3e4ccccd,0x3727c5ac,0);
    if (iVar1 != 1) goto LAB_00850280;
    iVar1 = **(int **)(_UNK_00850e20 + 0x85017c);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00850e24 + 0x8501a4);
    }
    uVar11 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x20);
    if (((*(byte *)(**(int **)(_UNK_00850e28 + 0x8501b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850e28 + 0x8501b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x019c8744(uVar11,0x40200000,0x3727c5ac,0);
    if (iVar1 != 1) goto LAB_00850280;
    iVar1 = **(int **)(_UNK_00850e2c + 0x850204);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00850e30 + 0x85022c);
    }
    uVar11 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x50);
    if (((*(byte *)(**(int **)(_UNK_00850e34 + 0x85023c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00850e34 + 0x85023c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x019c8744(uVar11,0x3f99999a,0x3727c5ac,0);
    if (iVar1 == 0) goto LAB_00850280;
  }
  else {
LAB_00850280:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  piVar2 = (int *)func_0x00820544();
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar6 = (uint)*(byte *)(**(int **)(_UNK_00850e38 + 0x85030c) + 0xb8);
    if ((uVar6 <= *(byte *)(iVar1 + 0xb8)) &&
       (*(int *)(*(int *)(iVar1 + 100) + uVar6 * 4 + -4) == **(int **)(_UNK_00850e38 + 0x85030c))) {
      iVar1 = (**(code **)(iVar1 + 0x410))(piVar2,0x17,*(undefined4 *)(iVar1 + 0x414));
      if (iVar1 == 1) {
        (**(code **)(*unaff_r9 + 0x438))();
      }
      uVar11 = (**(code **)(*piVar2 + 0x418))(piVar2,0,*(undefined4 *)(*piVar2 + 0x41c));
      if (((*(byte *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00850e3c + 0x8503ec) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x019c8744(uVar11,0x41200000,0x3727c5ac,0);
      if (iVar1 == 0) {
        (**(code **)(*unaff_r9 + 0x438))();
      }
    }
  }
  iVar1 = func_0x0082241c();
  iVar7 = unaff_r9[0x19b];
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00c35a58(iVar7,0);
  if (iVar7 == 1) {
    iVar7 = unaff_r9[0x19b];
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00c377b0(iVar7,0);
    iVar8 = 1;
    if (iVar7 != 10) {
      iVar7 = unaff_r9[0x19b];
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x00c377b0(iVar7,0);
      if (iVar7 != 0x13) {
        iVar7 = unaff_r9[0x19b];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x00c377b0(iVar7,0);
        if (iVar7 != 0x14) goto LAB_00850550;
      }
    }
  }
  else {
LAB_00850550:
    iVar8 = unaff_r9[0x82];
    iVar7 = **(int **)(_UNK_00850e40 + 0x850560);
    if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
      iVar7 = **(int **)(_UNK_00850e44 + 0x850588);
    }
    uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x5c) + 0x18);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x0173c92c(iVar8,uVar11,0);
  }
  if (iVar8 != iVar1) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  uVar6 = func_0x008210d8();
  iVar1 = unaff_r9[0xa9];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce6f4(iVar1,**(undefined4 **)(_UNK_00850e48 + 0x85065c));
  if (uVar6 == 0 < iVar1) {
    uVar6 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14();
    iVar1 = unaff_r9[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00c35a58(iVar1,0);
    if (uVar6 != (iVar1 == 6)) goto LAB_008506bc;
  }
  else {
LAB_008506bc:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar1 = unaff_r9[0x81];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = 0;
  piVar2 = (int *)func_0x00c68c60(iVar1,0xc,0);
  iVar1 = func_0x00850f1c();
  if (piVar2 != (int *)0x0) {
    uVar6 = (uint)*(byte *)(**(int **)(_UNK_00850e4c + 0x85077c) + 0xb8);
    piVar9 = (int *)0x0;
    if (uVar6 <= *(byte *)(*piVar2 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar2 + 100) + uVar6 * 4 + -4) != **(int **)(_UNK_00850e4c + 0x85077c)
         ) {
        piVar2 = (int *)0x0;
      }
      piVar9 = piVar2;
    }
    iVar7 = 0;
    if (piVar9 != (int *)0x0) {
      iVar7 = 1;
    }
  }
  if (iVar7 != iVar1) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  if (((*(byte *)(**(int **)(_UNK_00850e50 + 0x850834) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e50 + 0x850834) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x010f1384(1,0);
  if (iVar1 == 1) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar1 = func_0x00825d84();
  if (iVar1 != 0) {
    piVar2 = (int *)func_0x00825d84();
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = (**(code **)(*piVar2 + 0x338))(piVar2,1,*(undefined4 *)(*piVar2 + 0x33c));
    if (iVar1 == 1) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  iVar1 = unaff_r9[0x83];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fVar3 = (float)func_0x00c3edfc(iVar1,0xfffffc19,0);
  if (0.0 <= fVar3) {
LAB_00850a5c:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  else {
    iVar1 = unaff_r9[0x83];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x00c3e350(iVar1,0xc,0);
    if (0.0 <= fVar3) goto LAB_00850a5c;
    fVar3 = (float)unaff_r9[0xaa];
    iVar1 = **(int **)(_UNK_00850e54 + 0x850a18);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00850e58 + 0x850a40);
    }
    if (1.0 < fVar3 - **(float **)(iVar1 + 0x5c)) goto LAB_00850a5c;
  }
  iVar1 = -1;
  do {
    iVar7 = unaff_r9[0x83];
    iVar1 = iVar1 + 1;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00c3ece4(iVar7,iVar1,0);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x01ee69f0(iVar7,1,0);
    if (0.0 <= fVar3) {
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar1 < 4);
  iVar1 = **(int **)(**(int **)(_UNK_00850e5c + 0x850bd8) + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = func_0x00f05a14(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x011dc33c(0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01e7fd4c(iVar7,0);
  if (uVar4 + uVar6 == ((uVar4 + uVar6) / 3) * 3) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = func_0x00f05a14(iVar1,0);
    if ((uVar6 == uVar5) && (uVar5 != 0)) {
      uVar5 = uVar6;
      goto LAB_00850cb0;
    }
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x00f06740(iVar1);
LAB_00850cb0:
  if ((uVar5 == 0) || (uVar5 != (uVar4 ^ uVar6))) {
    uVar11 = func_0x00bce07c(1,0xffff,0);
    uVar10 = 2;
    if (uVar5 != 0) {
      uVar10 = 4;
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar1,uVar10,uVar11,0);
  }
  func_0x008413e8();
  func_0x008414fc();
  func_0x0083fff4();
  func_0x00850fd8();
  if (((*(byte *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e11a4(0);
  if ((iVar1 == 1) &&
     ((iVar1 = func_0x00809b00(), iVar1 != 0 || (iVar1 = func_0x0082ad38(), iVar1 == 1)))) {
    func_0x0081f498();
  }
  iVar1 = func_0x00809b00();
  if ((iVar1 != 0) || (iVar1 = func_0x0082ad38(), iVar1 == 1)) {
    func_0x00851090();
  }
  return;
}


