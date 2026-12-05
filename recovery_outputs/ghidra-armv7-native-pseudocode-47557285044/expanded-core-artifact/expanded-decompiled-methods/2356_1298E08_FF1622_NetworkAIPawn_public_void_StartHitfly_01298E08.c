/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1298E08
 * Type: NetworkAIPawn
 * IL2CPP signature: public void StartHitfly() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_StartHitfly_01298E08
 * Function entry: 01298e08
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_StartHitfly_01298E08(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int unaff_r5;
  undefined1 uVar9;
  undefined4 uVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 *in_stack_0000002c;
  undefined8 *in_stack_00000030;
  undefined4 in_stack_00000034;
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
  
  uStack00000010 = 0;
  uStack00000014 = 0;
  uVar2 = func_0x009fab20();
  fVar3 = (float)func_0x0120b770(uVar2,*(undefined4 *)(unaff_r5 + 0x2c),0);
  fVar11 = (float)VectorSignedToFloat(in_stack_00000034,(byte)(in_fpscr >> 0x16) & 3);
  iVar8 = *(int *)(unaff_r5 + 0xc);
  fVar12 = _UNK_01298eb4;
  if (in_stack_00000038 == 0) goto LAB_01298ec8;
  if (iVar8 < 3) {
    if (iVar8 != 1) {
      if (iVar8 != 2) goto LAB_01298ec8;
      goto LAB_01298e9c;
    }
LAB_01298ea8:
    fVar12 = *(float *)(in_stack_00000038 + 0x18);
  }
  else if (iVar8 == 3) {
    iVar8 = 3;
    fVar12 = *(float *)(in_stack_00000038 + 0x1c);
  }
  else {
    if (iVar8 == 0x10) goto LAB_01298ea8;
    if (iVar8 != 0xf) goto LAB_01298ec8;
LAB_01298e9c:
    fVar12 = *(float *)(in_stack_00000038 + 0x14);
  }
  fVar12 = fVar12 + _UNK_01298eb4;
LAB_01298ec8:
  fVar4 = (float)func_0x0120b384(iVar8,*(undefined4 *)(unaff_r5 + 0x2c),0,0);
  if (((*(byte *)(**(int **)(_UNK_012994d8 + 0x1298ef0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012994d8 + 0x1298ef0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x011dced4(0);
  if (((*(byte *)(**(int **)(_UNK_012994dc + 0x1298f2c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012994dc + 0x1298f2c) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar12 = fVar3 * fVar11 * (fVar12 + fVar4);
  iVar5 = func_0x02931360(iVar8,0);
  if (iVar5 == 1) {
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0081e288(&uStack00000050,iVar8,0);
    uVar2 = *in_stack_0000002c;
    uVar10 = in_stack_0000002c[1];
    if (((*(byte *)(**(int **)(_UNK_012994e0 + 0x1298f94) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012994e0 + 0x1298f94) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = in_stack_00000060;
    uStack00000010 = uVar2;
    uStack00000014 = uVar10;
    iVar8 = func_0x008a5d40((undefined4)uStack00000050,uStack00000050._4_4_,uStack00000058,
                            uStack0000005c);
    if ((0.0 < fVar12) && (iVar8 == 1)) {
      if ((char)in_stack_0000003c[0x22] != '\0') {
        iVar8 = *(int *)(unaff_r5 + 0xc);
        uVar9 = (undefined1)uVar1;
        if (iVar8 != 0x10) {
          uVar9 = 0;
        }
        if (iVar8 == 0x10 || iVar8 == 1) {
          uVar9 = 1;
        }
        if (((*(byte *)(**(int **)(_UNK_012994e4 + 0x129904c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012994e4 + 0x129904c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x011c1d94(0);
        piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012994e8 + 0x1299084),1);
        uStack00000050 = CONCAT71(uStack00000050._1_7_,uVar9);
        iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_012994ec + 0x12990a0),&uStack00000050);
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar5 != 0) &&
           (iVar7 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
          uVar2 = func_0x007a0dd8();
          func_0x0079f670(uVar2,0,0);
        }
        if (piVar6[3] == 0) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar6[4] = iVar5;
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar8,0x41a,piVar6,0);
      }
      if (((*(byte *)(**(int **)(_UNK_012994f0 + 0x1299138) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012994f0 + 0x1299138) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x011c1d94(0);
      piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012994f4 + 0x1299170),5);
      uStack00000050 = *in_stack_00000030;
      _uStack00000058 = in_stack_00000030[1];
      in_stack_00000060 = in_stack_00000030[2];
      iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_012994f8 + 0x129918c));
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar5 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if (piVar6[3] == 0) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      piVar6[4] = iVar5;
      uStack0000004c =
           (**(code **)(*in_stack_0000003c + 0x268))
                     (in_stack_0000003c,*(undefined4 *)(*in_stack_0000003c + 0x26c));
      iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_012994fc + 0x129922c),&uStack0000004c);
      if ((iVar5 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar6[3] < 2) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar7 = _UNK_01299500;
      piVar6[5] = iVar5;
      uStack00000048 = fVar12;
      iVar5 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x12992a0),&uStack00000048);
      if ((iVar5 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar6[3] < 3) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar7 = _UNK_01299504;
      piVar6[6] = iVar5;
      uStack00000044 = *(undefined4 *)(unaff_r5 + 0xc);
      iVar5 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x1299308),&uStack00000044);
      if ((iVar5 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar6[3] < 4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar7 = _UNK_01299508;
      piVar6[7] = iVar5;
      uStack00000040 = *(undefined4 *)(unaff_r5 + 0x2c);
      iVar5 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x1299378),&uStack00000040);
      if ((iVar5 != 0) &&
         (iVar7 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
        uVar2 = func_0x007a0dd8();
        func_0x0079f670(uVar2,0,0);
      }
      if ((uint)piVar6[3] < 5) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      piVar6[8] = iVar5;
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar8,0x10c,piVar6,0);
    }
  }
  if ((char)in_stack_0000003c[0x22] == '\0') {
    fVar3 = (float)in_stack_0000003c[0x18];
    in_stack_0000003c[0x18] = (int)(fVar3 - fVar12);
    if (0.0 < fVar3 - fVar12) {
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
  iVar8 = func_0x01731450(0);
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_01299510 + 0x1299488) + 0x5c) + 0x2994);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0174501c(iVar8,uVar2,0x3f800000,0);
  return;
}


