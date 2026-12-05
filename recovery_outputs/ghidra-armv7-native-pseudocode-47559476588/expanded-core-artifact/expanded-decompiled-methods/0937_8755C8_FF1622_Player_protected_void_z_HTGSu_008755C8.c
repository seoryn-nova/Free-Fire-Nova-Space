/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8755C8
 * Type: Player
 * IL2CPP signature: protected void z`HTGSu() { }
 * Ghidra function: FF1622_Player_protected_void_z_HTGSu_008755C8
 * Function entry: 008755c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_z_HTGSu_008755C8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uStack00000008;
  undefined1 uStack00000030;
  
  _uStack00000030 = param_2;
  piVar1 = (int *)func_0x007add8c(**(undefined4 **)
                                    (FF1622_Player_public_void_OnFootballGoals_008755D8 + param_1),
                                  &uStack00000030);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar2 = (undefined4 *)func_0x007ae300(piVar1);
  _uStack00000030 = *puVar2;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898();
  uVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00875ff4 + 0x875660),&uStack00000008);
  if (((*(byte *)(**(int **)(_UNK_00875ff8 + 0x875674) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00875ff8 + 0x875674) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b2a90(**(undefined4 **)(_UNK_00875ffc + 0x8756a4),uVar3,0);
  if (((*(byte *)(**(int **)(_UNK_00876000 + 0x8756b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00876000 + 0x8756b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar3,0);
  return;
}


