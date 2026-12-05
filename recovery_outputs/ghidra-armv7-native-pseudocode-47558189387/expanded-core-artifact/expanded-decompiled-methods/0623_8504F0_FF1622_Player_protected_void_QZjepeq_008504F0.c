/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8504F0
 * Type: Player
 * IL2CPP signature: protected void QZjepeq() { }
 * Ghidra function: FF1622_Player_protected_void_QZjepeq_008504F0
 * Function entry: 008504f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_QZjepeq_008504F0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int unaff_r7;
  int *unaff_r9;
  
  iVar1 = func_0x00c377b0();
  iVar7 = 1;
  if (iVar1 != 10) {
    iVar1 = unaff_r9[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00c377b0(iVar1,0);
    if (iVar1 != 0x13) {
      iVar1 = unaff_r9[0x19b];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00c377b0(iVar1,0);
      if (iVar1 != 0x14) {
        iVar7 = unaff_r9[0x82];
        iVar1 = **(int **)(_UNK_00850e40 + 0x850560);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(_UNK_00850e44 + 0x850588);
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x18);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x0173c92c(iVar7,uVar8,0);
      }
    }
  }
  if (iVar7 != unaff_r7) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  uVar2 = func_0x008210d8();
  iVar1 = unaff_r9[0xa9];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce6f4(iVar1,**(undefined4 **)(_UNK_00850e48 + 0x85065c));
  if (uVar2 == 0 < iVar1) {
    uVar2 = FF1622_Player_public_void_EnableCrossWindowEffect_0080FB14();
    iVar1 = unaff_r9[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00c35a58(iVar1,0);
    if (uVar2 != (iVar1 == 6)) goto LAB_008506bc;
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
  piVar3 = (int *)func_0x00c68c60(iVar1,0xc,0);
  iVar1 = func_0x00850f1c();
  if (piVar3 != (int *)0x0) {
    uVar2 = (uint)*(byte *)(**(int **)(_UNK_00850e4c + 0x85077c) + 0xb8);
    piVar9 = (int *)0x0;
    if (uVar2 <= *(byte *)(*piVar3 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar3 + 100) + uVar2 * 4 + -4) != **(int **)(_UNK_00850e4c + 0x85077c)
         ) {
        piVar3 = (int *)0x0;
      }
      piVar9 = piVar3;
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
    piVar3 = (int *)func_0x00825d84();
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = (**(code **)(*piVar3 + 0x338))(piVar3,1,*(undefined4 *)(*piVar3 + 0x33c));
    if (iVar1 == 1) {
      (**(code **)(*unaff_r9 + 0x438))();
    }
  }
  iVar1 = unaff_r9[0x83];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fVar4 = (float)func_0x00c3edfc(iVar1,0xfffffc19,0);
  if (0.0 <= fVar4) {
LAB_00850a5c:
    (**(code **)(*unaff_r9 + 0x438))();
  }
  else {
    iVar1 = unaff_r9[0x83];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar4 = (float)func_0x00c3e350(iVar1,0xc,0);
    if (0.0 <= fVar4) goto LAB_00850a5c;
    fVar4 = (float)unaff_r9[0xaa];
    iVar1 = **(int **)(_UNK_00850e54 + 0x850a18);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00850e58 + 0x850a40);
    }
    if (1.0 < fVar4 - **(float **)(iVar1 + 0x5c)) goto LAB_00850a5c;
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
    fVar4 = (float)func_0x01ee69f0(iVar7,1,0);
    if (0.0 <= fVar4) {
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar1 < 4);
  iVar1 = **(int **)(**(int **)(_UNK_00850e5c + 0x850bd8) + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x00f05a14(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x011dc33c(0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x01e7fd4c(iVar7,0);
  if (uVar5 + uVar2 == ((uVar5 + uVar2) / 3) * 3) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x00f05a14(iVar1,0);
    if ((uVar2 == uVar6) && (uVar6 != 0)) {
      uVar6 = uVar2;
      goto LAB_00850cb0;
    }
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = func_0x00f06740(iVar1);
LAB_00850cb0:
  if ((uVar6 == 0) || (uVar6 != (uVar5 ^ uVar2))) {
    uVar8 = func_0x00bce07c(1,0xffff,0);
    uVar10 = 2;
    if (uVar6 != 0) {
      uVar10 = 4;
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar1,uVar10,uVar8,0);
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


