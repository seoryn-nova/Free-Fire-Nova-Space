/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC345B4
 * Type: PlayerNetwork
 * IL2CPP signature: public void SetIsInWaitingRoom(bool UOhq{XI) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SetIsInWaitingRoom_00C345B4
 * Function entry: 00c345b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_SetIsInWaitingRoom_00C345B4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined8 uVar4;
  
  iVar1 = func_0x007add8c(**(undefined4 **)
                            (
                            FF1622_PlayerNetwork_public_override_BaseProfileInfo_PlayerBaseProfile_00C345BC
                            + param_1));
  if (unaff_r6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r6 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r6[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r6[4] = iVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0085b8ac();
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
    uVar4 = func_0x011c46dc(0);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar4,uVar3,0x40000,0);
  }
  return;
}


