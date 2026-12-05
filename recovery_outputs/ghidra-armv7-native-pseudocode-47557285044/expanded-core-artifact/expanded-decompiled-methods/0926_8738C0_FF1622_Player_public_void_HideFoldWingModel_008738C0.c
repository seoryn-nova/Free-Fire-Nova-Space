/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8738C0
 * Type: Player
 * IL2CPP signature: public void HideFoldWingModel() { }
 * Ghidra function: FF1622_Player_public_void_HideFoldWingModel_008738C0
 * Function entry: 008738c0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_HideFoldWingModel_008738C0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  float fVar8;
  undefined1 uStack00000007;
  undefined4 uStack00000008;
  undefined1 uStack0000000f;
  
  if (param_1 == 1) {
    if (*(char *)(unaff_r6 + 0x18) == '\x01') {
      iVar2 = *(int *)(unaff_r8 + 0x20c);
      fVar8 = *(float *)(unaff_r9 + 0x24);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c3f480(iVar2,fVar8 / _UNK_00874834,0);
      iVar2 = *(int *)(unaff_r8 + 0x20c);
      fVar8 = *(float *)(unaff_r9 + 0x28);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c3f49c(iVar2,-(int)fVar8,0);
      iVar2 = *(int *)(unaff_r8 + 0x20c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
        iVar4 = func_0x00c3f4c4(0,0);
        func_0x0079f71c(0);
      }
      else {
        iVar4 = func_0x00c3f4c4(iVar2,0);
      }
      func_0x00c3f4b4(iVar2,-iVar4,0);
      if (((*(byte *)(**(int **)(_UNK_00875fb4 + 0x875a94) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00875fb4 + 0x875a94) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c1d94(0);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)
                                        (_FF1622_Player_public_bool_get_IsWearingMVE_00875FB8 +
                                        0x875acc),2);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_00875fbc + 0x875af0) != 0) &&
         (iVar4 = func_0x007ae0cc(**(int **)(_UNK_00875fbc + 0x875af0),
                                  *(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      iVar4 = **(int **)(_UNK_00875fc0 + 0x875b2c);
      if (piVar1[3] == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = _UNK_00875fc4;
      piVar1[4] = iVar4;
      uStack0000000f = 0;
      iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x875b60),&uStack0000000f);
      if ((iVar4 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      if ((uint)piVar1[3] < 2) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      piVar1[5] = iVar4;
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar2,0x49d,piVar1,0);
      iVar2 = func_0x011c1d94(0);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fc8 + 0x875bf8),2);
      uStack00000008 = 4;
      iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_00875fcc + 0x875c18),&uStack00000008);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar4 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      if (piVar1[3] == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = _UNK_00875fd0;
      uStack00000007 = 0;
      piVar1[4] = iVar4;
      puVar6 = *(undefined4 **)(iVar5 + 0x875c90);
    }
    else {
      if (*(char *)(unaff_r6 + 0x18) != '\0') {
        return;
      }
      if (((*(byte *)(**(int **)(_UNK_00874884 + 0x8738e8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00874884 + 0x8738e8) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar1 = (int *)func_0x011c46dc(0);
      if (((*(byte *)(**(int **)(_UNK_00874888 + 0x87391c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00874888 + 0x87391c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00874920 + 0x873944));
      uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00874924 + 0x87395c),0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      piVar7 = (int *)0x0;
      uVar3 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_00874960 + 0x87398c),uVar3,0);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      else {
        iVar2 = **(int **)(_UNK_0087498c + 0x8739b0);
        if (((uint)*(byte *)(*piVar1 + 0xb8) < (uint)*(byte *)(iVar2 + 0xb8)) ||
           (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
          func_0x0079f71c(0);
          iVar2 = **(int **)(_UNK_008749d8 + 0x8739e8);
        }
        piVar7 = (int *)0x0;
        if ((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*piVar1 + 0xb8)) {
          if (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2) {
            piVar1 = (int *)0x0;
          }
          piVar7 = piVar1;
        }
      }
      func_0x00933d08(piVar7,uVar3,0x40000000,0);
      iVar2 = *(int *)(unaff_r8 + 0x20c);
      fVar8 = *(float *)(unaff_r9 + 0x24);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c3f480(iVar2,fVar8 / _UNK_00875460,0);
      iVar2 = *(int *)(unaff_r8 + 0x20c);
      fVar8 = *(float *)(unaff_r9 + 0x28);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c3f49c(iVar2,(int)fVar8,0);
      iVar2 = func_0x011c1d94(0);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fd4 + 0x87578c),2);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(_UNK_00875fd8 + 0x8757b0) != 0) &&
         (iVar4 = func_0x007ae0cc(**(int **)(_UNK_00875fd8 + 0x8757b0),
                                  *(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      iVar4 = **(int **)(_UNK_00875fdc + 0x8757ec);
      if (piVar1[3] == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = _UNK_00875fe0;
      piVar1[4] = iVar4;
      uStack0000000f = 1;
      iVar4 = func_0x007add8c(**(undefined4 **)(iVar5 + 0x875820),&uStack0000000f);
      if ((iVar4 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      if ((uint)piVar1[3] < 2) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      piVar1[5] = iVar4;
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar2,0x49d,piVar1,0);
      iVar2 = func_0x011c1d94(0);
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00875fe4 + 0x8758b8),2);
      uStack00000008 = 4;
      iVar4 = func_0x007add8c(**(undefined4 **)(_UNK_00875fe8 + 0x8758d8),&uStack00000008);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar4 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      if (piVar1[3] == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar5 = _UNK_00875fec;
      uStack00000007 = 1;
      piVar1[4] = iVar4;
      puVar6 = *(undefined4 **)(&UNK_00875950 + iVar5);
    }
    iVar4 = func_0x007add8c(*puVar6,&uStack00000007);
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar1 + 0x20)), iVar5 == 0)
       ) {
      uVar3 = func_0x007a0dd8();
      func_0x0079f670(uVar3,0,0);
    }
    if ((uint)piVar1[3] < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    piVar1[5] = iVar4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x509,piVar1,0);
  }
  return;
}


