/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC05BC4
 * Type: Vehicle
 * IL2CPP signature: protected override void OnOnDestroy() { }
 * Ghidra function: FF1622_Vehicle_protected_override_void_OnOnDestroy_00C05BC4
 * Function entry: 00c05bc4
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

void FF1622_Vehicle_protected_override_void_OnOnDestroy_00C05BC4(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  
  func_0x00f160c4();
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x38);
  uVar1 = func_0x00fc0354(unaff_r6 + 0x1c,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar2,uVar1,0);
  iVar2 = func_0x00f162e0();
  if (iVar2 == 1) {
    func_0x00c0341c();
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a20c(iVar2,0);
  if (iVar2 == 0) {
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
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


