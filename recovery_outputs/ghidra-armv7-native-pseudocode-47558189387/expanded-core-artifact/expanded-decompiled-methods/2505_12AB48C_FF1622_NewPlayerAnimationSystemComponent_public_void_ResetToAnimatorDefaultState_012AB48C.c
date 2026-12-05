/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB48C
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void ResetToAnimatorDefaultState() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_ResetToAnimatorDefaultState_012AB48C
 * Function entry: 012ab48c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_ResetToAnimatorDefaultState_012AB48C(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *in_stack_00000000;
  
  while( true ) {
    iVar1 = func_0x01399aac(unaff_r6,unaff_r5,*in_stack_00000000);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar1 + 0xc);
    if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar4,0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0292ca78(iVar2,0);
      *(undefined4 *)(iVar1 + 0x10) = uVar4;
      iVar2 = *(int *)(unaff_r8 + 0x28);
      uVar3 = *(undefined4 *)(iVar1 + 0xc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139a94c(iVar2,uVar3,uVar4,0);
    }
    unaff_r5 = unaff_r5 + 1;
    iVar1 = *(int *)(unaff_r8 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aa0(iVar1,*unaff_r9);
    if (iVar1 <= unaff_r5) break;
    unaff_r6 = *(int *)(unaff_r8 + 0x1c);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
  }
  func_0x012aba4c();
  func_0x012ab028();
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  iVar1 = *(int *)(unaff_r8 + 0x28);
  uVar4 = func_0x012ac4c4();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a628(iVar1,uVar4,0);
  iVar1 = *(int *)(unaff_r8 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0139a8e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0139a8ec + _UNK_0139a8e8))(iVar1,0);
  return;
}


