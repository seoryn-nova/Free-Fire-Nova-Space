/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x828694
 * Type: Player
 * IL2CPP signature: public virtual void OnTriggerExit(Collider mvYAplG) { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnTriggerExit_00828694
 * Function entry: 00828694
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnTriggerExit_00828694(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  *(int *)(unaff_r5 + 0xc) = unaff_r4;
  iVar4 = *(int *)(unaff_r4 + 0x260);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x10) = 0;
  iVar4 = *(int *)(unaff_r4 + 0x260);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x66c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x14) = uVar5;
  iVar4 = *(int *)(unaff_r4 + 0x260);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x208);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x18) = uVar5;
  iVar4 = *(int *)(unaff_r4 + 0x260);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x238);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x24) = uVar5;
  uVar5 = func_0x00d024f8(0);
  *(undefined4 *)(unaff_r4 + 0x264) = uVar5;
  iVar4 = func_0x01f6dfcc();
  iVar1 = func_0x0280a20c();
  iVar2 = **(int **)(_UNK_00828a8c + 0x828750);
  if (iVar4 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x00da85f8(0);
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x00da8730(0);
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813004(iVar1,uVar5,0);
  if (((*(byte *)(**(int **)(_UNK_00828a90 + 0x8287f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00828a90 + 0x8287f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x010f1a70(1,0);
  iVar4 = _UNK_00828a94;
  *(undefined4 *)(unaff_r4 + 0x368) = uVar5;
  if (((*(byte *)(**(int **)(iVar4 + 0x82882c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0x82882c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01d18530(**(undefined4 **)(_UNK_00828a98 + 0x828854));
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = _UNK_00828a9c;
  *(undefined4 *)(unaff_r4 + 0x354) = *(undefined4 *)(iVar4 + 0xc);
  uVar5 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x828880));
  func_0x016a2688(uVar5,0);
  iVar4 = _UNK_00828aa0;
  *(undefined4 *)(unaff_r4 + 0x364) = uVar5;
  if (((*(byte *)(**(int **)(iVar4 + 0x8288a0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0x8288a0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011e1a38(0);
  if (iVar4 == 1) {
    uVar5 = func_0x007ade20(**(undefined4 **)(_UNK_00828aa4 + 0x8288dc));
    func_0x016a2688(uVar5,0);
    *(undefined4 *)(unaff_r4 + 0x36c) = uVar5;
  }
  uVar5 = func_0x007ade20(**(undefined4 **)(_UNK_00828aa8 + 0x8288fc));
  func_0x00bce820(uVar5,**(undefined4 **)(_UNK_00828aac + 0x828910));
  iVar4 = _UNK_00828ab0;
  *(undefined4 *)(unaff_r4 + 0x3f8) = 0;
  *(undefined4 *)(unaff_r4 + 0x42c) = uVar5;
  piVar3 = *(int **)(iVar4 + 0x82892c);
  *(undefined4 *)(unaff_r4 + 0x15c) = 0;
  *(undefined4 *)(unaff_r4 + 0x160) = 0;
  *(undefined4 *)(unaff_r4 + 0x164) = 0;
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x01d154c8(**(undefined4 **)(_UNK_00828ab4 + 0x828960));
  uVar5 = *(undefined4 *)(unaff_r4 + 0x108);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x00a2eca8(iVar4,uVar5,0);
  *(undefined4 *)(unaff_r4 + 0x168) = uVar5;
  return;
}


