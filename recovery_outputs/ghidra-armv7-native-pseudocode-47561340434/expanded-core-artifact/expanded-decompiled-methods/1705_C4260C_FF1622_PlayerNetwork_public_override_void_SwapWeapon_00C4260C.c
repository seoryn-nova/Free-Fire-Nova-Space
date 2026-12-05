/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC4260C
 * Type: PlayerNetwork
 * IL2CPP signature: public override void SwapWeapon(ByGSUuj FNtC`Ff, bool yKoX]Y = False) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_SwapWeapon_00C4260C
 * Function entry: 00c4260c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_PlayerNetwork_public_override_void_SwapWeapon_00C4260C(int param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = **(int **)(param_1 + 0xc42614);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00c42708 + 0xc4263c);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f72b8c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e7fd24(iVar1,0);
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e7fe30();
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0c90(iVar1);
  return 1;
}


