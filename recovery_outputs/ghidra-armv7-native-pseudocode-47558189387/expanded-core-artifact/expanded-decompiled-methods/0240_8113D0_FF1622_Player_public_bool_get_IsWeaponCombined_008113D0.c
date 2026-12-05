/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8113D0
 * Type: Player
 * IL2CPP signature: public bool get_IsWeaponCombined() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsWeaponCombined_008113D0
 * Function entry: 008113d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsWeaponCombined_008113D0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x01606c58(param_1,0);
  if (*(char *)(_UNK_008114f4 + 0x811424) == '\0') {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Player_public_bool_get_IsPassenger_00811438 + _UNK_008114f8));
    *(undefined1 *)(_UNK_008114fc + 0x81144c) = 1;
  }
  uVar1 = func_0x00811080(param_1);
  if (((*(byte *)(**(int **)(_UNK_00811500 + 0x811460) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00811500 + 0x811460) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(uVar1,0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = func_0x00811080(param_1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a20c(iVar2,0);
  uVar1 = func_0x015fd318(param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bd04ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00bd04f4 + _UNK_00bd04f0))(iVar2,uVar1,0);
  return;
}


