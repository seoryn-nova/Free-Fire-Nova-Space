/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8285A8
 * Type: Player
 * IL2CPP signature: public void RequestExitMusicShootZone(uint {NRRyd, bool UOhq{XI = False) { }
 * Ghidra function: FF1622_Player_public_void_RequestExitMusicShootZone_008285A8
 * Function entry: 008285a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RequestExitMusicShootZone_008285A8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_r4;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  
  uStack0000000c = param_1;
  uStack00000010 = param_1;
  uStack00000014 = param_1;
  uStack00000018 = param_1;
  uVar1 = func_0x01f98c64();
  *(undefined4 *)(unaff_r4 + 0x430) = uVar1;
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
  iVar3 = func_0x0280a20c();
  iVar4 = **(int **)(_UNK_00828a8c + 0x828750);
  if (iVar2 == 1) {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x00da85f8(0);
  }
  else {
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = func_0x00da8730(0);
  }
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813004(iVar3,uVar1,0);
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
  iVar3 = _UNK_00828a9c;
  *(undefined4 *)(unaff_r4 + 0x354) = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = func_0x007ade20(**(undefined4 **)(iVar3 + 0x828880));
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
  piVar5 = *(int **)(iVar2 + 0x82892c);
  *(undefined4 *)(unaff_r4 + 0x15c) = 0;
  *(undefined4 *)(unaff_r4 + 0x160) = 0;
  *(undefined4 *)(unaff_r4 + 0x164) = 0;
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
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


