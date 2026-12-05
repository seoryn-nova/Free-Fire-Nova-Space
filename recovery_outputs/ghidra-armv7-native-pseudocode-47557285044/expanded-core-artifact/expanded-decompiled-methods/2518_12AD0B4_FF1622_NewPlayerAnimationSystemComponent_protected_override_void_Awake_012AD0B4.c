/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AD0B4
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: protected override void Awake() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_protected_override_void_Awake_012AD0B4
 * Function entry: 012ad0b4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_protected_override_void_Awake_012AD0B4(void)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r5;
  float unaff_r6;
  float unaff_r7;
  int unaff_r8;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48();
  if (iVar2 != 0) {
    return;
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  bVar1 = false;
  iVar2 = func_0x0139ac70();
  if (iVar2 == 0) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = false;
    iVar2 = func_0x0139ac7c();
    if (iVar2 != 2) {
      bVar1 = true;
    }
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  fVar3 = (float)func_0x0139a64c();
  if (bVar1) {
    unaff_r7 = fVar3 / unaff_r6;
  }
  if (((*(byte *)(**(int **)(_UNK_012ad280 + 0x12ad168) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012ad280 + 0x12ad168) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = func_0x02927ce8(fVar3 * _UNK_012ad284,0,0x3e99999a,0);
  iVar2 = *(int *)(unaff_r8 + 0x28);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = func_0x0292ca78();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139ac88(iVar2,uVar5,uVar4,0);
  iVar2 = *(int *)(unaff_r8 + 0x28);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x0292ca78();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0139a610(iVar2,uVar4,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0139a7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_0139a7b4 + _UNK_0139a7b0))(iVar2,unaff_r7,0);
  return;
}


