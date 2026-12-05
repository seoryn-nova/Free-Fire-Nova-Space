/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xE6A68C
 * Type: WeaponShield
 * IL2CPP signature: public Player GetOwnerPlayer() { }
 * Ghidra function: FF1622_WeaponShield_public_Player_GetOwnerPlayer_00E6A68C
 * Function entry: 00e6a68c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_WeaponShield_public_Player_GetOwnerPlayer_00E6A68C
               (undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  
  *param_2 = param_1;
  func_0x0079f71c(0);
  iVar2 = _UNK_00e6ab38;
  *(undefined4 *)(unaff_r5 + 0xc) = 0x4e;
  uVar1 = func_0x007ade20(**(undefined4 **)(iVar2 + 0xe6a6ac));
  func_0x02cbe1a0(uVar1,0,**(undefined4 **)(_UNK_00e6ab40 + 0xe6a6c4),
                  **(undefined4 **)(_UNK_00e6ab3c + 0xe6a6c8));
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc1d4c();
  iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00e6ab48 + 0xe6a724));
  func_0x01808418(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = **(undefined4 **)(_UNK_00e6ab50 + 0xe6a768);
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar2 + 8) = **(undefined4 **)(_UNK_00e6ab4c + 0xe6a748);
  }
  iVar4 = _UNK_00e6ab54;
  *(undefined4 *)(iVar2 + 0xc) = 0x58;
  uVar1 = func_0x007ade20(**(undefined4 **)(iVar4 + 0xe6a788));
  func_0x02cbe1a0(uVar1,0,**(undefined4 **)(_UNK_00e6ab5c + 0xe6a7a0),
                  **(undefined4 **)(_UNK_00e6ab58 + 0xe6a7a4));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uRam00000010 = uVar1;
    func_0x0079f71c(0);
    uRam00000014 = **(undefined4 **)(_UNK_00e6ab64 + 0xe6a7fc);
    func_0x0079f71c(0);
  }
  else {
    uVar3 = **(undefined4 **)(_UNK_00e6ab60 + 0xe6a7c8);
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  *(undefined1 *)(iVar2 + 0x18) = 1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc1d4c();
  iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00e6ab6c + 0xe6a84c));
  func_0x01808418(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = **(undefined4 **)(_UNK_00e6ab74 + 0xe6a88c);
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar2 + 8) = **(undefined4 **)(_UNK_00e6ab70 + 0xe6a870);
  }
  iVar4 = _UNK_00e6ab78;
  *(undefined4 *)(iVar2 + 0xc) = 0x59;
  uVar1 = func_0x007ade20(**(undefined4 **)(iVar4 + 0xe6a8ac));
  func_0x02cbe1a0(uVar1,0,**(undefined4 **)(_UNK_00e6ab80 + 0xe6a8c4),
                  **(undefined4 **)(_UNK_00e6ab7c + 0xe6a8c8));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = _UNK_00e6ab84;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  iVar4 = **(int **)(iVar4 + 0xe6a8f8);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_00e6ab88 + 0xe6a920);
  }
  *(undefined4 *)(iVar2 + 0x14) = **(undefined4 **)(iVar4 + 0x5c);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc1d4c();
  iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00e6ab90 + 0xe6a964));
  func_0x01808418(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uRam00000008 = **(undefined4 **)(_UNK_00e6ab98 + 0xe6a9a8);
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar2 + 8) = **(undefined4 **)(_UNK_00e6ab94 + 0xe6a988);
  }
  iVar4 = _UNK_00e6ab9c;
  *(undefined4 *)(iVar2 + 0xc) = 0x5a;
  uVar1 = func_0x007ade20(**(undefined4 **)(iVar4 + 0xe6a9c8));
  func_0x02cbe1a0(uVar1,0,**(undefined4 **)(_UNK_00e6aba4 + 0xe6a9e0),
                  **(undefined4 **)(_UNK_00e6aba0 + 0xe6a9e4));
  iVar4 = _UNK_00e6aba8;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uVar3 = **(undefined4 **)(**(int **)(_UNK_00e6abac + 0xe6aa30) + 0x5c);
    uRam00000010 = uVar1;
    func_0x0079f71c(0);
  }
  else {
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    uVar3 = **(undefined4 **)(**(int **)(iVar4 + 0xe6aa0c) + 0x5c);
  }
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc1d4c();
  *(int *)(*(int *)(**(int **)(_UNK_00e6abb4 + 0xe6aa7c) + 0x5c) + 4) = unaff_r4;
  return;
}


