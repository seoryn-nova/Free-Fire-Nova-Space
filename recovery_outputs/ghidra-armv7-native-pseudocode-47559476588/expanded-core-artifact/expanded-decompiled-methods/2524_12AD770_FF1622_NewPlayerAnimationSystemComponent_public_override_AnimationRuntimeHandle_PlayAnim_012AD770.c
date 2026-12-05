/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AD770
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public override AnimationRuntimeHandle PlayAnim(AnimationID ^`QEUlJ, bool k[}eUY = False, float ewY{BMo = 0, bool Vod{V`y = False, bool QvkOIn = False) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_override_AnimationRuntimeHandle_PlayAnim_012AD770
 * Function entry: 012ad770
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_NewPlayerAnimationSystemComponent_public_override_AnimationRuntimeHandle_PlayAnim_012AD770
          (void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool in_ZR;
  float fVar6;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01399aa0();
  if (unaff_r8 < iVar1) {
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aac();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar2 = (float)func_0x0139a64c(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_012ad954 + 0x12ad7f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012ad954 + 0x12ad7f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar3 = (float)func_0x02927ce8(fVar2 * _UNK_012ad958,0,0x3e99999a,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x0292ca78(iVar1,0);
    iVar5 = *(int *)(unaff_r9 + 0x28);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139ac88(iVar5,uVar4,fVar3,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0139ac70(iVar1,0);
    unaff_r5 = 1;
    if (iVar5 == 0) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0139ac7c(iVar1,0);
      if (iVar1 != 2) {
        iVar1 = *(int *)(unaff_r9 + 0x28);
        fVar6 = *(float *)(unaff_r11 + 8);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x0139a610(iVar1,uVar4,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0139a7a8(iVar1,(fVar2 - fVar3) / fVar6,0);
      }
    }
  }
  return unaff_r5;
}


