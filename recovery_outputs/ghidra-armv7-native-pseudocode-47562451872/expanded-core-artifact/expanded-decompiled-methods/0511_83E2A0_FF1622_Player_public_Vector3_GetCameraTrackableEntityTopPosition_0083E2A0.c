/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83E2A0
 * Type: Player
 * IL2CPP signature: public Vector3 GetCameraTrackableEntityTopPosition() { }
 * Ghidra function: FF1622_Player_public_Vector3_GetCameraTrackableEntityTopPosition_0083E2A0
 * Function entry: 0083e2a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Vector3_GetCameraTrackableEntityTopPosition_0083E2A0(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte extraout_var;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r5;
  int unaff_r8;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uVar8 = (uint)*(byte *)(**(int **)(_UNK_0083e5d8 + 0x83e2b0) + 0xb8);
  if (uVar8 <= *(byte *)(*param_1 + 0xb8)) {
    if (*(int *)(*(int *)(*param_1 + 100) + uVar8 * 4 + -4) != **(int **)(_UNK_0083e5d8 + 0x83e2b0))
    {
      param_1 = (int *)0x0;
    }
    unaff_r5 = param_1;
  }
  if (((*(byte *)(**(int **)(_UNK_0083e5dc + 0x83e2e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0083e5dc + 0x83e2e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdfc8(unaff_r5,0,0);
  if (iVar2 == 1) {
    uStack0000000c = *(undefined4 *)(unaff_r8 + 0x26c);
    uVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0083e5f0 + 0x83e330),&uStack0000000c);
    uStack00000008 = *(undefined4 *)(unaff_r8 + 0x270);
    uVar4 = func_0x007add8c(**(undefined4 **)(_UNK_0083e5f4 + 0x83e350),&uStack00000008);
    if (((*(byte *)(**(int **)(_UNK_0083e5f8 + 0x83e364) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083e5f8 + 0x83e364) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x027ab8fc(**(undefined4 **)(_UNK_0083e5fc + 0x83e398),uVar3,uVar4,0);
    if (((*(byte *)(**(int **)(_UNK_0083e600 + 0x83e3ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083e600 + 0x83e3ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013621f8(uVar3,0);
  }
  else {
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
      uRam0000004c = 1;
      func_0x0079f71c(0);
    }
    else {
      *(undefined1 *)(unaff_r5 + 0x13) = 1;
    }
    iVar2 = unaff_r5[0x12];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uVar1 = func_0x00c1bde0(0,0,0);
      func_0x0079f71c(0);
    }
    else {
      uVar1 = func_0x00c1bde0(iVar2,0,0);
    }
    func_0x00c1bc88(iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_0083e5e0 + 0x83e46c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0083e5e0 + 0x83e46c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0083e5e4 + 0x83e4a4),2);
    uStack00000007 = uVar1;
    iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_0083e5e8 + 0x83e4c0),&uStack00000007);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar6 != 0) && (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    iVar7 = _UNK_0083e5ec;
    piVar5[4] = iVar6;
    uStack00000006 = extraout_var >> 7 ^ 1;
    iVar6 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x83e544),&uStack00000006);
    if ((iVar6 != 0) && (iVar7 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar5[5] = iVar6;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x37,piVar5,0);
  }
  return;
}


