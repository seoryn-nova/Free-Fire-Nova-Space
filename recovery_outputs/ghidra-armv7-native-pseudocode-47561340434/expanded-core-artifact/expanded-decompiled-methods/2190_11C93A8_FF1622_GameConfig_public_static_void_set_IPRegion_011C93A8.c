/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C93A8
 * Type: GameConfig
 * IL2CPP signature: public static void set_IPRegion(string value) { }
 * Ghidra function: FF1622_GameConfig_public_static_void_set_IPRegion_011C93A8
 * Function entry: 011c93a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_void_set_IPRegion_011C93A8(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  int unaff_r4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x019cf534(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019d11dc(iVar1,0);
  if (unaff_r4 == 1) {
    if (((*(byte *)(**(int **)(_UNK_011c9598 + 0x11c93ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c9598 + 0x11c93ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_011c959c + 0x11c9414));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01be417c(iVar1,1,0);
  }
  if (((*(byte *)(**(int **)(_UNK_011c95a0 + 0x11c9448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c95a0 + 0x11c9448) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_011c95a4 + 0x11c9470));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01557ac0(iVar1,0);
  if (*(code **)(_UNK_029f5750 + 0x29f5700) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029f5704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_UNK_029f5750 + 0x29f5700))();
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029f5754);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar2 = func_0x02aecc5c(&UNK_029f5754);
    func_0x02aecb30(uVar2,0,0);
  }
  *(code **)(_UNK_029f5780 + 0x29f574c) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x029f574c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


