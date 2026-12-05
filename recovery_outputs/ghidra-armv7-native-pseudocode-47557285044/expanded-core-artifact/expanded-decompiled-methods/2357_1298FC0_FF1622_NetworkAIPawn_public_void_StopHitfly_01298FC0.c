/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1298FC0
 * Type: NetworkAIPawn
 * IL2CPP signature: public void StopHitfly() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_StopHitfly_01298FC0
 * Function entry: 01298fc0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_StopHitfly_01298FC0(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  bool in_ZR;
  float fVar8;
  float unaff_s16;
  undefined8 *in_stack_00000030;
  int in_stack_00000038;
  int *in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined8 uStack00000050;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined8 in_stack_00000060;
  
  if (in_ZR) {
    func_0x00785150();
  }
  uVar1 = in_stack_00000060;
  iVar2 = func_0x008a5d40((undefined4)uStack00000050,uStack00000050._4_4_,uStack00000058,
                          uStack0000005c);
  if ((0.0 < unaff_s16) && (iVar2 == 1)) {
    if ((char)in_stack_0000003c[0x22] != '\0') {
      iVar2 = *(int *)(in_stack_00000038 + 0xc);
      uVar7 = (undefined1)uVar1;
      if (iVar2 != 0x10) {
        uVar7 = 0;
      }
      if (iVar2 == 0x10 || iVar2 == 1) {
        uVar7 = 1;
      }
      if (((*(byte *)(**(int **)(_UNK_012994e4 + 0x129904c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012994e4 + 0x129904c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c1d94(0);
      piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012994e8 + 0x1299084),1);
      uStack00000050 = CONCAT71(uStack00000050._1_7_,uVar7);
      iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_012994ec + 0x12990a0),&uStack00000050);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar4 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)) {
        uVar6 = func_0x007a0dd8();
        func_0x0079f670(uVar6,0,0);
      }
      if (piVar3[3] == 0) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      piVar3[4] = iVar4;
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar2,0x41a,piVar3,0);
    }
    if (((*(byte *)(**(int **)(_UNK_012994f0 + 0x1299138) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012994f0 + 0x1299138) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012994f4 + 0x1299170),5);
    uStack00000050 = *in_stack_00000030;
    _uStack00000058 = in_stack_00000030[1];
    in_stack_00000060 = in_stack_00000030[2];
    iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_012994f8 + 0x129918c));
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if (piVar3[3] == 0) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    piVar3[4] = iVar4;
    uStack0000004c =
         (**(code **)(*in_stack_0000003c + 0x268))
                   (in_stack_0000003c,*(undefined4 *)(*in_stack_0000003c + 0x26c));
    iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_012994fc + 0x129922c),&uStack0000004c);
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if ((uint)piVar3[3] < 2) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    iVar5 = _UNK_01299500;
    piVar3[5] = iVar4;
    uStack00000048 = unaff_s16;
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x12992a0),&uStack00000048);
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if ((uint)piVar3[3] < 3) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    iVar5 = _UNK_01299504;
    piVar3[6] = iVar4;
    uStack00000044 = *(undefined4 *)(in_stack_00000038 + 0xc);
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x1299308),&uStack00000044);
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if ((uint)piVar3[3] < 4) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    iVar5 = _UNK_01299508;
    piVar3[7] = iVar4;
    uStack00000040 = *(undefined4 *)(in_stack_00000038 + 0x2c);
    iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x1299378),&uStack00000040);
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar6 = func_0x007a0dd8();
      func_0x0079f670(uVar6,0,0);
    }
    if ((uint)piVar3[3] < 5) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    piVar3[8] = iVar4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x10c,piVar3,0);
  }
  if ((char)in_stack_0000003c[0x22] == '\0') {
    fVar8 = (float)in_stack_0000003c[0x18];
    in_stack_0000003c[0x18] = (int)(fVar8 - unaff_s16);
    if (0.0 < fVar8 - unaff_s16) {
      return;
    }
  }
  else {
    in_stack_0000003c[0x18] = 0;
  }
  func_0x00ff1558(in_stack_0000003c,1,0);
  if (((*(byte *)(**(int **)(_UNK_0129950c + 0x1299448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129950c + 0x1299448) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01731450(0);
  uVar6 = *(undefined4 *)(*(int *)(**(int **)(_UNK_01299510 + 0x1299488) + 0x5c) + 0x2994);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0174501c(iVar2,uVar6,0x3f800000,0);
  return;
}


