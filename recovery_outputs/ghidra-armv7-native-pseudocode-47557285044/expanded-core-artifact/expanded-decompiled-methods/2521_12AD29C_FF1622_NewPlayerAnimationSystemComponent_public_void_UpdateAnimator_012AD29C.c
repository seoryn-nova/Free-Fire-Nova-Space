/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AD29C
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void UpdateAnimator(bool vwFoy{v = False) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_UpdateAnimator_012AD29C
 * Function entry: 012ad29c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_UpdateAnimator_012AD29C
               (int param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fVar11;
  
  if (*(char *)(_UNK_012ad5f0 + 0x12ad2b4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012ad5f4 + 0x12ad2cc));
    *(undefined1 *)(_UNK_012ad5f8 + 0x12ad2e0) = 1;
  }
  if ((param_2 != 0) &&
     (iVar1 = func_0x01399aa0(param_2,**(undefined4 **)(_UNK_012ad5fc + 0x12ad2f0)), iVar1 != 0)) {
    iVar1 = func_0x01399aa0(param_2,**(undefined4 **)(_UNK_012ad600 + 0x12ad310));
    fVar11 = _UNK_012ad604;
    if (0 < iVar1) {
      iVar1 = 0;
      puVar8 = *(undefined4 **)(_UNK_012ad608 + 0x12ad338);
      puVar10 = *(undefined4 **)(_UNK_012ad60c + 0x12ad340);
      puVar9 = *(undefined4 **)(_UNK_012ad610 + 0x12ad348);
      do {
        iVar2 = func_0x01399aac(param_2,iVar1,*puVar8);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x0139ac70(iVar2,0);
        if (iVar3 != 0) goto LAB_012ad418;
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x0139ac7c(iVar2,0);
        if (iVar2 == 2) goto LAB_012ad418;
        iVar2 = func_0x01399aac(param_2,iVar1,*puVar10);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        fVar4 = (float)func_0x0139a64c(iVar2,0);
        fVar11 = fVar11 + fVar4;
        iVar2 = func_0x01399aa0(param_2,*puVar9);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    if (param_3 <= 0.0) {
      param_4 = 1.0;
    }
    else {
      param_4 = fVar11 / param_3;
    }
LAB_012ad418:
    iVar1 = func_0x01399aa0(param_2,**(undefined4 **)(_UNK_012ad614 + 0x12ad424));
    fVar11 = _UNK_012ad620;
    if (0 < iVar1) {
      iVar1 = 0;
      puVar8 = *(undefined4 **)(_UNK_012ad618 + 0x12ad448);
      piVar5 = *(int **)(_UNK_012ad61c + 0x12ad454);
      puVar9 = *(undefined4 **)(_UNK_012ad624 + 0x12ad460);
      puVar10 = *(undefined4 **)(_UNK_012ad628 + 0x12ad474);
      do {
        iVar2 = func_0x01399aac(param_2,iVar1,*puVar8);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        fVar4 = (float)func_0x0139a64c(iVar2,0);
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar6 = func_0x02927ce8(fVar4 * fVar11,0,0x3e99999a,0);
        iVar3 = *(int *)(param_1 + 0x28);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar7 = func_0x0292ca78(iVar2,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar1 == 0) {
          func_0x0139ac88(iVar3,uVar7,uVar6,0);
        }
        else {
          func_0x0139ac94();
        }
        iVar3 = *(int *)(param_1 + 0x28);
        iVar2 = func_0x01399aac(param_2,iVar1,*puVar9);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar6 = func_0x0292ca78(iVar2,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x0139a610(iVar3,uVar6,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0139a7a8(iVar2,param_4,0);
        iVar2 = func_0x01399aa0(param_2,*puVar10);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  return;
}


