/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AD408
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: private void LateUpdate() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_private_void_LateUpdate_012AD408
 * Function entry: 012ad408
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_private_void_LateUpdate_012AD408(float param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float unaff_s16;
  
  if (in_ZR || in_NG != in_OV) {
    param_1 = 1.0;
  }
  else {
    param_1 = unaff_s16 / param_1;
  }
  iVar2 = func_0x01399aa0();
  fVar1 = _UNK_012ad620;
  if (0 < iVar2) {
    iVar2 = 0;
    piVar3 = *(int **)(_UNK_012ad61c + 0x12ad454);
    do {
      iVar4 = func_0x01399aac();
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      fVar5 = (float)func_0x0139a64c(iVar4,0);
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar6 = func_0x02927ce8(fVar5 * fVar1,0,0x3e99999a,0);
      iVar8 = *(int *)(unaff_r10 + 0x28);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = func_0x0292ca78(iVar4,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      if (iVar2 == 0) {
        func_0x0139ac88(iVar8,uVar7,uVar6,0);
      }
      else {
        func_0x0139ac94();
      }
      iVar8 = *(int *)(unaff_r10 + 0x28);
      iVar4 = func_0x01399aac();
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x0292ca78(iVar4,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x0139a610(iVar8,uVar6,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139a7a8(iVar4,param_1,0);
      iVar4 = func_0x01399aa0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}


