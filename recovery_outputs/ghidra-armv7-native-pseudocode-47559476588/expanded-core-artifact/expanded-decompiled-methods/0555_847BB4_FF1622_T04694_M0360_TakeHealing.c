/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x847BB4
 * Type: Player
 * IL2CPP signature: public override void TakeHealing(int wE~rpy, {QAb~u auxIoj, int dwdYABP, Vector3 `oVk^H, Vector3 ft|sF}F, List<float> `KEFVvE) { }
 * Ghidra function: FF1622_T04694_M0360_TakeHealing
 * Function entry: 00847bb4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_T04694_M0360_TakeHealing(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r9;
  float fVar9;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  func_0x00f2b05c(param_1,param_2,0);
  iVar7 = unaff_r4[0x19b];
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar7 + 0x30);
  uVar6 = *(undefined4 *)(iVar7 + 0x34);
  uVar8 = *(undefined4 *)(iVar7 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_008482cc + 0x847c30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482cc + 0x847c30) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000034,uVar5,uVar6,uVar8);
  fVar9 = in_stack_00000038;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000028,unaff_r9,0);
  uVar6 = in_stack_00000030;
  fVar1 = in_stack_0000002c;
  uVar5 = uStack00000028;
  func_0x00886d44();
  if (((*(byte *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008482d0 + 0x847cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00888874(fVar9,uVar5,fVar1,uVar6);
  if (iVar7 == 0) {
    func_0x00886d44();
    if (((*(byte *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482d8 + 0x847df8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00888874(fVar9,uVar5,fVar1,uVar6);
    if (((*(byte *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482e0 + 0x847e68) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfb0(&uStack00000034,uVar5,fVar1,uVar6);
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce01c(unaff_r9,uStack00000034,in_stack_00000038,in_stack_0000003c);
    func_0x008889d0();
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000028,unaff_r9,0);
    fVar9 = in_stack_0000002c;
    iVar7 = **(int **)(_UNK_008482e4 + 0x847f18);
    if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
      iVar7 = **(int **)(_UNK_008482e8 + 0x847f40);
    }
    if (fVar9 < *(float *)(*(int *)(iVar7 + 0x5c) + 0xa0)) {
      iVar7 = unaff_r4[0x19b];
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x00c37bd0(iVar7,0);
      if (iVar7 == 1) {
        (**(code **)(*unaff_r4 + 0x780))();
      }
      if (((*(byte *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008482ec + 0x847fa0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x011c1d94(0);
      uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_008482f0 + 0x847fd8),0);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar7,0x36,uVar5,0);
    }
    if (((*(byte *)(**(int **)(_UNK_008482f4 + 0x848010) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008482f4 + 0x848010) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x011dc700(0);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    fVar9 = *(float *)(iVar7 + 0x20);
    iVar7 = func_0x00889090();
    if (iVar7 == 1) {
      iVar7 = **(int **)(_UNK_008482f8 + 0x848068);
      if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
        func_0x00785150();
        iVar7 = **(int **)(_UNK_008482fc + 0x848090);
      }
      fVar9 = fVar9 - *(float *)(*(int *)(iVar7 + 0x5c) + 0x598);
    }
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000034,unaff_r9,0);
    if (fVar9 <= in_stack_00000038) {
      iVar7 = func_0x00809b00();
      if (iVar7 != 1) {
        return;
      }
      iVar7 = func_0x00888f60();
      if (iVar7 != 1) {
        return;
      }
      if (((*(byte *)(**(int **)(_UNK_00848300 + 0x84812c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00848300 + 0x84812c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x011c1d94(0);
      piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00848304 + 0x848164),1);
      uStack00000034 = 4;
      iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00848308 + 0x848184),&uStack00000034);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if (piVar2[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar2[4] = iVar3;
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar7,0x33,piVar2,0);
      return;
    }
    iVar7 = *unaff_r4;
  }
  else {
    iVar7 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0084830c + 0x847d48) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084830c + 0x847d48) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000034,0);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar7 + 0x30) = uStack00000034;
    *(float *)(iVar7 + 0x34) = in_stack_00000038;
    *(undefined4 *)(iVar7 + 0x38) = in_stack_0000003c;
    iVar7 = unaff_r4[0x19b];
    if (iVar7 == 0) {
      func_0x0079f71c(0);
      uVar8 = uRam00000038;
      uVar6 = uRam00000034;
      uVar5 = uRam00000030;
      func_0x0079f71c(0);
    }
    else {
      uVar5 = *(undefined4 *)(iVar7 + 0x30);
      uVar6 = *(undefined4 *)(iVar7 + 0x34);
      uVar8 = *(undefined4 *)(iVar7 + 0x38);
    }
    *(undefined4 *)(iVar7 + 0x1c) = uVar5;
    *(undefined4 *)(iVar7 + 0x20) = uVar6;
    *(undefined4 *)(iVar7 + 0x24) = uVar8;
    iVar7 = *unaff_r4;
  }
  (**(code **)(iVar7 + 0x778))();
  return;
}


