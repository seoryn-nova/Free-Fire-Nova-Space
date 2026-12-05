/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AD510
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void ForceUpdateAnimator() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_ForceUpdateAnimator_012AD510
 * Function entry: 012ad510
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_ForceUpdateAnimator_012AD510
               (undefined4 param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  float unaff_s16;
  undefined4 in_stack_00000000;
  int *in_stack_00000008;
  
  while( true ) {
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    if (unaff_r6 == 0) {
      func_0x0139ac88(unaff_r8,param_1,unaff_r5,0);
    }
    else {
      func_0x0139ac94();
    }
    iVar4 = *(int *)(unaff_r10 + 0x28);
    iVar2 = func_0x01399aac();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x0292ca78(iVar2,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0139a610(iVar4,uVar3,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139a7a8(iVar2,in_stack_00000000,0);
    iVar2 = func_0x01399aa0();
    unaff_r6 = unaff_r6 + 1;
    if (iVar2 <= unaff_r6) break;
    iVar2 = func_0x01399aac();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    fVar1 = (float)func_0x0139a64c(iVar2,0);
    if (((*(byte *)(*in_stack_00000008 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000008 + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r5 = func_0x02927ce8(fVar1 * unaff_s16,0,0x3e99999a,0);
    unaff_r8 = *(int *)(unaff_r10 + 0x28);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = func_0x0292ca78(iVar2,0);
  }
  return;
}


