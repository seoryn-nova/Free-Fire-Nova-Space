/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167F570
 * Type: LevelRevivePoint
 * IL2CPP signature: public void OnLocalPlayerExit() { }
 * Ghidra function: FF1622_LevelRevivePoint_public_void_OnLocalPlayerExit_0167F570
 * Function entry: 0167f570
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_public_void_OnLocalPlayerExit_0167F570(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  bool in_ZR;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x02931360();
  if (iVar1 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = *(undefined4 *)(unaff_r5 + 700);
    if (((*(byte *)(**(int **)(_UNK_0167f7cc + 0x167f5ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0167f7cc + 0x167f5ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(uVar5);
    if (iVar1 == 1) {
      iVar1 = func_0x0167f08c();
      uVar5 = 6;
      if (iVar1 != 0) {
        uVar5 = 7;
      }
      if (((*(byte *)(**(int **)(_UNK_0167f7d0 + 0x167f604) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0167f7d0 + 0x167f604) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0167f7d4 + 0x167f63c),1);
      uStack0000001c = uVar5;
      iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0167f7d8 + 0x167f658),&uStack0000001c);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if (piVar2[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar2[4] = iVar3;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x33,piVar2,0);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0167f7dc + 0x167f6f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0167f7dc + 0x167f6f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  iVar3 = *(int *)(unaff_r4 + 0x4c);
  uVar5 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0167f7e0 + 0x167f72c) + 0x5c) + 0x24a0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack0000001c,iVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar1,uVar5,uStack0000001c,in_stack_00000020);
  return;
}


