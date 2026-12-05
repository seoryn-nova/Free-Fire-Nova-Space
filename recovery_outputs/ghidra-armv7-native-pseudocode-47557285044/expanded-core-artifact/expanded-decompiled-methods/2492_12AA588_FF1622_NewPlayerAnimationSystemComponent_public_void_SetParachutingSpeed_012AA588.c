/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA588
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void SetParachutingSpeed(float nRNjwVt, float YwjdfM) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_SetParachutingSpeed_012AA588
 * Function entry: 012aa588
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_SetParachutingSpeed_012AA588(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  
  if (((*(byte *)(**(int **)(param_1 + 0x12aa590) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x12aa590) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc700(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar1 + 0xac) == '\0') {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_012aa674 + 0x12aa5e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012aa674 + 0x12aa5e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 != 1) {
    return;
  }
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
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
  (*UNRECOVERED_JUMPTABLE)(iVar1,1);
  return;
}


