/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C228
 * Type: MatchGame
 * IL2CPP signature: public CameraControllerManager GetCameraControllerManager() { }
 * Ghidra function: FF1622_MatchGame_public_CameraControllerManager_GetCameraControllerManager_0102C228
 * Function entry: 0102c228
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_CameraControllerManager_GetCameraControllerManager_0102C228(void)

{
  bool bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar3;
  
  FUN_02813134();
  if (((*(byte *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6fc + 0x102c26c));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_0102c700 + 0x102c290));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  bVar1 = false;
  iVar2 = func_0x01d56340(iVar2,0);
  uVar3 = 1;
  if ((iVar2 != 0) &&
     (iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_0102c704 + 0x102c2d4)), iVar2 == 0)) {
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x90);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = true;
    uVar3 = 0;
    FUN_02813134(iVar2,1,0);
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,uVar3,0);
  if (!bVar1) {
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0280a20c(iVar2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar2,1,0);
    func_0x0102ed24();
  }
  if (*(int *)(unaff_r4 + 0x34) == 2 || *(int *)(unaff_r4 + 0x34) == 4) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x44);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  if (*(int *)(unaff_r4 + 0x5c) != 1) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x44);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


