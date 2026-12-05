/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102ABCC
 * Type: MatchGame
 * IL2CPP signature: public override Type GetUISceneType() { }
 * Ghidra function: FF1622_MatchGame_public_override_Type_GetUISceneType_0102ABCC
 * Function entry: 0102abcc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_override_Type_GetUISceneType_0102ABCC(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r5;
  int iVar2;
  
  func_0x0079f71c();
  iVar2 = *(int *)(unaff_r5 + 0x80);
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
  (*UNRECOVERED_JUMPTABLE)(iVar2);
  return;
}


