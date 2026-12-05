/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292BE0
 * Type: NetworkAIPawn
 * IL2CPP signature: protected bool QTuhBe() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_bool_QTu_hBe_01292BE0
 * Function entry: 01292be0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_protected_bool_QTu_hBe_01292BE0(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  bool in_ZR;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  *(int *)(unaff_r4 + 0x20) = unaff_r5;
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(unaff_r5 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar1,0,0,extraout_r3,in_stack_00000000,in_stack_00000004);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


