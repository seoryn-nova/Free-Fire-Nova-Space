/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102AC5C
 * Type: MatchGame
 * IL2CPP signature: protected override void OnAwake() { }
 * Ghidra function: FF1622_MatchGame_protected_override_void_OnAwake_0102AC5C
 * Function entry: 0102ac5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_protected_override_void_OnAwake_0102AC5C(int param_1,uint param_2)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_01e915e0(iVar1,0);
  }
  if (*(int *)(unaff_r4 + 0x54) != 0) {
    iVar1 = **(int **)(_UNK_0102b238 + 0x102acc4);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_0102b23c + 0x102acec);
    }
    iVar2 = **(int **)(iVar1 + 0x5c);
    if (iVar2 != 0) {
      if (((*(byte *)(iVar1 + 0xbf) & 2) == 0) || (*(int *)(iVar1 + 0x70) != 0)) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
      }
      else {
        func_0x00785150();
        uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
        iVar2 = **(int **)(**(int **)(_UNK_0102b240 + 0x102b1d4) + 0x5c);
        if (iVar2 == 0) {
          iVar2 = 0;
          func_0x0079f71c(0);
        }
      }
      func_0x01f5967c(iVar2,uVar3,0);
    }
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_0102b244 + 0x102ad3c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102b244 + 0x102ad3c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0102b248 + 0x102ad70));
  func_0x01f6f9c0(uVar3);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0x16c,uVar3,0);
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0102b250 + 0x102add0));
  func_0x01f6f9c0(uVar3);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0x2a4,uVar3,0);
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0102b258 + 0x102ae30));
  func_0x01f6f9c0(uVar3);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0x81,uVar3,0);
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0102b260 + 0x102ae90));
  func_0x01f6f9c0(uVar3);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0xfb,uVar3,0);
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_0102b268 + 0x102aef0));
  func_0x01f6f9c0(uVar3);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0x23f,uVar3,0);
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    iVar1 = **(int **)(_UNK_0102b270 + 0x102af50);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_0102b274 + 0x102af78);
    }
    iVar2 = **(int **)(iVar1 + 0x5c);
    if (iVar2 != 0) {
      if (((*(byte *)(iVar1 + 0xbf) & 2) == 0) || (*(int *)(iVar1 + 0x70) != 0)) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
      }
      else {
        func_0x00785150();
        uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
        iVar2 = **(int **)(**(int **)(_UNK_0102b278 + 0x102b208) + 0x5c);
        if (iVar2 == 0) {
          iVar2 = 0;
          func_0x0079f71c(0);
        }
      }
      func_0x01f5967c(iVar2,uVar3,0);
    }
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_0102b27c + 0x102afc8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102b27c + 0x102afc8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0102b280 + 0x102aff0));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0102b284 + 0x102b014));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e92910(iVar1);
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0102b288 + 0x102b04c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0102b28c + 0x102b070));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e92910(iVar1);
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0102b290 + 0x102b0a8));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0102b294 + 0x102b0cc));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e92910(iVar1);
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0102b298 + 0x102b104));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0102b29c + 0x102b128));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e92910(iVar1);
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0102b2a0 + 0x102b160));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0102b2a4 + 0x102b184));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e92910(iVar1);
  return;
}


