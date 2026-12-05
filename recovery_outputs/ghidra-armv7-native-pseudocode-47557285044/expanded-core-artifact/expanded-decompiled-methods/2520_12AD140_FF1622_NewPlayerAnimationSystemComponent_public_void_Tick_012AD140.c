/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AD140
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void Tick(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_Tick_012AD140
 * Function entry: 012ad140
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_Tick_012AD140(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r8;
  float unaff_s16;
  float unaff_s20;
  
  func_0x0079f71c();
  fVar1 = (float)func_0x0139a64c();
  if (unaff_r4 != 0) {
    unaff_s16 = fVar1 / unaff_s20;
  }
  if (((*(byte *)(**(int **)(_UNK_012ad280 + 0x12ad168) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012ad280 + 0x12ad168) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x02927ce8(fVar1 * _UNK_012ad284,0,0x3e99999a,0);
  iVar4 = *(int *)(unaff_r8 + 0x28);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x0292ca78();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139ac88(iVar4,uVar3,uVar2,0);
  iVar4 = *(int *)(unaff_r8 + 0x28);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0292ca78();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x0139a610(iVar4,uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0139a7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_0139a7b4 + _UNK_0139a7b0))(iVar4,unaff_s16,0);
  return;
}


