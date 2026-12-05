/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0A290
 * Type: Vehicle
 * IL2CPP signature: protected virtual void ^e^fsGr(Dictionary<string, VehicleControllerInfo> ucmepS) { }
 * Ghidra function: FF1622_Vehicle_protected_virtual_void_e_fsGr_00C0A290
 * Function entry: 00c0a290
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_protected_virtual_void_e_fsGr_00C0A290(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  
  func_0x0079f71c();
  func_0x019b9834();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x6c);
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


