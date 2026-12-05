/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F5A8
 * Type: PlayerAttributes
 * IL2CPP signature: public float GetSkySurfingMaxHSpeed() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_GetSkySurfingMaxHSpeed_00C2F5A8
 * Function entry: 00c2f5a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_GetSkySurfingMaxHSpeed_00C2F5A8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c2f820 + 0xc2f5bc),1);
  uStack0000000c = 0x11;
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00c2f824 + 0xc2f5dc),&uStack0000000c);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar1[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar1[4] = iVar2;
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(param_1,0x33,piVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00c2f828 + 0xc2f674) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2f828 + 0xc2f674) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_00c2f82c + 0xc2f69c));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x010ef960(iVar2,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2f830 + 0xc2f6d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f830 + 0xc2f6d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c2f834 + 0xc2f710),1);
    uStack00000008._3_1_ = 1;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c2f838 + 0xc2f72c),(int)&uStack00000008 + 3);
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (piVar1[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar1[4] = iVar3;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x425,piVar1,0);
  }
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x008141f4(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20(iVar2,0,0,1);
  return;
}


