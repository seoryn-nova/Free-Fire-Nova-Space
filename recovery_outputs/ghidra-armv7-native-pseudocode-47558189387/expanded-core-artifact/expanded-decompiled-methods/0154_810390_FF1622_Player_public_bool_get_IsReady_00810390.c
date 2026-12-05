/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810390
 * Type: Player
 * IL2CPP signature: public bool get_IsReady() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsReady_00810390
 * Function entry: 00810390
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsReady_00810390(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  
  iVar3 = *(int *)(unaff_r4 + 0x30);
  iVar1 = *(int *)(param_1 + 0x60);
  iVar2 = *(int *)(param_1 + 100);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bce104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00bce10c + _UNK_00bce108))
            (iVar3,iVar1 * param_3 + iVar2,unaff_r4 + 0x1c,
             **(undefined4 **)(_FF1622_Player_public_bool_get_IsEating_008103E4 + 0x8103c4));
  return;
}


