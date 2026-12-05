/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC31230
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayStepSound(AnimationEvent RlhxV~) { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayStepSound_00C31230
 * Function entry: 00c31230
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_public_void_PlayStepSound_00C31230(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  func_0x00775e50();
  *(undefined1 *)(iRam00c31378 + 0xc31244) = 1;
  iVar8 = *(int *)(unaff_r4 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar8 + 0x5e0) = 1;
  iVar8 = *(int *)(unaff_r4 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x008141f4(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b7ef0(iVar8,0);
  iVar8 = *(int *)(unaff_r4 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00882c58(iVar8,0);
  iVar8 = *(int *)(unaff_r4 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x00809b00(iVar8,0);
  if (iVar8 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(iRam00c3137c + 0xc312f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c3137c + 0xc312f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x01d154c8(**(undefined4 **)(iRam00c31380 + 0xc31318));
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x5ec);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar7 = *(undefined4 *)(iVar6 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uStack_8 = in_stack_00000000;
  iVar6 = *(int *)(iVar8 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0,uVar7,0);
  }
  iVar6 = func_0x0192c00c(iVar6,uVar7,0,0);
  if (iVar6 == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(iVar6 + 8);
  if (*(char *)(_UNK_00e75e8c + 0xe75ca8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00e75e90 + 0xe75cbc));
    *(undefined1 *)(_UNK_00e75e94 + 0xe75cd0) = 1;
  }
  iVar6 = *(int *)(iVar8 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0192becc(iVar6,uVar7,0);
  if (iVar6 == 1) {
    iVar6 = func_0x007ade20(**(undefined4 **)(_UNK_00e75e98 + 0xe75d04));
    func_0x0221ca3c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = _UNK_00e75e9c;
    *(undefined4 *)(iVar6 + 0xc) = uVar7;
    if (((*(byte *)(**(int **)(iVar1 + 0xe75d34) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0xe75d34) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack_10 = 0;
    func_0x011df0ac(0x113,iVar6,2,0);
    iVar8 = *(int *)(iVar8 + 0xc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x0192be08(iVar8,uVar7,0);
    if (iVar8 != 0) {
      if (((*(byte *)(**(int **)(_UNK_00e75ea0 + 0xe75db0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e75ea0 + 0xe75db0) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar10 = (int *)0x0;
      piVar4 = (int *)func_0x011c46dc(0);
      uVar7 = *(undefined4 *)(iVar8 + 0x18);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      else {
        iVar8 = **(int **)(_UNK_00e75ea4 + 0xe75df8);
        if (((uint)*(byte *)(*piVar4 + 0xb8) < (uint)*(byte *)(iVar8 + 0xb8)) ||
           (*(int *)(*(int *)(*piVar4 + 100) + (uint)*(byte *)(iVar8 + 0xb8) * 4 + -4) != iVar8)) {
          func_0x0079f71c(0);
          iVar8 = **(int **)(&LAB_00e75e30 + _UNK_00e75ea8);
        }
        piVar10 = (int *)0x0;
        if ((uint)*(byte *)(iVar8 + 0xb8) <= (uint)*(byte *)(*piVar4 + 0xb8)) {
          if (*(int *)(*(int *)(*piVar4 + 100) + (uint)*(byte *)(iVar8 + 0xb8) * 4 + -4) != iVar8) {
            piVar4 = (int *)0x0;
          }
          piVar10 = piVar4;
        }
      }
      uStack_14 = uStack_8;
      uStack_10 = in_stack_00000004;
      if (*(char *)(_UNK_00933ba4 + 0x93397c) == '\0') {
        func_0x00775e50(**(undefined4 **)(_FF1622_T11678_M0131_ShowLeaderboard + 0x933990),uVar7,0);
        *(undefined1 *)(_UNK_00933bac + 0x9339a4) = 1;
      }
      iVar8 = piVar10[0x32];
      if (((*(byte *)(**(int **)(_UNK_00933bb0 + 0x9339b0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00933bb0 + 0x9339b0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x02920b48(iVar8,0,0);
      if (iVar8 == 0) {
        iVar8 = piVar10[0x32];
      }
      else {
        iVar8 = piVar10[0x5f];
        uStack_1c = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        func_0x00bce010(&uStack_20,0,0x41600000,0,0);
        iVar8 = func_0x01f21c88(piVar10,iVar8,uStack_20,uStack_1c,uStack_18,8,
                                **(undefined4 **)(_UNK_00933bb4 + 0x933a2c));
        piVar10[0x32] = iVar8;
      }
      if (((*(byte *)(**(int **)(_UNK_00933bb8 + 0x933a60) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00933bb8 + 0x933a60) + 0x70) == 0)) {
        func_0x00785150();
      }
      puVar5 = *(undefined4 **)(_UNK_00933bbc + 0x933a88);
      iVar6 = func_0x027d5e2c(*puVar5);
      puVar9 = *(undefined4 **)(_UNK_00933bc0 + 0x933aa0);
      piVar10 = (int *)func_0x007b3b9c(*puVar9,1);
      iVar1 = func_0x027d5e2c(*puVar5);
      uVar2 = func_0x007b3b9c(*puVar9,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x019bb820(iVar1,uVar7,uVar2,0);
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar1 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar10 + 0x20)), iVar3 == 0)) {
        uVar7 = func_0x007a0dd8();
        func_0x0079f670(uVar7,0,0);
      }
      if (piVar10[3] == 0) {
        uVar7 = func_0x007a068c();
        func_0x0079f670(uVar7,0,0);
      }
      piVar10[4] = iVar1;
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = func_0x019b9834(iVar6,**(undefined4 **)(_UNK_00933bc4 + 0x933b70),piVar10,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x010d69a0(iVar8,uVar7,0);
      return;
    }
  }
  return;
}


