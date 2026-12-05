/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166E24C
 * Type: LevelDamageZone
 * IL2CPP signature: private void {DuJnzJ() { }
 * Ghidra function: FF1622_LevelDamageZone_private_void_DuJnzJ_0166E24C
 * Function entry: 0166e24c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelDamageZone_private_void_DuJnzJ_0166E24C(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  int unaff_r4;
  undefined4 uVar2;
  bool in_ZR;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_0166e3cc + 0x166e25c));
    *(undefined1 *)(_UNK_0166e3d0 + 0x166e270) = 1;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x54);
  if (((*(byte *)(**(int **)(_UNK_0166e3d4 + 0x166e27c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0166e3d4 + 0x166e27c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x54);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x58);
  if (((*(byte *)(**(int **)(_UNK_0166e3d8 + 0x166e2e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0166e3d8 + 0x166e2e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,1,0);
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x5c);
  if (((*(byte *)(**(int **)(_UNK_0166e3dc + 0x166e34c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0166e3dc + 0x166e34c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x035e0a44(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_035e0938 + 0x35e08ec);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x03617c24(&UNK_035e093c);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x03617c30(&UNK_035e093c);
      func_0x03617a94(uVar2,0,0,extraout_r3,in_stack_00000000,in_stack_00000004);
    }
    *(code **)(_UNK_035e0978 + 0x35e092c) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x035e0934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


