/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x850A54
 * Type: Player
 * IL2CPP signature: public void StartSkyDiving() { }
 * Ghidra function: FF1622_Player_public_void_StartSkyDiving_00850A54
 * Function entry: 00850a54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_StartSkyDiving_00850A54(void)

{
  byte bVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r9;
  undefined4 in_fpscr;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    (**(code **)(*unaff_r9 + 0x438))();
  }
  iVar7 = -1;
  do {
    iVar8 = unaff_r9[0x83];
    iVar7 = iVar7 + 1;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x00c3ece4(iVar8,iVar7,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    fVar2 = (float)func_0x01ee69f0(iVar8,1,0);
    if (0.0 <= fVar2) {
      (**(code **)(*unaff_r9 + 0x438))();
      break;
    }
  } while (iVar7 < 4);
  iVar7 = **(int **)(**(int **)(_UNK_00850e5c + 0x850bd8) + 0x5c);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x00f05a14(iVar7,0);
  if (((*(byte *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e60 + 0x850c10) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x011dc33c(0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01e7fd4c(iVar8,0);
  if (uVar4 + uVar3 == ((uVar4 + uVar3) / 3) * 3) {
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = func_0x00f05a14(iVar7,0);
    if ((uVar3 == uVar5) && (uVar5 != 0)) {
      uVar5 = uVar3;
      goto LAB_00850cb0;
    }
  }
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x00f06740(iVar7);
LAB_00850cb0:
  if ((uVar5 == 0) || (uVar5 != (uVar4 ^ uVar3))) {
    uVar6 = func_0x00bce07c(1,0xffff,0);
    uVar9 = 2;
    if (uVar5 != 0) {
      uVar9 = 4;
    }
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0616c(iVar7,uVar9,uVar6,0);
  }
  func_0x008413e8();
  func_0x008414fc();
  func_0x0083fff4();
  func_0x00850fd8();
  if (((*(byte *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00850e64 + 0x850d34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x011e11a4(0);
  if ((iVar7 == 1) &&
     ((iVar7 = func_0x00809b00(), iVar7 != 0 || (iVar7 = func_0x0082ad38(), iVar7 == 1)))) {
    func_0x0081f498();
  }
  iVar7 = func_0x00809b00();
  if ((iVar7 != 0) || (iVar7 = func_0x0082ad38(), iVar7 == 1)) {
    func_0x00851090();
  }
  return;
}


