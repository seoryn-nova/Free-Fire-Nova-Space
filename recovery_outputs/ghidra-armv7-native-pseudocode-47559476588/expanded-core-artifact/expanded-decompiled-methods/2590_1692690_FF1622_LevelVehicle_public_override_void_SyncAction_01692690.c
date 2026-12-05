/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1692690
 * Type: LevelVehicle
 * IL2CPP signature: public override void SyncAction(object[] OSvO{nh) { }
 * Ghidra function: FF1622_LevelVehicle_public_override_void_SyncAction_01692690
 * Function entry: 01692690
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_override_void_SyncAction_01692690(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iStack_4;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x011dced4(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00820f6c(iVar1,0);
  if (unaff_r5 != iVar1) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x2c);
  if (((*(byte *)(**(int **)(_UNK_016927bc + 0x16926dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_016927bc + 0x16926dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dced4(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00820f74(iVar2,0);
  if (iVar1 != iVar2) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_016927c0 + 0x1692734) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_016927c0 + 0x1692734) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_016927c4 + 0x169276c),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x217,uVar3,0);
    *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
  }
  iStack_4 = 0;
  if (((*(int *)(iVar1 + 8) != 0) &&
      (iVar1 = FUN_0329a454(*(int *)(iVar1 + 8),0x217,&iStack_4,
                            **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar1 == 1)) &&
     (iStack_4 != 0)) {
    func_0x01f6eb68(iStack_4,uVar3,0);
  }
  return;
}


