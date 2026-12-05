/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8508CC
 * Type: Player
 * IL2CPP signature: private void bYXLdVw() { }
 * Ghidra function: FF1622_Player_private_void_bYXLdVw_008508CC
 * Function entry: 008508cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_bYXLdVw_008508CC(void)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r9;
  int in_r12;
  code *unaff_lr;
  int iStack00000000;
  
  iStack00000000 = in_r12;
  (*unaff_lr)();
  iVar1 = func_0x00825d84();
  if (iVar1 != 0) {
    piVar2 = (int *)func_0x00825d84();
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = (**(code **)(*piVar2 + 0x338))(piVar2,1,*(undefined4 *)(*piVar2 + 0x33c));
    if (iVar1 == 1) {
      iStack00000000 = unaff_r9[0x1e];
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
    iStack00000000 = unaff_r9[0x1e];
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
    iVar8 = unaff_r9[0x83];
    iVar1 = iVar1 + 1;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x00c3ece4(iVar8,iVar1,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x01ee69f0(iVar8,1,0);
    if (0.0 <= fVar3) {
      iStack00000000 = unaff_r9[0x1e];
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar1 < 4);
  iVar1 = **(int **)(**(int **)(_UNK_00850e5c + 0x850bd8) + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x00f05a14(iVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x011dc33c(0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x01e7fd4c(iVar8,0);
  if (uVar5 + uVar4 == ((uVar5 + uVar4) / 3) * 3) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x00f05a14(iVar1,0);
    if ((uVar4 == uVar6) && (uVar6 != 0)) {
      uVar6 = uVar4;
      goto LAB_00850cb0;
    }
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iStack00000000 = 0;
  uVar6 = func_0x00f06740(iVar1);
LAB_00850cb0:
  if ((uVar6 == 0) || (uVar6 != (uVar5 ^ uVar4))) {
    uVar7 = func_0x00bce07c(1,0xffff,0);
    uVar9 = 2;
    if (uVar6 != 0) {
      uVar9 = 4;
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar1,uVar9,uVar7,0);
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


