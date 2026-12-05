/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC341E8
 * Type: PlayerControl
 * IL2CPP signature: public void UpdatePlayerBuffAvatart() { }
 * Ghidra function: FF1622_PlayerControl_public_void_UpdatePlayerBuffAvatart_00C341E8
 * Function entry: 00c341e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerControl_public_void_UpdatePlayerBuffAvatart_00C341E8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined1 uStack0000000f;
  
  func_0x0079f670();
  if (unaff_r7[3] == 0) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_00c344a0;
  unaff_r7[4] = unaff_r4;
  uStack0000000f = 1;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0xc34224),&uStack0000000f);
  if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r7[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r7[5] = iVar2;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  iVar2 = *(int *)(unaff_r5 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x204);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)func_0x00c6811c(iVar2,0);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x140))(piVar4,*(undefined4 *)(*piVar4 + 0x144));
    iVar2 = *piVar4;
    uVar5 = (uint)*(byte *)(**(int **)(_UNK_00c344a4 + 0xc34300) + 0xb8);
    if ((uVar5 <= *(byte *)(iVar2 + 0xb8)) &&
       (*(int *)(*(int *)(iVar2 + 100) + uVar5 * 4 + -4) == **(int **)(_UNK_00c344a4 + 0xc34300))) {
      (**(code **)(iVar2 + 0x2d8))(piVar4,0,*(undefined4 *)(iVar2 + 0x2dc));
      iVar2 = *piVar4;
    }
    (**(code **)(iVar2 + 0x130))(piVar4,1,1,*(undefined4 *)(iVar2 + 0x134));
    iVar2 = *piVar4;
    uVar5 = (uint)*(byte *)(**(int **)(_UNK_00c344a8 + 0xc34364) + 0xb8);
    if ((uVar5 <= *(byte *)(iVar2 + 0xb8)) &&
       (*(int *)(*(int *)(iVar2 + 100) + uVar5 * 4 + -4) == **(int **)(_UNK_00c344a8 + 0xc34364))) {
      (**(code **)(iVar2 + 0x248))(piVar4,1,*(undefined4 *)(iVar2 + 0x24c));
    }
  }
  iVar2 = *(int *)(unaff_r5 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)func_0x008141f4(iVar2,0);
  if (unaff_r8 == 5) {
    iVar2 = **(int **)(_UNK_00c344ac + 0xc343d8);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00c344b0 + 0xc34400);
    }
    uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xf0);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar4 + 0xe8))(piVar4,uVar1,0,0);
  }
  else {
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    FUN_012b6fa4(piVar4,0);
  }
  return;
}


