/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102B780
 * Type: MatchGame
 * IL2CPP signature: private void OnReturnToLobby(object[] data) { }
 * Ghidra function: FF1622_MatchGame_private_void_OnReturnToLobby_0102B780
 * Function entry: 0102b780
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_private_void_OnReturnToLobby_0102B780(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r10;
  bool in_ZR;
  undefined8 uVar4;
  
  if (in_ZR) {
    func_0x00785150();
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_0102bb24 + 0x102b7a4));
  func_0x0104b69c(uVar1);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d720b4();
  switch(*(undefined4 *)(unaff_r10 + 0x34)) {
  case 0:
    if (((*(byte *)(**(int **)(&UNK_0102b860 + _UNK_0102bb3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0102b860 + _UNK_0102bb3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01d154c8(**(undefined4 **)(&UNK_0102b888 + _UNK_0102bb40));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(&UNK_0102b8ac + _UNK_0102bb44));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01d56ecc(iVar2,0,0,0xe);
    break;
  case 1:
    if (((*(byte *)(**(int **)(&UNK_0102b8f4 + _UNK_0102bb30) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(&UNK_0102b8f4 + _UNK_0102bb30) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01d154c8(**(undefined4 **)(&UNK_0102b91c + _UNK_0102bb34));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(&UNK_0102b940 + _UNK_0102bb38));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x019ec6ac(iVar2,1,0,1);
    break;
  case 2:
    iVar2 = *(int *)(unaff_r10 + 0x2c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uVar4 = func_0x01d451bc(0,0);
      func_0x0079f71c(0);
    }
    else {
      uVar4 = func_0x01d451bc(iVar2,0);
    }
    func_0x01d4987c(iVar2,1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    break;
  case 4:
    iVar2 = func_0x01028af8();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f52290(iVar2,0);
    iVar2 = *(int *)(unaff_r10 + 0x30);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01dd367c(iVar2,uVar1,0);
    iVar2 = *(int *)(unaff_r10 + 0x30);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01dd2c20(iVar2,uVar1,uVar3,0);
    iVar2 = *(int *)(unaff_r10 + 0x30);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uVar4 = func_0x01dd48e8(0,uVar1,0);
      func_0x0079f71c(0);
    }
    else {
      uVar4 = func_0x01dd48e8(iVar2,uVar1,0);
    }
    func_0x01dd8b44(iVar2,uVar1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  return;
}


