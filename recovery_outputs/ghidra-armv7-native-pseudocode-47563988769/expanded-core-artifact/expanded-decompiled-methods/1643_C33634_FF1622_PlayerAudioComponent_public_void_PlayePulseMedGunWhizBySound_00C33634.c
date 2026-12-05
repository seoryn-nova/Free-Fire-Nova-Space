/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC33634
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayePulseMedGunWhizBySound(Vector3 s^QWk[V, bool NCfc[IF, bool E[{Gew) { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayePulseMedGunWhizBySound_00C33634
 * Function entry: 00c33634
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAudioComponent_public_void_PlayePulseMedGunWhizBySound_00C33634(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int *unaff_r4;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = in_stack_00000000;
  uStack_8 = in_stack_00000004;
  uStack_4 = in_stack_00000008;
  if (*(char *)(iRam0087daa0 + 0x87d330) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0087daa4 + 0x87d344),0);
    *(undefined1 *)(iRam0087daa8 + 0x87d358) = 1;
  }
  iVar1 = func_0x00809b00();
  if ((iVar1 == 0) && (iVar1 = func_0x0082ad38(), iVar1 != 1)) {
    if (((*(byte *)(**(int **)(iRam0087daac + 0x87d61c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087daac + 0x87d61c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x011dced4(0);
    if (((*(byte *)(**(int **)(iRam0087dab0 + 0x87d650) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087dab0 + 0x87d650) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar5,0,0);
    if (iVar1 != 0) {
      return;
    }
    if (((*(byte *)(**(int **)(iRam0087dab4 + 0x87d690) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087dab4 + 0x87d690) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc700(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar1 + 0xd8) == '\0') {
      return;
    }
    iVar1 = **(int **)(iRam0087dab8 + 0x87d6e0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(iRam0087dabc + 0x87d708);
    }
    if (*(int *)(*(int *)(iVar1 + 0x5c) + 0x68) == 2) {
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dc700(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(char *)(iVar1 + 0x101) == '\0') {
        return;
      }
      iVar1 = **(int **)(iRam0087dac0 + 0x87d768);
    }
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc700(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((*(char *)(iVar1 + 0xd9) == '\0') ||
       (iVar1 = (**(code **)(*unaff_r4 + 0x3c8))(), iVar1 == 0)) {
      if (((*(byte *)(**(int **)(iRam0087dac4 + 0x87d7d4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0087dac4 + 0x87d7d4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dc700(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(char *)(iVar1 + 0xda) == '\0') {
        return;
      }
      iVar1 = (**(code **)(*unaff_r4 + 0x3c8))();
      if (iVar1 != 0) {
        return;
      }
    }
    if (((*(byte *)(**(int **)(iRam0087dac8 + 0x87d840) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087dac8 + 0x87d840) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0087dacc + 0x87d868));
    iVar2 = unaff_r4[0x14f];
    uVar5 = func_0x0280a17c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar3 = (int *)func_0x01f9431c(iVar1,iVar2,uVar5,0);
    if ((piVar3 == (int *)0x0) || (*piVar3 != **(int **)(iRam0087dad0 + 0x87d8c4))) {
      unaff_r4[0x150] = 0;
      func_0x0079f71c(0);
      piVar3 = (int *)0x0;
    }
    else {
      unaff_r4[0x150] = (int)piVar3;
    }
    iVar1 = func_0x02090b70(piVar3,**(undefined4 **)(iRam0087dad4 + 0x87d8f8));
    if (((*(byte *)(**(int **)(iRam0087dad8 + 0x87d910) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087dad8 + 0x87d910) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar10 = func_0x00bcdf38(iVar1,0,0);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 1) {
      iVar2 = unaff_r4[0x1c];
      iVar8 = unaff_r4[0x1d];
      iVar4 = unaff_r4[0x1e];
      iVar9 = unaff_r4[0x1f];
      iVar7 = unaff_r4[0x20];
      iVar6 = unaff_r4[0x21];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uVar5 = extraout_r1;
      }
      func_0x0169e494(iVar1,uVar5,iVar2,iVar8,iVar4,iVar9,iVar7,iVar6,0);
    }
    iVar1 = unaff_r4[0x150];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(iRam0087dadc + 0x87d9c4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087dadc + 0x87d9c4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack_1c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar1,uStack_1c,uStack_18,uStack_14,0);
    iVar1 = unaff_r4[0x150];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(iRam0087dae0 + 0x87da44) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087dae0 + 0x87da44) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfbc(&uStack_2c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(iVar1,uStack_2c,uStack_28,uStack_24,uStack_20,0);
    return;
  }
  iVar1 = unaff_r4[0x8f];
  if (((*(byte *)(**(int **)(FF1622_Player_protected_override_void_OnPRIInitialized_0087D384 +
                            iRam0087dae4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_protected_override_void_OnPRIInitialized_0087D384 +
                         iRam0087dae4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = unaff_r4[0x8f];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x012b03c0(iVar1,0xe,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x00d157b8(iVar1,0);
  if (iVar2 < 1) {
    return;
  }
  iVar2 = func_0x00d157cc(iVar1,0);
  if (iVar2 < 1) {
    return;
  }
  if (((*(byte *)(**(int **)(iRam0087dae8 + 0x87d41c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0087dae8 + 0x87d41c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam0087daec + 0x87d454),3);
  iVar6 = unaff_r4[0x8f];
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uStack_2c = *(undefined4 *)(iVar6 + 0x9c);
  iVar6 = func_0x007add8c(**(undefined4 **)(iRam0087daf0 + 0x87d488),&uStack_2c);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar6 != 0) && (iVar4 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar3[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar3[4] = iVar6;
  uStack_1c = func_0x00d157b8(iVar1,0);
  iVar6 = func_0x007add8c(**(undefined4 **)(iRam0087daf4 + 0x87d50c),&uStack_1c);
  if ((iVar6 != 0) && (iVar4 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar3[5] = iVar6;
  uStack_10 = func_0x00d157cc(iVar1,0);
  iVar1 = func_0x007add8c(**(undefined4 **)(iRam0087daf8 + 0x87d588),&uStack_10);
  if ((iVar1 != 0) && (iVar6 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar6 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar3[3] < 3) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar3[6] = iVar1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x4b0,piVar3,0);
  return;
}


