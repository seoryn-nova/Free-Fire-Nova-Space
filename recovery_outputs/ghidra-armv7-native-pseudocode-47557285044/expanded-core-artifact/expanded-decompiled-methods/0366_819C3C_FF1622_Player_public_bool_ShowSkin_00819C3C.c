/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x819C3C
 * Type: Player
 * IL2CPP signature: public bool ShowSkin() { }
 * Ghidra function: FF1622_Player_public_bool_ShowSkin_00819C3C
 * Function entry: 00819c3c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_ShowSkin_00819C3C(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 uVar2;
  
  func_0x00bce580();
  iVar1 = *(int *)(unaff_r5 + 0x14);
  uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bce0f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(thunk_FUN_0329a454 + _UNK_00bce0fc))(iVar1,uVar2);
  return;
}


