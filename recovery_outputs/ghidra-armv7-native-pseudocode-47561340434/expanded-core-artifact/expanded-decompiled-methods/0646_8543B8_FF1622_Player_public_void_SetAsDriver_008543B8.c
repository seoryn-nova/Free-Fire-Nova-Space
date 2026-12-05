/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8543B8
 * Type: Player
 * IL2CPP signature: public void SetAsDriver() { }
 * Ghidra function: FF1622_Player_public_void_SetAsDriver_008543B8
 * Function entry: 008543b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SetAsDriver_008543B8(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int *unaff_r4;
  int *unaff_r5;
  int iVar19;
  undefined4 unaff_r7;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int *unaff_r9;
  float unaff_r10;
  undefined4 uVar25;
  bool in_ZR;
  uint in_fpscr;
  undefined4 in_stack_00000040;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  int in_stack_00000068;
  int in_stack_0000006c;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  uint in_stack_00000098;
  undefined4 uStack000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined8 uStack000000b0;
  int in_stack_000000b8;
  undefined8 uStack000000c0;
  uint in_stack_000000c8;
  undefined8 uStack000000d0;
  undefined4 in_stack_000000d8;
  undefined8 uStack000000e0;
  int in_stack_000000e8;
  undefined8 uStack000000f0;
  undefined4 in_stack_000000f8;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar7 = func_0x0082ad38();
  if ((iVar7 == 1) && (piVar8 = (int *)func_0x00825d84(), piVar8 != (int *)0x0)) {
    uVar17 = (uint)*(byte *)(**(int **)(_UNK_00855270 + 0x854408) + 0xb8);
    if ((uVar17 <= *(byte *)(*piVar8 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar8 + 100) + uVar17 * 4 + -4) == **(int **)(_UNK_00855270 + 0x854408))
       ) {
      unaff_r7 = func_0x007ade20(**(undefined4 **)(_UNK_00855274 + 0x854438));
      func_0x00bceb74(unaff_r7);
    }
  }
  iVar7 = func_0x008216e4();
  if (iVar7 == 1) {
    piVar21 = *(int **)(_UNK_0085547c + 0x854484);
    uVar9 = func_0x007ade20(*piVar21);
    func_0x00bceb74(uVar9);
    piVar8 = (int *)func_0x00bcdf5c(unaff_r7,uVar9,0);
    if ((piVar8 != (int *)0x0) && (*piVar8 != *piVar21)) {
      func_0x007d5514(&uStack00000060,*(undefined4 *)(*piVar8 + 0x20));
      uVar9 = func_0x007a0650((int)uStack00000060);
      func_0x0079f670(uVar9,0,0);
      func_0x007dba24(&uStack00000060);
    }
  }
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_008554b0 + 0x854544) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554b0 + 0x854544) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00cf3270(in_stack_00000054,in_stack_00000050,in_stack_0000004c,in_stack_0000005c);
  if (iVar7 == 0) {
    iVar7 = *unaff_r9;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar7 + 0x38) = in_stack_00000054;
    *(undefined4 *)(iVar7 + 0x3c) = in_stack_00000050;
    *(undefined4 *)(iVar7 + 0x40) = in_stack_0000004c;
    iVar7 = *unaff_r9;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar7 + 0x2c) = in_stack_0000005c;
    *(undefined4 *)(iVar7 + 0x30) = in_stack_00000058;
    *(undefined4 *)(iVar7 + 0x34) = in_stack_00000040;
    iVar7 = unaff_r4[0x125];
  }
  else {
    iVar7 = func_0x00855534();
    unaff_r4[0x125] = iVar7;
  }
  if (((iVar7 == 0) || (iVar7 = func_0x008532a8(), iVar7 != 0)) ||
     ((int *)unaff_r4[0x125] == (int *)0x0)) {
LAB_0085466c:
    iVar7 = _UNK_008554c4;
    unaff_r4[0x4b] = 0;
    if (((*(byte *)(**(int **)(iVar7 + 0x854680) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar7 + 0x854680) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar9 = func_0x011df704(0);
    if (((*(byte *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x00bcdf38(uVar9,0,0);
    if (iVar7 == 1) {
      if (((*(byte *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x011df704(0);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x00d51da4(iVar7,0);
      if (iVar7 == 0) {
        if (((*(byte *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar7 = func_0x011df704(0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar9 = func_0x00d50d58(iVar7,0);
        if (((*(byte *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar7 = func_0x00bcdf38(uVar9,0,0);
        if (iVar7 == 1) {
          if (((*(byte *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x011df704(0);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          piVar8 = (int *)func_0x00d50d58(iVar7,0);
          if (piVar8 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar7 = (**(code **)(*piVar8 + 0xc0))(piVar8,0,*(undefined4 *)(*piVar8 + 0xc4));
          if (iVar7 == 0) {
            iVar7 = unaff_r4[0x4c];
            iVar19 = unaff_r4[0x4d];
            iVar20 = unaff_r4[0x4e];
            iVar22 = unaff_r4[0x4f];
            if (((*(byte *)(**(int **)(_UNK_008554dc + 0x854878) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008554dc + 0x854878) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x00bcdfbc(&uStack00000060,0);
            iVar7 = func_0x00bceb80(iVar7,iVar19,iVar20,iVar22);
            iVar19 = **(int **)(_UNK_008554e0 + 0x8548e0);
            if (iVar7 == 1) {
              if (((*(ushort *)(iVar19 + 0xbe) & 0x200) != 0) && (*(int *)(iVar19 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x011df704(0);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              iVar7 = func_0x00d50d58(iVar7,0);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              iVar7 = func_0x0280a17c(iVar7,0);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar7,0);
              *(undefined8 *)(unaff_r4 + 0x4c) = uStack00000060;
              *(ulonglong *)(unaff_r4 + 0x4e) = CONCAT44(in_stack_0000006c,in_stack_00000068);
            }
            else {
              if (((*(ushort *)(iVar19 + 0xbe) & 0x200) != 0) && (*(int *)(iVar19 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar7 = func_0x011df704(0);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              iVar7 = func_0x00d50d58(iVar7,0);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              iVar7 = func_0x0280a17c(iVar7,0);
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar7,0);
              iVar22 = in_stack_0000006c;
              iVar20 = in_stack_00000068;
              iVar13 = unaff_r4[0x4c];
              iVar14 = unaff_r4[0x4d];
              iVar15 = unaff_r4[0x4e];
              iVar16 = unaff_r4[0x4f];
              iVar7 = (int)uStack00000060;
              iVar19 = uStack00000060._4_4_;
              if (((*(byte *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0x70) == 0)) {
                func_0x00785150();
              }
              fVar10 = (float)func_0x00bce5bc(iVar13,iVar14,iVar15,iVar16);
              iVar13 = unaff_r4[0x52];
              unaff_r4[0x4c] = iVar7;
              unaff_r4[0x4d] = iVar19;
              unaff_r4[0x4e] = iVar20;
              unaff_r4[0x4f] = iVar22;
              unaff_r4[0x51] = (int)(fVar10 / unaff_r10 + (float)unaff_r4[0x51]);
              if (iVar13 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bceba4(iVar13,fVar10 / unaff_r10,**(undefined4 **)(_UNK_008554e8 + 0x854b8c))
              ;
              iVar7 = unaff_r4[0x52];
              if (iVar7 == 0) {
                func_0x0079f71c(0);
              }
              iVar7 = func_0x00bceb8c(iVar7,**(undefined4 **)(_UNK_008554ec + 0x854bb4));
              if (0x1e < iVar7) {
                iVar7 = unaff_r4[0x52];
                fVar10 = (float)unaff_r4[0x51];
                if (iVar7 == 0) {
                  func_0x0079f71c(0);
                }
                fVar11 = (float)func_0x00bcebb0(iVar7,**(undefined4 **)(_UNK_008554f0 + 0x854bf0));
                unaff_r4[0x51] = (int)(fVar10 - fVar11);
              }
            }
          }
        }
      }
    }
    if (0.0 < (float)unaff_r4[0x53]) {
      unaff_r4[0x49] = (int)((float)unaff_r4[0x49] + unaff_r10);
    }
  }
  else {
    iVar7 = *(int *)unaff_r4[0x125];
    uVar17 = (uint)*(byte *)(**(int **)(_UNK_008554b4 + 0x854648) + 0xb8);
    if ((*(byte *)(iVar7 + 0xb8) < uVar17) ||
       (*(int *)(*(int *)(iVar7 + 100) + uVar17 * 4 + -4) != **(int **)(_UNK_008554b4 + 0x854648)))
    goto LAB_0085466c;
    iVar7 = unaff_r4[0x52];
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00bceb8c(iVar7,**(undefined4 **)(_UNK_008554b8 + 0x8549a8));
    if (0 < iVar7) {
      iVar7 = unaff_r4[0x52];
      fVar10 = (float)unaff_r4[0x51];
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = func_0x00bceb8c(iVar7,**(undefined4 **)(_UNK_008554bc + 0x8549dc));
      fVar11 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      iVar7 = unaff_r4[0x52];
      unaff_r4[0x50] = (int)(fVar10 / fVar11);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bceb98(iVar7,**(undefined4 **)(_UNK_008554c0 + 0x854a14));
      unaff_r4[0x51] = 0;
    }
    if (0.0 < (float)unaff_r4[0x53]) {
      unaff_r4[0x48] = (int)((float)unaff_r4[0x48] + unaff_r10);
    }
  }
  iVar7 = **(int **)(_UNK_008554f4 + 0x854c30);
  if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
    func_0x00785150();
    iVar7 = **(int **)(_UNK_008554f8 + 0x854c58);
  }
  bVar1 = false;
  uVar17 = 0;
  if ((*(char *)(*(int *)(iVar7 + 0x5c) + 0x2a4) == '\0') ||
     (uVar17 = (**(code **)(*unaff_r5 + 0x1d8))(), uVar17 == 3)) goto LAB_00855284;
  iVar7 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 0;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar9 = *(undefined4 *)(iVar7 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00bcdf38(uVar9,0,0);
  if (iVar7 == 1) {
    iVar7 = *unaff_r9;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000054 = *(undefined4 *)(iVar7 + 0x18);
    uVar9 = *(undefined4 *)(iVar7 + 0x1c);
    uVar24 = *(undefined4 *)(iVar7 + 0x14);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855500 + 0x854d40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855500 + 0x854d40) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000060,in_stack_0000005c,in_stack_00000058,in_stack_00000040);
    func_0x00bcdfb0(&uStack000000a0,in_stack_00000054,in_stack_00000050,in_stack_0000004c);
    in_stack_00000054 = in_stack_000000a4;
    uVar9 = in_stack_000000a8;
    uVar24 = uStack000000a0;
  }
  piVar8 = unaff_r4 + 0x123;
  iVar7 = *piVar8;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0754(iVar7,0);
  func_0x00853bf0(&uStack00000060);
  iVar7 = in_stack_00000068;
  uVar3 = uStack00000060._4_4_;
  uVar2 = (int)uStack00000060;
  if (((*(byte *)(**(int **)(_UNK_00855504 + 0x854e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855504 + 0x854e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack000000a0,uVar24,in_stack_00000054,uVar9);
  in_stack_000000f8 = in_stack_000000a8;
  uStack000000f0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  func_0x00bce040(&uStack00000090,&uStack000000f0,0);
  uVar6 = in_stack_00000098;
  uVar5 = in_stack_00000094;
  uVar4 = uStack00000090;
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_00855508 + 0x854eac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855508 + 0x854eac) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar1 = false;
  uVar17 = func_0x00cf3270(uVar2,uVar3,iVar7,uVar4);
  if (uVar17 != 1) goto LAB_00855284;
  iVar19 = *piVar8;
  if (iVar19 == 0) {
    func_0x0079f71c(0);
  }
  uVar23 = *(undefined4 *)(iVar19 + 0x14);
  uVar18 = *(undefined4 *)(iVar19 + 0x18);
  uVar25 = *(undefined4 *)(iVar19 + 0x1c);
  iVar19 = **(int **)(_UNK_0085550c + 0x854f48);
  if (((*(byte *)(iVar19 + 0xbf) & 2) != 0) && (*(int *)(iVar19 + 0x70) == 0)) {
    func_0x00785150(iVar19,0,uVar18);
  }
  func_0x00bce5a4(&uStack00000060,uVar23,uVar18,uVar25);
  in_stack_000000e8 = in_stack_00000068;
  uStack000000e0 = uStack00000060;
  fVar10 = (float)func_0x00bce3a0(&uStack000000e0,0);
  func_0x00bce5a4(&uStack000000a0,uVar24,in_stack_00000054,uVar9);
  in_stack_000000d8 = in_stack_000000a8;
  uStack000000d0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  fVar11 = (float)func_0x00bce3a0(&uStack000000d0,0);
  iVar19 = *piVar8;
  if (iVar19 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce5a4(&uStack00000090,*(undefined4 *)(iVar19 + 0x14),*(undefined4 *)(iVar19 + 0x18),
                  *(undefined4 *)(iVar19 + 0x1c));
  in_stack_000000c8 = in_stack_00000098;
  uStack000000c0 = CONCAT44(in_stack_00000094,uStack00000090);
  fVar12 = (float)func_0x00bce3a0(&uStack000000c0,0);
  iVar19 = **(int **)(_UNK_00855510 + 0x85507c);
  if (((*(byte *)(iVar19 + 0xbf) & 2) != 0) && (*(int *)(iVar19 + 0x70) == 0)) {
    func_0x00785150();
    iVar19 = **(int **)(_UNK_00855514 + 0x8550a4);
  }
  if (*(float *)(*(int *)(iVar19 + 0x5c) + 0x2a8) < fVar12) {
LAB_00855104:
    iVar19 = func_0x0082099c();
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar19 + 0x54) == '\0') {
      bVar1 = false;
      uVar17 = 0;
      goto LAB_00855284;
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (ABS(fVar10 - fVar11) <= _UNK_008554ac) goto LAB_00855104;
  }
  iVar19 = *piVar8;
  if (iVar19 == 0) {
    func_0x0079f71c(0);
  }
  uVar24 = *(undefined4 *)(iVar19 + 0x14);
  uVar9 = *(undefined4 *)(iVar19 + 0x18);
  uVar18 = *(undefined4 *)(iVar19 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack00000060,uVar24,uVar9,uVar18);
  in_stack_000000b8 = in_stack_00000068;
  uStack000000b0 = uStack00000060;
  fVar11 = (float)func_0x00bce3a0(&uStack000000b0,0);
  iVar19 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 1;
  unaff_r4[0x122] = unaff_r4[0x123];
  fVar10 = _UNK_00855520;
  unaff_r4[0x123] = iVar19;
  iVar19 = func_0x00855534();
  bVar1 = fVar10 <= fVar11;
  unaff_r4[0x125] = iVar19;
  iVar19 = unaff_r4[0x122];
  if (iVar19 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar19 + 0x38) = uVar2;
  *(undefined4 *)(iVar19 + 0x3c) = uVar3;
  *(int *)(iVar19 + 0x40) = iVar7;
  iVar7 = *unaff_r9;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar7 + 0x2c) = uVar4;
  *(undefined4 *)(iVar7 + 0x30) = uVar5;
  *(uint *)(iVar7 + 0x34) = uVar6;
  uVar17 = uVar6;
LAB_00855284:
  iVar7 = _UNK_00855524;
  if (!bVar1) {
    uVar17 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (bVar1 || uVar17 != 0) {
    *(bool *)((int)unaff_r4 + 0x491) = bVar1;
    if (((*(byte *)(**(int **)(iVar7 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar7 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x011c1d94(0);
    piVar8 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0 = CONCAT31(uStack000000a0._1_3_,bVar1);
    iVar19 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar19 != 0) &&
       (iVar20 = func_0x007ae0cc(iVar19,*(undefined4 *)(*piVar8 + 0x20)), iVar20 == 0)) {
      uVar9 = func_0x007a0dd8();
      func_0x0079f670(uVar9,0,0);
    }
    if (piVar8[3] == 0) {
      uVar9 = func_0x007a068c();
      func_0x0079f670(uVar9,0,0);
    }
    piVar8[4] = iVar19;
    iVar19 = *unaff_r9;
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(int *)(iVar19 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar19 + 0x14);
    iVar19 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar19 != 0) &&
       (iVar20 = func_0x007ae0cc(iVar19,*(undefined4 *)(*piVar8 + 0x20)), iVar20 == 0)) {
      uVar9 = func_0x007a0dd8();
      func_0x0079f670(uVar9,0,0);
    }
    if ((uint)piVar8[3] < 2) {
      uVar9 = func_0x007a068c();
      func_0x0079f670(uVar9,0,0);
    }
    piVar8[5] = iVar19;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar7,0x20f,piVar8,0);
  }
  iVar7 = func_0x0082099c();
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar7 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


