/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AD0FC
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public override void EnableAnimator(bool ZPRQrz) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_override_void_EnableAnimator_012AD0FC
 * Function entry: 012ad0fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_override_void_EnableAnimator_012AD0FC
               (int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  float unaff_r6;
  float unaff_r7;
  int unaff_r8;
  
  if (param_1 == 0) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r4 = 0;
    iVar1 = func_0x0139ac7c();
    if (iVar1 != 2) {
      unaff_r4 = 1;
    }
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  fVar2 = (float)func_0x0139a64c();
  if (unaff_r4 != 0) {
    unaff_r7 = fVar2 / unaff_r6;
  }
  if (((*(byte *)(**(int **)(_UNK_012ad280 + 0x12ad168) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012ad280 + 0x12ad168) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x02927ce8(fVar2 * _UNK_012ad284,0,0x3e99999a,0);
  iVar1 = *(int *)(unaff_r8 + 0x28);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x0292ca78();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139ac88(iVar1,uVar4,uVar3,0);
  iVar1 = *(int *)(unaff_r8 + 0x28);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x0292ca78();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0139a610(iVar1,uVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0139a7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_0139a7b4 + _UNK_0139a7b0))(iVar1,unaff_r7,0);
  return;
}


