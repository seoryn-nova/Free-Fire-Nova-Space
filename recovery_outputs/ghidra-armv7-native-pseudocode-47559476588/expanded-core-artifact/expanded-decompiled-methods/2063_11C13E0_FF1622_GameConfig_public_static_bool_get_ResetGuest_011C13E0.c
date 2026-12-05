/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C13E0
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ResetGuest() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ResetGuest_011C13E0
 * Function entry: 011c13e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_ResetGuest_011C13E0(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar2;
  
  if (*(char *)(_UNK_011c14ac + 0x11c13fc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c14b0 + 0x11c1410));
    *(undefined1 *)(_UNK_011c14b4 + 0x11c1424) = 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_011c14b8 + 0x11c1430) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c14b8 + 0x11c1430) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar2,0,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar2,0,0,extraout_r3,unaff_r4,unaff_r5);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


