/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102B67C
 * Type: MatchGame
 * IL2CPP signature: public bool GameOpeningMovieAnimationEnable() { }
 * Ghidra function: FF1622_MatchGame_public_bool_GameOpeningMovieAnimationEnable_0102B67C
 * Function entry: 0102b67c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_bool_GameOpeningMovieAnimationEnable_0102B67C
               (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r11;
  
  func_0x0079f670(param_1,param_2,0);
  *(undefined4 *)(unaff_r5 + 0x10) = unaff_r6;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8));
    *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
  }
  unaff_r11[-5] = 0;
  if (((*(int *)(unaff_r4 + 8) != 0) &&
      (iVar1 = FUN_0329a454(*(int *)(unaff_r4 + 8),0x11b,unaff_r11 + -5,
                            **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar1 == 1)) &&
     (unaff_r11[-5] != 0)) {
    func_0x01f6eb68();
  }
  return;
}


