/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC34578
 * Type: PlayerNetwork
 * IL2CPP signature: public override BaseProfileInfo get_Profile() { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_BaseProfileInfo_get_Profile_00C34578
 * Function entry: 00c34578
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_BaseProfileInfo_get_Profile_00C34578(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack00000004;
  
  iVar1 = func_0x00842ccc(param_1,0);
  if (iVar1 == 1) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c34724 + 0xc345a0),1);
    uStack00000004._3_1_ = 0;
    iVar1 = func_0x007add8c(**(undefined4 **)
                              (
                              FF1622_PlayerNetwork_public_override_BaseProfileInfo_PlayerBaseProfile_00C345BC
                              + _UNK_00c34728),(int)&uStack00000004 + 3);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (piVar2[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar2[4] = iVar1;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085b8ac(iVar5,2,piVar2,0);
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008141f4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b627c(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c3472c + 0xc346bc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c3472c + 0xc346bc) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar6 = func_0x011c46dc(0);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      func_0x0079f71c(0);
      uVar4 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar6,uVar4,0x40000,0);
  }
  return;
}


