/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC05BE8
 * Type: Vehicle
 * IL2CPP signature: private void JfVUOx(bool M{Chrmp = False) { }
 * Ghidra function: FF1622_Vehicle_private_void_J_fVUOx_00C05BE8
 * Function entry: 00c05be8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00c05c7c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c05c80) */
/* WARNING: Removing unreachable block (ram,0x00c05c8c) */
/* WARNING: Removing unreachable block (ram,0x00c05c94) */
/* WARNING: Removing unreachable block (ram,0x00c05ca0) */
/* WARNING: Removing unreachable block (ram,0x00c05ca8) */
/* WARNING: Removing unreachable block (ram,0x00c05cc0) */
/* WARNING: Removing unreachable block (ram,0x00c05cc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_J_fVUOx_00C05BE8(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  
  func_0x00fc0354();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  iVar1 = func_0x00f162e0();
  if (iVar1 == 1) {
    func_0x00c0341c();
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x40);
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
      func_0x02aecb30(uVar2,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


