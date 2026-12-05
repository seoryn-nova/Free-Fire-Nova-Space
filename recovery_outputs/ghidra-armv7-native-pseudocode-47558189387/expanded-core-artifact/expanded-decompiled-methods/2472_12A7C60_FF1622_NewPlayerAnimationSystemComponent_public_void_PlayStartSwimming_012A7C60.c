/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A7C60
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayStartSwimming(Player.T[m vgLvdok) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartSwimming_012A7C60
 * Function entry: 012a7c60
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayStartSwimming_012A7C60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r4;
  undefined4 unaff_r5;
  uint uVar10;
  uint unaff_r6;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 unaff_r9;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int unaff_r11;
  uint in_fpscr;
  float fVar16;
  uint uVar17;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  
  iVar1 = func_0x00fe7e8c();
  if ((iVar1 == 0) && ((*(char *)((int)unaff_r4 + 0x115) + 3U & 3) == 3)) {
    if (((*(byte *)(**(int **)(_UNK_012a8868 + 0x12a7c90) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a8868 + 0x12a7c90) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dced4(0);
    if (((*(byte *)(**(int **)(_UNK_012a886c + 0x12a7cc4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a886c + 0x12a7cc4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x02931360(iVar1,0);
    fVar4 = _UNK_012a7e68;
    uVar17 = unaff_r6;
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0081e288(unaff_r11 + -0x48,iVar1,0);
      if (((*(byte *)(**(int **)(_UNK_012a8870 + 0x12a7d30) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a8870 + 0x12a7d30) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x008a5d40(*(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44),
                              *(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c))
      ;
      iVar2 = *(int *)(unaff_r11 + 0x18);
      if (iVar1 == 1) {
        iVar1 = *(int *)(unaff_r11 + 0x1c);
        *(undefined4 *)(unaff_r11 + -0x2c) = 0;
        iVar3 = func_0x0120d880();
        if (0 < iVar1) {
          iVar1 = iVar3;
        }
        fVar4 = _UNK_012a7e68;
        if (0 < iVar1) {
          if (((*(byte *)(**(int **)(_UNK_012a8874 + 0x12a7df4) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_012a8874 + 0x12a7df4) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_012a8878 + 0x12a7e1c));
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00d461d8(iVar1,*(undefined4 *)(unaff_r11 + 0x1c),0);
          if (iVar1 == 0) {
            fVar4 = _UNK_012a7e68;
          }
          else {
            fVar4 = (float)func_0x012a4504();
          }
          if (((*(byte *)(**(int **)(_UNK_012a887c + 0x12a7e7c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_012a887c + 0x12a7e7c) + 0x70) == 0)) {
            func_0x00785150();
          }
          fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          iVar3 = func_0x02927a24(1,(int)(fVar4 * fVar16),0);
          fVar4 = fVar4 + -1.0;
        }
        fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        uVar17 = (uint)((float)unaff_r4[0x48] * fVar16);
        uVar10 = uVar17;
        if ((iVar2 == 0xc) && (iVar1 = (**(code **)(*unaff_r4 + 0x288))(), 0 < iVar1)) {
          uVar5 = (**(code **)(*unaff_r4 + 0x288))();
          if (((*(byte *)(**(int **)(_UNK_012a8880 + 0x12a7f2c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_012a8880 + 0x12a7f2c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x02927938(uVar5,uVar17,0);
          uVar10 = uVar17 - iVar1;
        }
        if (((*(byte *)(**(int **)(_UNK_012a8884 + 0x12a7f70) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a8884 + 0x12a7f70) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012a8888 + 0x12a7fa8),9);
        iVar1 = _UNK_012a888c;
        *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + 0xc);
        puVar7 = *(undefined4 **)(iVar1 + 0x12a7fc4);
        *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + 8);
        *(undefined4 *)(unaff_r11 + -0x44) = unaff_r5;
        *(undefined4 *)(unaff_r11 + -0x48) = unaff_r9;
        *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(unaff_r11 + 0x14);
        uVar5 = *puVar7;
        *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + 0x10);
        iVar1 = func_0x007add8c(uVar5,unaff_r11 + -0x48);
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar1 != 0) &&
           (iVar8 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if (piVar6[3] == 0) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar8 = _UNK_012a8890;
        piVar6[4] = iVar1;
        in_stack_00000058 = *(undefined8 *)(unaff_r4 + 0x12);
        in_stack_00000060 = *(undefined8 *)(unaff_r4 + 0x14);
        in_stack_00000068 = *(undefined8 *)(unaff_r4 + 0x16);
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x12a806c));
        if ((iVar1 != 0) &&
           (iVar8 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 2) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar8 = _UNK_012a8894;
        piVar6[5] = iVar1;
        uStack00000054 = uVar10;
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x12a80e8),&uStack00000054);
        if ((iVar1 != 0) &&
           (iVar8 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 3) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar8 = _UNK_012a8898;
        piVar6[6] = iVar1;
        uStack00000050 = iVar2;
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x12a8154),&uStack00000050);
        if ((iVar1 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 4) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar2 = _UNK_012a889c;
        piVar6[7] = iVar1;
        uStack0000004c = *(undefined4 *)(unaff_r11 + 0x1c);
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x12a81bc),&uStack0000004c);
        if ((iVar1 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 5) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar2 = _UNK_012a88a0;
        piVar6[8] = iVar1;
        uStack00000048._3_1_ = 0;
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x12a8234),(int)&uStack00000048 + 3);
        if ((iVar1 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 6) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar2 = _UNK_012a88a4;
        piVar6[9] = iVar1;
        uStack00000044 = *(undefined4 *)(unaff_r11 + -0x2c);
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x12a829c),&uStack00000044);
        if ((iVar1 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 7) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar2 = _UNK_012a88a8;
        piVar6[10] = iVar1;
        uStack00000040._3_1_ = 0;
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x12a8314),(int)&uStack00000040 + 3);
        if ((iVar1 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 8) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        iVar2 = _UNK_012a88ac;
        piVar6[0xb] = iVar1;
        uStack0000003c = 0;
        iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x12a8384),&uStack0000003c);
        if ((iVar1 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if ((uint)piVar6[3] < 9) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        piVar6[0xc] = iVar1;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar3,0x10b,piVar6,0);
      }
    }
    iVar1 = **(int **)(_UNK_012a88b0 + 0x12a8414);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_012a88b4 + 0x12a843c);
    }
    if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x6a5) == '\0') {
      iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_012a88c8 + 0x12a84ec));
      func_0x0249e11c(iVar1,0);
      iVar8 = unaff_r4[0x12];
      iVar2 = unaff_r4[0x13];
      iVar3 = unaff_r4[0x14];
      iVar13 = unaff_r4[0x15];
      if (((*(byte *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a88cc + 0x12a8514) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = func_0x008a5ce4(iVar8,iVar2,iVar3,iVar13);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uRam0000000c = uVar5;
        func_0x0079f71c(0);
      }
      else {
        *(undefined4 *)(iVar1 + 0xc) = uVar5;
      }
      iVar2 = *(int *)(unaff_r11 + 0x18);
      *(uint *)(iVar1 + 0x14) = unaff_r6 | iVar2 << 0x18;
      uVar5 = func_0x008a5ce4(unaff_r9,unaff_r5,*(undefined4 *)(unaff_r11 + 8),
                              *(undefined4 *)(unaff_r11 + 0xc));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uRam00000018 = uVar5;
        func_0x0079f71c(0);
        uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
        func_0x0079f71c(0);
      }
      else {
        uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
        *(undefined4 *)(iVar1 + 0x18) = uVar5;
        *(undefined4 *)(iVar1 + 0x1c) = uVar9;
      }
      iVar3 = _UNK_012a88d0;
      *(char *)(iVar1 + 0x24) = (char)iVar2;
      if (((*(byte *)(**(int **)(iVar3 + 0x12a875c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar3 + 0x12a875c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011dc3e4(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar14 = *(undefined4 *)(unaff_r11 + 0x30);
      uVar15 = *(undefined4 *)(unaff_r11 + 0x2c);
      uVar9 = *(undefined4 *)(unaff_r11 + 0x28);
      uVar11 = *(undefined4 *)(unaff_r11 + 0x24);
      uVar12 = *(undefined4 *)(unaff_r11 + 0x20);
      uVar5 = func_0x01e7fd4c(iVar2,0);
      *(undefined4 *)(iVar1 + 0x28) = uVar5;
      if (*(int *)(unaff_r11 + 0x38) != 0) {
        *(int *)(iVar1 + 0x34) = *(int *)(unaff_r11 + 0x38);
      }
      uVar5 = func_0x02021dfc(uVar12,uVar11,uVar9,0);
      uVar9 = *(undefined4 *)(unaff_r11 + 0x34);
      *(undefined4 *)(iVar1 + 0x2c) = uVar5;
      uVar5 = func_0x02021dfc(uVar15,uVar14,uVar9,0);
      iVar2 = _UNK_012a88d4;
      *(undefined4 *)(iVar1 + 0x30) = uVar5;
      *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(unaff_r11 + 0x3c);
      piVar6 = *(int **)(iVar2 + 0x12a880c);
      *(short *)(iVar1 + 0x10) = (short)uVar17;
      *(float *)(iVar1 + 0x3c) = fVar4;
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = 0x6a;
    }
    else {
      iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_012a88b8 + 0x12a8460));
      func_0x0221dd40(iVar1,0);
      iVar8 = unaff_r4[0x12];
      iVar2 = unaff_r4[0x13];
      iVar3 = unaff_r4[0x14];
      iVar13 = unaff_r4[0x15];
      if (((*(byte *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a88bc + 0x12a8488) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = func_0x008a5ce4(iVar8,iVar2,iVar3,iVar13);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uRam0000000c = uVar5;
        func_0x0079f71c(0);
      }
      else {
        *(undefined4 *)(iVar1 + 0xc) = uVar5;
      }
      iVar2 = *(int *)(unaff_r11 + 0x18);
      *(uint *)(iVar1 + 0x14) = unaff_r6 | iVar2 << 0x18;
      uVar5 = func_0x008a5ce4(unaff_r9,unaff_r5,*(undefined4 *)(unaff_r11 + 8),
                              *(undefined4 *)(unaff_r11 + 0xc));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uRam00000018 = uVar5;
        func_0x0079f71c(0);
        uRam0000001c = *(undefined4 *)(unaff_r11 + 0x1c);
        func_0x0079f71c(0);
      }
      else {
        uVar9 = *(undefined4 *)(unaff_r11 + 0x1c);
        *(undefined4 *)(iVar1 + 0x18) = uVar5;
        *(undefined4 *)(iVar1 + 0x1c) = uVar9;
      }
      iVar3 = _UNK_012a88c0;
      *(char *)(iVar1 + 0x20) = (char)iVar2;
      if (((*(byte *)(**(int **)(iVar3 + 0x12a8618) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar3 + 0x12a8618) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011dc3e4(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = func_0x01e7fd4c(iVar2,0);
      *(undefined4 *)(iVar1 + 0x24) = uVar5;
      iVar2 = *(int *)(unaff_r11 + 0x38);
      *(float *)(iVar1 + 0x28) = fVar4;
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x2c) = iVar2;
      }
      iVar2 = _UNK_012a88c4;
      *(short *)(iVar1 + 0x10) = (short)uVar17;
      if (((*(byte *)(**(int **)(iVar2 + 0x12a8684) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar2 + 0x12a8684) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = 0x107;
    }
    func_0x011df0ac(uVar5,iVar1,2,0);
  }
  return;
}


