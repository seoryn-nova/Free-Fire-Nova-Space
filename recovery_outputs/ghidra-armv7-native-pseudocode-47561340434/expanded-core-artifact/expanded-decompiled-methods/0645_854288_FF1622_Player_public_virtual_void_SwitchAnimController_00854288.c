/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x854288
 * Type: Player
 * IL2CPP signature: public virtual void SwitchAnimController() { }
 * Ghidra function: FF1622_Player_public_virtual_void_SwitchAnimController_00854288
 * Function entry: 00854288
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_SwitchAnimController_00854288(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int *unaff_r4;
  int *unaff_r5;
  int iVar17;
  undefined4 unaff_r7;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 unaff_r8;
  int *piVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int *unaff_r9;
  float unaff_r10;
  undefined4 uVar25;
  uint in_fpscr;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  int in_stack_00000068;
  int in_stack_0000006c;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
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
  
  func_0x00bcdfa4();
  func_0x00bcdfb0(&uStack00000078,in_stack_00000054,in_stack_00000050,in_stack_0000004c);
  uVar2 = in_stack_00000080;
  uVar24 = in_stack_0000007c;
  uVar20 = uStack00000078;
  (**(code **)(*unaff_r5 + 0x168))();
  (**(code **)(*unaff_r5 + 0x458))();
  iVar5 = (**(code **)(*unaff_r5 + 0x460))();
  if (((iVar5 != 0) && ((*(byte *)(**(int **)(_UNK_0085525c + 0x854324) + 0xbf) & 2) != 0)) &&
     (*(int *)(**(int **)(_UNK_0085525c + 0x854324) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_00855264 + 0x854364) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855264 + 0x854364) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar18 = 0;
  iVar5 = func_0x010f1384(0,0);
  if (((iVar5 == 1) && ((*(byte *)(**(int **)(_UNK_00855268 + 0x8543a4) + 0xbf) & 2) != 0)) &&
     (*(int *)(**(int **)(_UNK_00855268 + 0x8543a4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x0082ad38();
  if ((iVar5 == 1) && (piVar6 = (int *)func_0x00825d84(), piVar6 != (int *)0x0)) {
    uVar15 = (uint)*(byte *)(**(int **)(_UNK_00855270 + 0x854408) + 0xb8);
    if ((uVar15 <= *(byte *)(*piVar6 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar6 + 100) + uVar15 * 4 + -4) == **(int **)(_UNK_00855270 + 0x854408))
       ) {
      uVar18 = func_0x007ade20(**(undefined4 **)(_UNK_00855274 + 0x854438));
      func_0x00bceb74(uVar18);
    }
  }
  iVar5 = func_0x008216e4();
  if (iVar5 == 1) {
    piVar21 = *(int **)(_UNK_0085547c + 0x854484);
    uVar7 = func_0x007ade20(*piVar21);
    func_0x00bceb74(uVar7);
    piVar6 = (int *)func_0x00bcdf5c(uVar18,uVar7,0);
    if ((piVar6 != (int *)0x0) && (*piVar6 != *piVar21)) {
      func_0x007d5514(&uStack00000060,*(undefined4 *)(*piVar6 + 0x20));
      uVar18 = func_0x007a0650((int)uStack00000060);
      func_0x0079f670(uVar18,0,0);
      func_0x007dba24(&uStack00000060);
    }
  }
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_008554b0 + 0x854544) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554b0 + 0x854544) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00cf3270(uVar20,uVar24,uVar2,in_stack_0000005c);
  if (iVar5 == 0) {
    iVar5 = *unaff_r9;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar5 + 0x38) = uVar20;
    *(undefined4 *)(iVar5 + 0x3c) = uVar24;
    *(undefined4 *)(iVar5 + 0x40) = uVar2;
    iVar5 = *unaff_r9;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar5 + 0x2c) = in_stack_0000005c;
    *(undefined4 *)(iVar5 + 0x30) = unaff_r7;
    *(undefined4 *)(iVar5 + 0x34) = unaff_r8;
    iVar5 = unaff_r4[0x125];
  }
  else {
    iVar5 = func_0x00855534();
    unaff_r4[0x125] = iVar5;
  }
  if (((iVar5 == 0) || (iVar5 = func_0x008532a8(), iVar5 != 0)) ||
     ((int *)unaff_r4[0x125] == (int *)0x0)) {
LAB_0085466c:
    iVar5 = _UNK_008554c4;
    unaff_r4[0x4b] = 0;
    if (((*(byte *)(**(int **)(iVar5 + 0x854680) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar5 + 0x854680) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar18 = func_0x011df704(0);
    if (((*(byte *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(uVar18,0,0);
    if (iVar5 == 1) {
      if (((*(byte *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x011df704(0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00d51da4(iVar5,0);
      if (iVar5 == 0) {
        if (((*(byte *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x011df704(0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar18 = func_0x00d50d58(iVar5,0);
        if (((*(byte *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x00bcdf38(uVar18,0,0);
        if (iVar5 == 1) {
          if (((*(byte *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar5 = func_0x011df704(0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          piVar6 = (int *)func_0x00d50d58(iVar5,0);
          if (piVar6 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar5 = (**(code **)(*piVar6 + 0xc0))(piVar6,0,*(undefined4 *)(*piVar6 + 0xc4));
          if (iVar5 == 0) {
            iVar5 = unaff_r4[0x4c];
            iVar17 = unaff_r4[0x4d];
            iVar19 = unaff_r4[0x4e];
            iVar22 = unaff_r4[0x4f];
            if (((*(byte *)(**(int **)(_UNK_008554dc + 0x854878) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008554dc + 0x854878) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x00bcdfbc(&uStack00000060,0);
            iVar5 = func_0x00bceb80(iVar5,iVar17,iVar19,iVar22);
            iVar17 = **(int **)(_UNK_008554e0 + 0x8548e0);
            if (iVar5 == 1) {
              if (((*(ushort *)(iVar17 + 0xbe) & 0x200) != 0) && (*(int *)(iVar17 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar5 = func_0x011df704(0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x00d50d58(iVar5,0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x0280a17c(iVar5,0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar5,0);
              *(undefined8 *)(unaff_r4 + 0x4c) = uStack00000060;
              *(ulonglong *)(unaff_r4 + 0x4e) = CONCAT44(in_stack_0000006c,in_stack_00000068);
            }
            else {
              if (((*(ushort *)(iVar17 + 0xbe) & 0x200) != 0) && (*(int *)(iVar17 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar5 = func_0x011df704(0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x00d50d58(iVar5,0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x0280a17c(iVar5,0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar5,0);
              iVar22 = in_stack_0000006c;
              iVar19 = in_stack_00000068;
              iVar11 = unaff_r4[0x4c];
              iVar12 = unaff_r4[0x4d];
              iVar13 = unaff_r4[0x4e];
              iVar14 = unaff_r4[0x4f];
              iVar5 = (int)uStack00000060;
              iVar17 = uStack00000060._4_4_;
              if (((*(byte *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0x70) == 0)) {
                func_0x00785150();
              }
              fVar8 = (float)func_0x00bce5bc(iVar11,iVar12,iVar13,iVar14);
              iVar11 = unaff_r4[0x52];
              unaff_r4[0x4c] = iVar5;
              unaff_r4[0x4d] = iVar17;
              unaff_r4[0x4e] = iVar19;
              unaff_r4[0x4f] = iVar22;
              unaff_r4[0x51] = (int)(fVar8 / unaff_r10 + (float)unaff_r4[0x51]);
              if (iVar11 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bceba4(iVar11,fVar8 / unaff_r10,**(undefined4 **)(_UNK_008554e8 + 0x854b8c));
              iVar5 = unaff_r4[0x52];
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x00bceb8c(iVar5,**(undefined4 **)(_UNK_008554ec + 0x854bb4));
              if (0x1e < iVar5) {
                iVar5 = unaff_r4[0x52];
                fVar8 = (float)unaff_r4[0x51];
                if (iVar5 == 0) {
                  func_0x0079f71c(0);
                }
                fVar9 = (float)func_0x00bcebb0(iVar5,**(undefined4 **)(_UNK_008554f0 + 0x854bf0));
                unaff_r4[0x51] = (int)(fVar8 - fVar9);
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
    iVar5 = *(int *)unaff_r4[0x125];
    uVar15 = (uint)*(byte *)(**(int **)(_UNK_008554b4 + 0x854648) + 0xb8);
    if ((*(byte *)(iVar5 + 0xb8) < uVar15) ||
       (*(int *)(*(int *)(iVar5 + 100) + uVar15 * 4 + -4) != **(int **)(_UNK_008554b4 + 0x854648)))
    goto LAB_0085466c;
    iVar5 = unaff_r4[0x52];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bceb8c(iVar5,**(undefined4 **)(_UNK_008554b8 + 0x8549a8));
    if (0 < iVar5) {
      iVar5 = unaff_r4[0x52];
      fVar8 = (float)unaff_r4[0x51];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar18 = func_0x00bceb8c(iVar5,**(undefined4 **)(_UNK_008554bc + 0x8549dc));
      fVar9 = (float)VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = unaff_r4[0x52];
      unaff_r4[0x50] = (int)(fVar8 / fVar9);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bceb98(iVar5,**(undefined4 **)(_UNK_008554c0 + 0x854a14));
      unaff_r4[0x51] = 0;
    }
    if (0.0 < (float)unaff_r4[0x53]) {
      unaff_r4[0x48] = (int)((float)unaff_r4[0x48] + unaff_r10);
    }
  }
  iVar5 = **(int **)(_UNK_008554f4 + 0x854c30);
  if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
    func_0x00785150();
    iVar5 = **(int **)(_UNK_008554f8 + 0x854c58);
  }
  bVar1 = false;
  uVar15 = 0;
  if ((*(char *)(*(int *)(iVar5 + 0x5c) + 0x2a4) == '\0') ||
     (uVar15 = (**(code **)(*unaff_r5 + 0x1d8))(), uVar15 == 3)) goto LAB_00855284;
  iVar5 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 0;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar18 = *(undefined4 *)(iVar5 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(uVar18,0,0);
  if (iVar5 == 1) {
    iVar5 = *unaff_r9;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000054 = *(undefined4 *)(iVar5 + 0x18);
    uVar20 = *(undefined4 *)(iVar5 + 0x1c);
    uVar24 = *(undefined4 *)(iVar5 + 0x14);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855500 + 0x854d40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855500 + 0x854d40) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000060,in_stack_0000005c,unaff_r7,unaff_r8);
    func_0x00bcdfb0(&uStack000000a0,uVar20,uVar24,uVar2);
    in_stack_00000054 = in_stack_000000a4;
    uVar20 = in_stack_000000a8;
    uVar24 = uStack000000a0;
  }
  piVar6 = unaff_r4 + 0x123;
  iVar5 = *piVar6;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0754(iVar5,0);
  func_0x00853bf0(&uStack00000060);
  iVar5 = in_stack_00000068;
  uVar18 = uStack00000060._4_4_;
  uVar2 = (int)uStack00000060;
  if (((*(byte *)(**(int **)(_UNK_00855504 + 0x854e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855504 + 0x854e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack000000a0,uVar24,in_stack_00000054,uVar20);
  in_stack_000000f8 = in_stack_000000a8;
  uStack000000f0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  func_0x00bce040(&uStack00000090,&uStack000000f0,0);
  uVar4 = in_stack_00000098;
  uVar3 = in_stack_00000094;
  uVar7 = uStack00000090;
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_00855508 + 0x854eac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855508 + 0x854eac) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar1 = false;
  uVar15 = func_0x00cf3270(uVar2,uVar18,iVar5,uVar7);
  if (uVar15 != 1) goto LAB_00855284;
  iVar17 = *piVar6;
  if (iVar17 == 0) {
    func_0x0079f71c(0);
  }
  uVar23 = *(undefined4 *)(iVar17 + 0x14);
  uVar16 = *(undefined4 *)(iVar17 + 0x18);
  uVar25 = *(undefined4 *)(iVar17 + 0x1c);
  iVar17 = **(int **)(_UNK_0085550c + 0x854f48);
  if (((*(byte *)(iVar17 + 0xbf) & 2) != 0) && (*(int *)(iVar17 + 0x70) == 0)) {
    func_0x00785150(iVar17,0,uVar16);
  }
  func_0x00bce5a4(&uStack00000060,uVar23,uVar16,uVar25);
  in_stack_000000e8 = in_stack_00000068;
  uStack000000e0 = uStack00000060;
  fVar8 = (float)func_0x00bce3a0(&uStack000000e0,0);
  func_0x00bce5a4(&uStack000000a0,uVar24,in_stack_00000054,uVar20);
  in_stack_000000d8 = in_stack_000000a8;
  uStack000000d0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  fVar9 = (float)func_0x00bce3a0(&uStack000000d0,0);
  iVar17 = *piVar6;
  if (iVar17 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce5a4(&uStack00000090,*(undefined4 *)(iVar17 + 0x14),*(undefined4 *)(iVar17 + 0x18),
                  *(undefined4 *)(iVar17 + 0x1c));
  in_stack_000000c8 = in_stack_00000098;
  uStack000000c0 = CONCAT44(in_stack_00000094,uStack00000090);
  fVar10 = (float)func_0x00bce3a0(&uStack000000c0,0);
  iVar17 = **(int **)(_UNK_00855510 + 0x85507c);
  if (((*(byte *)(iVar17 + 0xbf) & 2) != 0) && (*(int *)(iVar17 + 0x70) == 0)) {
    func_0x00785150();
    iVar17 = **(int **)(_UNK_00855514 + 0x8550a4);
  }
  if (*(float *)(*(int *)(iVar17 + 0x5c) + 0x2a8) < fVar10) {
LAB_00855104:
    iVar17 = func_0x0082099c();
    if (iVar17 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar17 + 0x54) == '\0') {
      bVar1 = false;
      uVar15 = 0;
      goto LAB_00855284;
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (ABS(fVar8 - fVar9) <= _UNK_008554ac) goto LAB_00855104;
  }
  iVar17 = *piVar6;
  if (iVar17 == 0) {
    func_0x0079f71c(0);
  }
  uVar24 = *(undefined4 *)(iVar17 + 0x14);
  uVar20 = *(undefined4 *)(iVar17 + 0x18);
  uVar16 = *(undefined4 *)(iVar17 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack00000060,uVar24,uVar20,uVar16);
  in_stack_000000b8 = in_stack_00000068;
  uStack000000b0 = uStack00000060;
  fVar9 = (float)func_0x00bce3a0(&uStack000000b0,0);
  iVar17 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 1;
  unaff_r4[0x122] = unaff_r4[0x123];
  fVar8 = _UNK_00855520;
  unaff_r4[0x123] = iVar17;
  iVar17 = func_0x00855534();
  bVar1 = fVar8 <= fVar9;
  unaff_r4[0x125] = iVar17;
  iVar17 = unaff_r4[0x122];
  if (iVar17 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar17 + 0x38) = uVar2;
  *(undefined4 *)(iVar17 + 0x3c) = uVar18;
  *(int *)(iVar17 + 0x40) = iVar5;
  iVar5 = *unaff_r9;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar7;
  *(undefined4 *)(iVar5 + 0x30) = uVar3;
  *(uint *)(iVar5 + 0x34) = uVar4;
  uVar15 = uVar4;
LAB_00855284:
  iVar5 = _UNK_00855524;
  if (!bVar1) {
    uVar15 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (bVar1 || uVar15 != 0) {
    *(bool *)((int)unaff_r4 + 0x491) = bVar1;
    if (((*(byte *)(**(int **)(iVar5 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar5 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011c1d94(0);
    piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0 = CONCAT31(uStack000000a0._1_3_,bVar1);
    iVar17 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar17 != 0) &&
       (iVar19 = func_0x007ae0cc(iVar17,*(undefined4 *)(*piVar6 + 0x20)), iVar19 == 0)) {
      uVar20 = func_0x007a0dd8();
      func_0x0079f670(uVar20,0,0);
    }
    if (piVar6[3] == 0) {
      uVar20 = func_0x007a068c();
      func_0x0079f670(uVar20,0,0);
    }
    piVar6[4] = iVar17;
    iVar17 = *unaff_r9;
    if (iVar17 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(int *)(iVar17 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar17 + 0x14);
    iVar17 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar17 != 0) &&
       (iVar19 = func_0x007ae0cc(iVar17,*(undefined4 *)(*piVar6 + 0x20)), iVar19 == 0)) {
      uVar20 = func_0x007a0dd8();
      func_0x0079f670(uVar20,0,0);
    }
    if ((uint)piVar6[3] < 2) {
      uVar20 = func_0x007a068c();
      func_0x0079f670(uVar20,0,0);
    }
    piVar6[5] = iVar17;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar5,0x20f,piVar6,0);
  }
  iVar5 = func_0x0082099c();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar5 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


