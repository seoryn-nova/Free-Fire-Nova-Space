/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292B80
 * Type: NetworkAIPawn
 * IL2CPP signature: public void set_TeamIndex(int IyxY|Aa) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_set_TeamIndex_01292B80
 * Function entry: 01292b80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_set_TeamIndex_01292B80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  if (FF1622_NetworkAIPawn_public_void_set_AIType_01292B90[_UNK_01292c18 + 4] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_NetworkAIPawn_protected_void_m_O_Mn_01292BA8 + _UNK_01292c1c));
    FF1622_NetworkAIPawn_public_AIPawnBodyMaterialComponent_get_AIMatComponent_01292BB8
    [_FF1622_NetworkAIPawn_public_bool_get_IsExploding_01292C20 + 4] = (code)0x1;
  }
  func_0x01e9228c(param_1,0);
  iVar1 = func_0x01f24c68(param_1,**(undefined4 **)
                                    (
                                    FF1622_NetworkAIPawn_public_void_set_RecoverFromHitFlyTime_01292BD0
                                    + FF1622_NetworkAIPawn_public_bool_get_IsExploding_01292C20));
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar2,0,0,extraout_r3,in_stack_00000000,in_stack_00000004);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


