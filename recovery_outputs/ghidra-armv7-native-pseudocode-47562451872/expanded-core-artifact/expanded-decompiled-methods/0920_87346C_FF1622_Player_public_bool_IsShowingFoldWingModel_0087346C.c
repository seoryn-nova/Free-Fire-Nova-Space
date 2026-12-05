/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87346C
 * Type: Player
 * IL2CPP signature: public bool IsShowingFoldWingModel() { }
 * Ghidra function: FF1622_Player_public_bool_IsShowingFoldWingModel_0087346C
 * Function entry: 0087346c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsShowingFoldWingModel_0087346C(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int *unaff_r6;
  undefined4 uStack00000008;
  
  (**(code **)(*unaff_r6 + 0xd8))();
  if (unaff_r6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  func_0x007ae300();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898();
  uVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00875ff4 + 0x875660),&uStack00000008);
  if (((*(byte *)(**(int **)(_UNK_00875ff8 + 0x875674) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00875ff8 + 0x875674) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b2a90(**(undefined4 **)(_UNK_00875ffc + 0x8756a4),uVar1,0);
  if (((*(byte *)(**(int **)(_UNK_00876000 + 0x8756b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00876000 + 0x8756b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  return;
}


