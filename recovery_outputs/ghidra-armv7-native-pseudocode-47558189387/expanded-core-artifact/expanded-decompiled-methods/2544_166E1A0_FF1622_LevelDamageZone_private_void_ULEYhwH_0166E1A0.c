/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166E1A0
 * Type: LevelDamageZone
 * IL2CPP signature: private void ULEYhwH() { }
 * Ghidra function: FF1622_LevelDamageZone_private_void_ULEYhwH_0166E1A0
 * Function entry: 0166e1a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x0166e1f8) */
/* WARNING: Removing unreachable block (ram,0x0166e1b0) */
/* WARNING: Removing unreachable block (ram,0x0166e1a8) */
/* WARNING: Removing unreachable block (ram,0x0166e1ac) */
/* WARNING: Removing unreachable block (ram,0x0166e1a4) */
/* WARNING: Removing unreachable block (ram,0x0166e1b4) */
/* WARNING: Removing unreachable block (ram,0x0166e1fc) */
/* WARNING: Removing unreachable block (ram,0x0166e1b8) */
/* WARNING: Removing unreachable block (ram,0x0166e208) */
/* WARNING: Removing unreachable block (ram,0x0166e1bc) */
/* WARNING: Removing unreachable block (ram,0x0166e20c) */
/* WARNING: Removing unreachable block (ram,0x0166e1c0) */
/* WARNING: Removing unreachable block (ram,0x0166e214) */
/* WARNING: Removing unreachable block (ram,0x0166e1c4) */
/* WARNING: Removing unreachable block (ram,0x0166e218) */
/* WARNING: Removing unreachable block (ram,0x0166e1c8) */
/* WARNING: Removing unreachable block (ram,0x0166e21c) */
/* WARNING: Removing unreachable block (ram,0x0166e220) */
/* WARNING: Removing unreachable block (ram,0x0166e1cc) */
/* WARNING: Removing unreachable block (ram,0x0166e22c) */
/* WARNING: Removing unreachable block (ram,0x0166e1d0) */
/* WARNING: Removing unreachable block (ram,0x0166e1d4) */
/* WARNING: Removing unreachable block (ram,0x0166e1d8) */
/* WARNING: Removing unreachable block (ram,0x0166e1dc) */
/* WARNING: Removing unreachable block (ram,0x0166e1e0) */
/* WARNING: Removing unreachable block (ram,0x0166e1e4) */
/* WARNING: Removing unreachable block (ram,0x0166e1e8) */
/* WARNING: Removing unreachable block (ram,0x0166e1ec) */
/* WARNING: Removing unreachable block (ram,0x0166e1f0) */
/* WARNING: Removing unreachable block (ram,0x0166e1f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelDamageZone_private_void_ULEYhwH_0166E1A0(int param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar2;
  int unaff_lr;
  bool in_ZR;
  
                    /* WARNING: Could not recover jumptable at 0x0166e1a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_ZR) {
    (*(code *)(unaff_lr + 0xf8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0166e1a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Could not recover jumptable at 0x0166e1a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Could not recover jumptable at 0x0166e1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (*(char *)(_UNK_0166e3c8 + 0x166e248) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0166e3cc + 0x166e25c),param_2);
    *(undefined1 *)(_UNK_0166e3d0 + 0x166e270) = 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  if (((*(byte *)(**(int **)(_UNK_0166e3d4 + 0x166e27c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0166e3d4 + 0x166e27c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  if (((*(byte *)(**(int **)(_UNK_0166e3d8 + 0x166e2e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0166e3d8 + 0x166e2e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,1,0);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  if (((*(byte *)(**(int **)(_UNK_0166e3dc + 0x166e34c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0166e3dc + 0x166e34c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x035e0a44(iVar1,0);
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_035e0938 + 0x35e08ec);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x03617c24(&UNK_035e093c);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x03617c30(&UNK_035e093c);
      func_0x03617a94(uVar2,0,0,extraout_r3,unaff_r4,unaff_r5);
    }
    *(code **)(_UNK_035e0978 + 0x35e092c) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x035e0934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


