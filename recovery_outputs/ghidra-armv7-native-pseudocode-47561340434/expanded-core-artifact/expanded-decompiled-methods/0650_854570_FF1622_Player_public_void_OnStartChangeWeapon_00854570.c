/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x854570
 * Type: Player
 * IL2CPP signature: public void OnStartChangeWeapon(ytMNhlw ~~gGPa) { }
 * Ghidra function: FF1622_Player_public_void_OnStartChangeWeapon_00854570
 * Function entry: 00854570
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnStartChangeWeapon_00854570(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int *unaff_r4;
  int *unaff_r5;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 unaff_r8;
  int iVar18;
  undefined4 uVar19;
  int *unaff_r9;
  float unaff_r10;
  undefined4 uVar20;
  uint in_fpscr;
  int unaff_s16;
  int iStack00000000;
  int iStack00000008;
  undefined4 uStack00000018;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  int in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  int in_stack_00000068;
  int in_stack_0000006c;
  undefined4 uStack00000090;
  int in_stack_00000094;
  uint in_stack_00000098;
  undefined4 uStack000000a0;
  undefined4 in_stack_000000a4;
  int in_stack_000000a8;
  undefined8 uStack000000b0;
  int in_stack_000000b8;
  undefined8 uStack000000c0;
  uint in_stack_000000c8;
  undefined8 uStack000000d0;
  int in_stack_000000d8;
  undefined8 uStack000000e0;
  int in_stack_000000e8;
  undefined8 uStack000000f0;
  int in_stack_000000f8;
  
  iStack00000000 = in_stack_00000058;
  iStack00000008 = unaff_s16;
  uStack00000018 = param_1;
  iVar4 = func_0x00cf3270(in_stack_00000054,in_stack_00000050,in_stack_0000004c,in_stack_0000005c);
  if (iVar4 == 0) {
    iVar4 = *unaff_r9;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar4 + 0x38) = in_stack_00000054;
    *(undefined4 *)(iVar4 + 0x3c) = in_stack_00000050;
    *(undefined4 *)(iVar4 + 0x40) = in_stack_0000004c;
    iVar4 = *unaff_r9;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar4 + 0x2c) = in_stack_0000005c;
    *(int *)(iVar4 + 0x30) = in_stack_00000058;
    *(undefined4 *)(iVar4 + 0x34) = unaff_r8;
    iVar4 = unaff_r4[0x125];
  }
  else {
    iVar4 = func_0x00855534();
    unaff_r4[0x125] = iVar4;
  }
  if (((iVar4 == 0) || (iVar4 = func_0x008532a8(), iVar4 != 0)) ||
     ((int *)unaff_r4[0x125] == (int *)0x0)) {
LAB_0085466c:
    iVar4 = _UNK_008554c4;
    unaff_r4[0x4b] = 0;
    if (((*(byte *)(**(int **)(iVar4 + 0x854680) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x854680) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x011df704(0);
    if (((*(byte *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(uVar5,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011df704(0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00d51da4(iVar4,0);
      if (iVar4 == 0) {
        if (((*(byte *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x011df704(0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        uVar5 = func_0x00d50d58(iVar4,0);
        if (((*(byte *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x00bcdf38(uVar5,0,0);
        if (iVar4 == 1) {
          if (((*(byte *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x011df704(0);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          piVar6 = (int *)func_0x00d50d58(iVar4,0);
          if (piVar6 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar4 = (**(code **)(*piVar6 + 0xc0))(piVar6,0,*(undefined4 *)(*piVar6 + 0xc4));
          unaff_r8 = in_stack_00000040;
          if (iVar4 == 0) {
            iVar4 = unaff_r4[0x4c];
            iVar15 = unaff_r4[0x4d];
            iVar17 = unaff_r4[0x4e];
            iVar18 = unaff_r4[0x4f];
            if (((*(byte *)(**(int **)(_UNK_008554dc + 0x854878) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008554dc + 0x854878) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x00bcdfbc(&uStack00000060,0);
            iStack00000000 = (int)uStack00000060;
            iStack00000008 = in_stack_00000068;
            iVar4 = func_0x00bceb80(iVar4,iVar15,iVar17,iVar18);
            iVar15 = **(int **)(_UNK_008554e0 + 0x8548e0);
            if (iVar4 == 1) {
              if (((*(ushort *)(iVar15 + 0xbe) & 0x200) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar4 = func_0x011df704(0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              iVar4 = func_0x00d50d58(iVar4,0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              iVar4 = func_0x0280a17c(iVar4,0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar4,0);
              *(undefined8 *)(unaff_r4 + 0x4c) = uStack00000060;
              *(ulonglong *)(unaff_r4 + 0x4e) = CONCAT44(in_stack_0000006c,in_stack_00000068);
            }
            else {
              if (((*(ushort *)(iVar15 + 0xbe) & 0x200) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar4 = func_0x011df704(0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              iVar4 = func_0x00d50d58(iVar4,0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              iVar4 = func_0x0280a17c(iVar4,0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar4,0);
              iVar18 = in_stack_0000006c;
              iVar17 = in_stack_00000068;
              iVar10 = unaff_r4[0x4c];
              iVar16 = unaff_r4[0x4d];
              iVar11 = unaff_r4[0x4e];
              iVar12 = unaff_r4[0x4f];
              iVar4 = (int)uStack00000060;
              iVar15 = uStack00000060._4_4_;
              if (((*(byte *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0x70) == 0)) {
                func_0x00785150();
              }
              iStack00000000 = iVar4;
              iStack00000008 = iVar17;
              fVar7 = (float)func_0x00bce5bc(iVar10,iVar16,iVar11,iVar12);
              iVar10 = unaff_r4[0x52];
              unaff_r4[0x4c] = iVar4;
              unaff_r4[0x4d] = iVar15;
              unaff_r4[0x4e] = iVar17;
              unaff_r4[0x4f] = iVar18;
              unaff_r4[0x51] = (int)(fVar7 / unaff_r10 + (float)unaff_r4[0x51]);
              if (iVar10 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bceba4(iVar10,fVar7 / unaff_r10,**(undefined4 **)(_UNK_008554e8 + 0x854b8c));
              iVar4 = unaff_r4[0x52];
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              iVar4 = func_0x00bceb8c(iVar4,**(undefined4 **)(_UNK_008554ec + 0x854bb4));
              if (iVar4 < 0x1f) goto LAB_00854c0c;
              iVar4 = unaff_r4[0x52];
              fVar7 = (float)unaff_r4[0x51];
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              fVar8 = (float)func_0x00bcebb0(iVar4,**(undefined4 **)(_UNK_008554f0 + 0x854bf0));
              unaff_r4[0x51] = (int)(fVar7 - fVar8);
            }
          }
        }
      }
    }
LAB_00854c0c:
    if (0.0 < (float)unaff_r4[0x53]) {
      unaff_r4[0x49] = (int)((float)unaff_r4[0x49] + unaff_r10);
    }
  }
  else {
    iVar4 = *(int *)unaff_r4[0x125];
    uVar13 = (uint)*(byte *)(**(int **)(_UNK_008554b4 + 0x854648) + 0xb8);
    if ((*(byte *)(iVar4 + 0xb8) < uVar13) ||
       (*(int *)(*(int *)(iVar4 + 100) + uVar13 * 4 + -4) != **(int **)(_UNK_008554b4 + 0x854648)))
    goto LAB_0085466c;
    iVar4 = unaff_r4[0x52];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00bceb8c(iVar4,**(undefined4 **)(_UNK_008554b8 + 0x8549a8));
    if (0 < iVar4) {
      iVar4 = unaff_r4[0x52];
      fVar7 = (float)unaff_r4[0x51];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = func_0x00bceb8c(iVar4,**(undefined4 **)(_UNK_008554bc + 0x8549dc));
      fVar8 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = unaff_r4[0x52];
      unaff_r4[0x50] = (int)(fVar7 / fVar8);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bceb98(iVar4,**(undefined4 **)(_UNK_008554c0 + 0x854a14));
      unaff_r4[0x51] = 0;
    }
    unaff_r8 = in_stack_00000040;
    if (0.0 < (float)unaff_r4[0x53]) {
      unaff_r4[0x48] = (int)((float)unaff_r4[0x48] + unaff_r10);
    }
  }
  iVar4 = **(int **)(_UNK_008554f4 + 0x854c30);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_008554f8 + 0x854c58);
  }
  bVar1 = false;
  uVar13 = 0;
  if ((*(char *)(*(int *)(iVar4 + 0x5c) + 0x2a4) == '\0') ||
     (uVar13 = (**(code **)(*unaff_r5 + 0x1d8))(), uVar13 == 3)) goto LAB_00855284;
  iVar4 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 0;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar4 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00bcdf38(uVar5,0,0);
  if (iVar4 == 1) {
    iVar15 = *unaff_r9;
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000054 = *(undefined4 *)(iVar15 + 0x18);
    iVar4 = *(int *)(iVar15 + 0x1c);
    iVar15 = *(int *)(iVar15 + 0x14);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855500 + 0x854d40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855500 + 0x854d40) + 0x70) == 0)) {
      func_0x00785150();
    }
    iStack00000000 = 0x43160000;
    func_0x00bcdfa4(&uStack00000060,in_stack_0000005c,in_stack_00000058,unaff_r8);
    iStack00000000 = (int)uStack00000060;
    iStack00000008 = in_stack_00000068;
    func_0x00bcdfb0(&uStack000000a0,in_stack_00000054,in_stack_00000050,in_stack_0000004c);
    in_stack_00000054 = in_stack_000000a4;
    iVar4 = in_stack_000000a8;
    iVar15 = uStack000000a0;
  }
  piVar6 = unaff_r4 + 0x123;
  iVar17 = *piVar6;
  if (iVar17 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0754(iVar17,0);
  func_0x00853bf0(&uStack00000060);
  iVar18 = in_stack_00000068;
  uVar5 = uStack00000060._4_4_;
  iVar17 = (int)uStack00000060;
  if (((*(byte *)(**(int **)(_UNK_00855504 + 0x854e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855504 + 0x854e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  iStack00000000 = iVar17;
  iStack00000008 = iVar18;
  func_0x00bce5a4(&uStack000000a0,iVar15,in_stack_00000054,iVar4);
  in_stack_000000f8 = in_stack_000000a8;
  uStack000000f0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  func_0x00bce040(&uStack00000090,&uStack000000f0,0);
  uVar3 = in_stack_00000098;
  iVar10 = in_stack_00000094;
  uVar2 = uStack00000090;
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_00855508 + 0x854eac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855508 + 0x854eac) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar1 = false;
  uStack00000018 = in_stack_00000048;
  iStack00000000 = iVar10;
  iStack00000008 = unaff_s16;
  uVar13 = func_0x00cf3270(iVar17,uVar5,iVar18,uVar2);
  if (uVar13 != 1) goto LAB_00855284;
  iVar16 = *piVar6;
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  uVar19 = *(undefined4 *)(iVar16 + 0x14);
  uVar14 = *(undefined4 *)(iVar16 + 0x18);
  uVar20 = *(undefined4 *)(iVar16 + 0x1c);
  iVar16 = **(int **)(_UNK_0085550c + 0x854f48);
  if (((*(byte *)(iVar16 + 0xbf) & 2) != 0) && (*(int *)(iVar16 + 0x70) == 0)) {
    func_0x00785150(iVar16,0,uVar14);
  }
  iStack00000000 = iVar17;
  iStack00000008 = iVar18;
  func_0x00bce5a4(&uStack00000060,uVar19,uVar14,uVar20);
  in_stack_000000e8 = in_stack_00000068;
  uStack000000e0 = uStack00000060;
  fVar7 = (float)func_0x00bce3a0(&uStack000000e0,0);
  iStack00000000 = iVar17;
  iStack00000008 = iVar18;
  func_0x00bce5a4(&uStack000000a0,iVar15,in_stack_00000054,iVar4);
  in_stack_000000d8 = in_stack_000000a8;
  uStack000000d0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  fVar8 = (float)func_0x00bce3a0(&uStack000000d0,0);
  iVar16 = *piVar6;
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  iStack00000000 = iVar17;
  iStack00000008 = iVar18;
  func_0x00bce5a4(&uStack00000090,*(undefined4 *)(iVar16 + 0x14),*(undefined4 *)(iVar16 + 0x18),
                  *(undefined4 *)(iVar16 + 0x1c));
  in_stack_000000c8 = in_stack_00000098;
  uStack000000c0 = CONCAT44(in_stack_00000094,uStack00000090);
  fVar9 = (float)func_0x00bce3a0(&uStack000000c0,0);
  iVar16 = **(int **)(_UNK_00855510 + 0x85507c);
  if (((*(byte *)(iVar16 + 0xbf) & 2) != 0) && (*(int *)(iVar16 + 0x70) == 0)) {
    func_0x00785150();
    iVar16 = **(int **)(_UNK_00855514 + 0x8550a4);
  }
  if (*(float *)(*(int *)(iVar16 + 0x5c) + 0x2a8) < fVar9) {
LAB_00855104:
    iVar16 = func_0x0082099c();
    if (iVar16 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar16 + 0x54) == '\0') {
      bVar1 = false;
      uVar13 = 0;
      goto LAB_00855284;
    }
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855518 + 0x8550d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (ABS(fVar7 - fVar8) <= _UNK_008554ac) goto LAB_00855104;
  }
  iVar16 = *piVar6;
  if (iVar16 == 0) {
    func_0x0079f71c(0);
  }
  uVar19 = *(undefined4 *)(iVar16 + 0x14);
  uVar14 = *(undefined4 *)(iVar16 + 0x18);
  uVar20 = *(undefined4 *)(iVar16 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
    func_0x00785150();
  }
  iStack00000000 = iVar15;
  iStack00000008 = iVar4;
  func_0x00bce5a4(&uStack00000060,uVar19,uVar14,uVar20);
  in_stack_000000b8 = in_stack_00000068;
  uStack000000b0 = uStack00000060;
  fVar8 = (float)func_0x00bce3a0(&uStack000000b0,0);
  iVar4 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 1;
  unaff_r4[0x122] = unaff_r4[0x123];
  fVar7 = _UNK_00855520;
  unaff_r4[0x123] = iVar4;
  iVar4 = func_0x00855534();
  bVar1 = fVar7 <= fVar8;
  unaff_r4[0x125] = iVar4;
  iVar4 = unaff_r4[0x122];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(int *)(iVar4 + 0x38) = iVar17;
  *(undefined4 *)(iVar4 + 0x3c) = uVar5;
  *(int *)(iVar4 + 0x40) = iVar18;
  iVar4 = *unaff_r9;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x2c) = uVar2;
  *(int *)(iVar4 + 0x30) = iVar10;
  *(uint *)(iVar4 + 0x34) = uVar3;
  uVar13 = uVar3;
LAB_00855284:
  iVar4 = _UNK_00855524;
  if (!bVar1) {
    uVar13 = (uint)*(byte *)((int)unaff_r4 + 0x491);
  }
  if (bVar1 || uVar13 != 0) {
    *(bool *)((int)unaff_r4 + 0x491) = bVar1;
    if (((*(byte *)(**(int **)(iVar4 + 0x8552a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar4 + 0x8552a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0 = CONCAT31(uStack000000a0._1_3_,bVar1);
    iVar15 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar15 != 0) &&
       (iVar17 = func_0x007ae0cc(iVar15,*(undefined4 *)(*piVar6 + 0x20)), iVar17 == 0)) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar6[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar6[4] = iVar15;
    iVar15 = *unaff_r9;
    if (iVar15 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(int *)(iVar15 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar15 + 0x14);
    iVar15 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar15 != 0) &&
       (iVar17 = func_0x007ae0cc(iVar15,*(undefined4 *)(*piVar6 + 0x20)), iVar17 == 0)) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if ((uint)piVar6[3] < 2) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar6[5] = iVar15;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x20f,piVar6,0);
  }
  iVar4 = func_0x0082099c();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar4 + 0x54) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x124) = 1;
  }
  (**(code **)(*unaff_r5 + 0x3f8))();
  (**(code **)(*unaff_r4 + 0x398))();
  return;
}


