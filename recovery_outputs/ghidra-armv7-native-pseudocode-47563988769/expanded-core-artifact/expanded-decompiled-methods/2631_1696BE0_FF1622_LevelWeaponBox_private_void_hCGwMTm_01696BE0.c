/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1696BE0
 * Type: LevelWeaponBox
 * IL2CPP signature: private void hCGwMTm() { }
 * Ghidra function: FF1622_LevelWeaponBox_private_void_hCGwMTm_01696BE0
 * Function entry: 01696be0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01696c10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01696c14) */
/* WARNING: Removing unreachable block (ram,0x01696c30) */
/* WARNING: Removing unreachable block (ram,0x01696c3c) */
/* WARNING: Removing unreachable block (ram,0x01696c40) */
/* WARNING: Removing unreachable block (ram,0x01696c5c) */
/* WARNING: Removing unreachable block (ram,0x01696c68) */
/* WARNING: Removing unreachable block (ram,0x01696c6c) */
/* WARNING: Removing unreachable block (ram,0x01696c70) */
/* WARNING: Removing unreachable block (ram,0x01696c74) */
/* WARNING: Removing unreachable block (ram,0x01696c7c) */
/* WARNING: Removing unreachable block (ram,0x01696c80) */
/* WARNING: Removing unreachable block (ram,0x01696c84) */
/* WARNING: Removing unreachable block (ram,0x01696c88) */
/* WARNING: Removing unreachable block (ram,0x01696c8c) */
/* WARNING: Removing unreachable block (ram,0x01696c90) */
/* WARNING: Removing unreachable block (ram,0x01696c98) */
/* WARNING: Removing unreachable block (ram,0x01696ca0) */
/* WARNING: Removing unreachable block (ram,0x01696ca8) */
/* WARNING: Removing unreachable block (ram,0x01696cac) */
/* WARNING: Removing unreachable block (ram,0x01696c58) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_private_void_hCGwMTm_01696BE0(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r6;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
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
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


