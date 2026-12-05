/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85FCAC
 * Type: Player
 * IL2CPP signature: public void OnReusableObjectRecycled(ResourceID NfZQFg, GameObject gIyvwRk) { }
 * Ghidra function: FF1622_Player_public_void_OnReusableObjectRecycled_0085FCAC
 * Function entry: 0085fcac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnReusableObjectRecycled_0085FCAC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(unaff_r4 + 0x40c) = *(undefined4 *)(unaff_r5 + 0xc);
  }
  iVar1 = *(int *)(unaff_r4 + 0x404);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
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


