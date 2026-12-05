/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C4A8
 * Type: MatchGame
 * IL2CPP signature: protected virtual void OnAlivePlayerCountChanged(byte oldValue, byte newValue) { }
 * Ghidra function: FF1622_MatchGame_protected_virtual_void_OnAlivePlayerCountChanged_0102C4A8
 * Function entry: 0102c4a8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0102c5f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c62c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c670: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0102c5a0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0102c674) */
/* WARNING: Removing unreachable block (ram,0x0102c680) */
/* WARNING: Removing unreachable block (ram,0x0102c688) */
/* WARNING: Removing unreachable block (ram,0x0102c694) */
/* WARNING: Removing unreachable block (ram,0x0102c69c) */
/* WARNING: Removing unreachable block (ram,0x0102c630) */
/* WARNING: Removing unreachable block (ram,0x0102c63c) */
/* WARNING: Removing unreachable block (ram,0x0102c648) */
/* WARNING: Removing unreachable block (ram,0x0102c650) */
/* WARNING: Removing unreachable block (ram,0x0102c65c) */
/* WARNING: Removing unreachable block (ram,0x0102c664) */
/* WARNING: Removing unreachable block (ram,0x0102c638) */
/* WARNING: Removing unreachable block (ram,0x0102c5f8) */
/* WARNING: Removing unreachable block (ram,0x0102c604) */
/* WARNING: Removing unreachable block (ram,0x0102c60c) */
/* WARNING: Removing unreachable block (ram,0x0102c618) */
/* WARNING: Removing unreachable block (ram,0x0102c620) */
/* WARNING: Removing unreachable block (ram,0x0102c5a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_protected_virtual_void_OnAlivePlayerCountChanged_0102C4A8(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar2;
  bool in_ZR;
  
  if (in_ZR) {
    if (*(int *)(unaff_r4 + 0x34) == 2 || *(int *)(unaff_r4 + 0x34) == 4) {
      return;
    }
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x48);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0280a20c(iVar2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,1);
  return;
}


