/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8281BC
 * Type: Player
 * IL2CPP signature: public void ForceExitMusicShooingZone() { }
 * Ghidra function: FF1622_Player_public_void_ForceExitMusicShooingZone_008281BC
 * Function entry: 008281bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ForceExitMusicShooingZone_008281BC(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  
  uVar1 = func_0x020903f4();
  *(undefined4 *)(unaff_r4 + 0x200) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1cc) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1d0) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1d4) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1e0) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1e4) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1e8) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1ec) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1f0) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 500) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1f8) = uVar1;
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1fc) = uVar1;
  uVar1 = func_0x01f6e130();
  if (((*(byte *)(**(int **)(_UNK_00828a58 + 0x828350) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00828a58 + 0x828350) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(uVar1,0,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00828a5c + 0x828390) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00828a5c + 0x828390) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dcbb0(0);
    if (iVar2 != 0) {
      if (((*(byte *)(**(int **)(_UNK_00828a60 + 0x8283c8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00828a60 + 0x8283c8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011dcbb0(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x009f8538(iVar2,0);
      iVar2 = **(int **)(_UNK_00828a64 + 0x82841c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_00828a68 + 0x828444);
      }
      iVar2 = func_0x01f91f84(uVar3,**(undefined4 **)(iVar2 + 0x5c),0);
      if (iVar2 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00828a6c + 0x82846c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00828a6c + 0x82846c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00828a70 + 0x828494));
        if (((*(byte *)(**(int **)(_UNK_00828a74 + 0x8284a8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00828a74 + 0x8284a8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x011dcbb0(0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x009f8538(iVar4,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x01f946d8(iVar2,uVar3,0,0);
        if (((*(byte *)(**(int **)(_UNK_00828a78 + 0x828530) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00828a78 + 0x828530) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x00bcdf38(uVar3,0,0);
        if (iVar2 == 1) {
          if (((*(byte *)(**(int **)(_UNK_00828a7c + 0x828570) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00828a7c + 0x828570) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar1 = func_0x01f98c64(uVar3,uVar1,0,0);
          *(undefined4 *)(unaff_r4 + 0x430) = uVar1;
        }
      }
    }
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00828a80 + 0x8285d0));
  func_0x00c376b0();
  *(undefined4 *)(unaff_r4 + 0x66c) = uVar1;
  func_0x008290f8();
  iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00828a84 + 0x828604));
  func_0x00f0c6b8(iVar2,0);
  *(int *)(unaff_r4 + 600) = iVar2;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(int *)(iVar2 + 0xc) = unaff_r4;
  iVar2 = *(int *)(unaff_r4 + 600);
  uVar1 = *(undefined4 *)(unaff_r4 + 0xe4);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  iVar2 = *(int *)(unaff_r4 + 600);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  uVar1 = func_0x012998ec(0);
  iVar2 = _UNK_00828a88;
  *(undefined4 *)(unaff_r4 + 0x25c) = uVar1;
  iVar2 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x82867c));
  func_0x008a8aac(iVar2,0);
  *(int *)(unaff_r4 + 0x260) = iVar2;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(int *)(iVar2 + 0xc) = unaff_r4;
  iVar2 = *(int *)(unaff_r4 + 0x260);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x10) = 0;
  iVar2 = *(int *)(unaff_r4 + 0x260);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x66c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  iVar2 = *(int *)(unaff_r4 + 0x260);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x208);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  iVar2 = *(int *)(unaff_r4 + 0x260);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x238);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  uVar1 = func_0x00d024f8(0);
  *(undefined4 *)(unaff_r4 + 0x264) = uVar1;
  iVar2 = func_0x01f6dfcc();
  iVar4 = func_0x0280a20c();
  iVar5 = **(int **)(_UNK_00828a8c + 0x828750);
  if (iVar2 == 1) {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x00da85f8(0);
  }
  else {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x00da8730(0);
  }
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813004(iVar4,uVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00828a90 + 0x8287f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00828a90 + 0x8287f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x010f1a70(1,0);
  iVar2 = _UNK_00828a94;
  *(undefined4 *)(unaff_r4 + 0x368) = uVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x82882c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x82882c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d18530(**(undefined4 **)(_UNK_00828a98 + 0x828854));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = _UNK_00828a9c;
  *(undefined4 *)(unaff_r4 + 0x354) = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = func_0x007ade20(**(undefined4 **)(iVar4 + 0x828880));
  func_0x016a2688(uVar1,0);
  iVar2 = _UNK_00828aa0;
  *(undefined4 *)(unaff_r4 + 0x364) = uVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x8288a0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x8288a0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011e1a38(0);
  if (iVar2 == 1) {
    uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00828aa4 + 0x8288dc));
    func_0x016a2688(uVar1,0);
    *(undefined4 *)(unaff_r4 + 0x36c) = uVar1;
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00828aa8 + 0x8288fc));
  func_0x00bce820(uVar1,**(undefined4 **)(_UNK_00828aac + 0x828910));
  iVar2 = _UNK_00828ab0;
  *(undefined4 *)(unaff_r4 + 0x3f8) = 0;
  *(undefined4 *)(unaff_r4 + 0x42c) = uVar1;
  piVar6 = *(int **)(iVar2 + 0x82892c);
  *(undefined4 *)(unaff_r4 + 0x15c) = 0;
  *(undefined4 *)(unaff_r4 + 0x160) = 0;
  *(undefined4 *)(unaff_r4 + 0x164) = 0;
  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_00828ab4 + 0x828960));
  uVar1 = *(undefined4 *)(unaff_r4 + 0x108);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x00a2eca8(iVar2,uVar1,0);
  *(undefined4 *)(unaff_r4 + 0x168) = uVar1;
  return;
}


