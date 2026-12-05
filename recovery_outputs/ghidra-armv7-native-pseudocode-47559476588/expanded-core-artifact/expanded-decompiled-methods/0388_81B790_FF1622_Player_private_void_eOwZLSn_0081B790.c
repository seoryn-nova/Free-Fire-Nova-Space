/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81B790
 * Type: Player
 * IL2CPP signature: private void eOwZLSn() { }
 * Ghidra function: FF1622_Player_private_void_eOwZLSn_0081B790
 * Function entry: 0081b790
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_eOwZLSn_0081B790(uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  uint unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int iVar4;
  bool in_ZR;
  
  if (in_ZR && (param_3 | 0x38400) == 0) {
    param_1 = unaff_r4 | 0x3f00;
    param_2 = unaff_r4 | 0x4000000c;
  }
  if (*(char *)(_UNK_0081b84c + 0x81b7c4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0081b850 + 0x81b7d8));
    *(undefined1 *)(_UNK_0081b854 + 0x81b7ec) = 1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(param_2 + 0xc) < 1) {
    return;
  }
  piVar1 = (int *)func_0x006733fc(*(undefined4 *)(param_2 + 0x10),
                                  **(undefined4 **)(_UNK_0081b858 + 0x81b810));
  iVar3 = *(int *)(param_1 + 0x4c);
  iVar4 = *piVar1;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar2,0,0,extraout_r3,unaff_r4,unaff_r5);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,iVar4 == 0);
  return;
}


