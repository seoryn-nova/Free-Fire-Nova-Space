/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8140D8
 * Type: Player
 * IL2CPP signature: public byte get_ChangedFourSymbolsClothType() { }
 * Ghidra function: FF1622_Player_public_byte_get_ChangedFourSymbolsClothType_008140D8
 * Function entry: 008140d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_byte_get_ChangedFourSymbolsClothType_008140D8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (FF1622_Player_public_void_EnableCharactorController_008140E8[_UNK_008141e4] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_008141e8 + 0x8140fc));
    *(undefined1 *)(_UNK_008141ec + 0x814110) = 1;
  }
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar1 + 0x268) = 1;
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x208);
  if (((*(byte *)(**(int **)(_UNK_008141f0 + 0x814164) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008141f0 + 0x814164) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar3,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = func_0x00fe6050(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = *(int **)(iVar1 + 0x208);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x008141e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x118))(piVar2,*(undefined4 *)(*piVar2 + 0x11c));
  return;
}


