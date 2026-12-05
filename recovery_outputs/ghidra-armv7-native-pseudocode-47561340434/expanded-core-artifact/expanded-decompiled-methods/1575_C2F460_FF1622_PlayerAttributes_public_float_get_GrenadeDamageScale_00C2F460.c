/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F460
 * Type: PlayerAttributes
 * IL2CPP signature: public float get_GrenadeDamageScale() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_get_GrenadeDamageScale_00C2F460
 * Function entry: 00c2f460
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_get_GrenadeDamageScale_00C2F460(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 uVar5;
  bool in_ZR;
  undefined8 uVar6;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x00825d84(iVar1,0);
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x3f8))(piVar2,*(undefined4 *)(*piVar2 + 0x3fc)), iVar1 == 1)
       ) {
      (**(code **)(*piVar2 + 0x140))(piVar2,*(undefined4 *)(*piVar2 + 0x144));
    }
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(
                              FF1622_PlayerAttributes_public_float_get_ScatterSpeedClientScale_00C2F510
                              + _UNK_00c2f81c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(
                           FF1622_PlayerAttributes_public_float_get_ScatterSpeedClientScale_00C2F510
                           + _UNK_00c2f81c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar1,9,1,uVar5);
    uVar6 = func_0x011c46dc(0);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      func_0x0079f71c(0);
      uVar5 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar6,uVar5,0x40000000,0);
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c2f820 + 0xc2f5bc),1);
    uStack0000000c = 0x11;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c2f824 + 0xc2f5dc),&uStack0000000c);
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
    piVar2[4] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x33,piVar2,0);
    if (((*(byte *)(**(int **)(_UNK_00c2f828 + 0xc2f674) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f828 + 0xc2f674) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c2f82c + 0xc2f69c));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x010ef960(iVar1,0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00c2f830 + 0xc2f6d4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c2f830 + 0xc2f6d4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c2f834 + 0xc2f710),1);
      uStack00000008._3_1_ = 1;
      iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c2f838 + 0xc2f72c),(int)&uStack00000008 + 3);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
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
      func_0x01f6eac0(iVar1,0x425,piVar2,0);
    }
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008141f4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20(iVar1,0,0,1);
  return;
}


