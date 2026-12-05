/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC42448
 * Type: PlayerNetwork
 * IL2CPP signature: public override void SwapWeapon(int rxVzoE, bool yKoX]Y = False) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_SwapWeapon_00C42448
 * Function entry: 00c42448
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_PlayerNetwork_public_override_void_SwapWeapon_00C42448(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int unaff_r5;
  float unaff_r6;
  int iVar4;
  int iStack00000004;
  
  *(undefined1 *)(param_1 + 0xc42454) = 1;
  iStack00000004 = 0;
  iVar4 = *(int *)(unaff_r5 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00fc0c84(iVar4);
  iVar4 = iStack00000004;
  if (iVar1 == 1) {
    iVar1 = **(int **)(_UNK_00c42710 + 0xc424a4);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c42714 + 0xc424cc);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f72b8c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01e7fd24(iVar1,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01e7fe38(iVar4,uVar2,0);
    iVar4 = iStack00000004;
    if (iVar1 != 1) {
      return 0;
    }
    iVar1 = **(int **)(_UNK_00c42718 + 0xc42550);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c4271c + 0xc42578);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f72b8c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x01e7fd24(iVar1,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e7fe30(iVar4,fVar3 + unaff_r6,0);
  }
  else {
    iVar4 = func_0x007ade20(**(undefined4 **)(_UNK_00c42700 + 0xc425f4));
    func_0x01e7fe18(iVar4,0);
    iVar1 = **(int **)(_UNK_00c42704 + 0xc42614);
    iStack00000004 = iVar4;
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c42708 + 0xc4263c);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f72b8c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x01e7fd24(iVar1,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e7fe30(iVar4,fVar3 + unaff_r6,0);
    iVar4 = *(int *)(unaff_r5 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc0c90(iVar4);
  }
  return 1;
}


