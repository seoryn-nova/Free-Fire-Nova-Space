/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x854218
 * Type: Player
 * IL2CPP signature: public virtual void BeforeSwitchAnimController(bool vgGdFMi = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_BeforeSwitchAnimController_00854218
 * Function entry: 00854218
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_BeforeSwitchAnimController_00854218
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int *unaff_r4;
  int *unaff_r5;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 uVar22;
  int *piVar23;
  int iVar24;
  int *unaff_r9;
  float unaff_r10;
  uint in_fpscr;
  uint uStack00000004;
  int iStack00000008;
  uint uStack0000000c;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  undefined4 in_stack_0000005c;
  undefined8 uStack00000060;
  int in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 uStack00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  uint in_stack_00000098;
  undefined4 uStack000000a0;
  uint in_stack_000000a4;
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
  
  uStack00000004 = *param_3;
  iStack00000008 = param_3[1];
  uStack0000000c = param_3[2];
  func_0x00bce094(&uStack00000090,in_stack_0000005c);
  uVar3 = in_stack_00000098;
  uVar2 = in_stack_00000094;
  uVar22 = uStack00000090;
  iVar7 = func_0x0082099c();
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000004 = 0;
  func_0x00bcdfa4(&uStack00000084,uVar22,uVar2,uVar3);
  uStack00000004 = in_stack_00000088;
  iStack00000008 = in_stack_0000008c;
  uStack0000000c = 0;
  func_0x00bcdfb0(&uStack00000078,in_stack_00000054,in_stack_00000050,in_stack_0000004c);
  uVar18 = in_stack_00000080;
  uVar6 = in_stack_0000007c;
  uVar5 = uStack00000078;
  iVar7 = (**(code **)(*unaff_r5 + 0x168))();
  uVar8 = (**(code **)(*unaff_r5 + 0x458))();
  iVar9 = (**(code **)(*unaff_r5 + 0x460))();
  if (iVar9 != 0) {
    iVar9 = **(int **)(_UNK_0085525c + 0x854324);
    if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
      func_0x00785150();
      iVar9 = **(int **)(_UNK_00855260 + 0x85434c);
    }
    uVar8 = *(uint *)(*(int *)(iVar9 + 0x5c) + 0x38) | uVar8;
  }
  if (((*(byte *)(**(int **)(_UNK_00855264 + 0x854364) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855264 + 0x854364) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar20 = 0;
  iVar9 = func_0x010f1384(0,0);
  if (iVar9 == 1) {
    iVar9 = **(int **)(_UNK_00855268 + 0x8543a4);
    if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
      func_0x00785150();
      iVar9 = **(int **)(_UNK_0085526c + 0x8543cc);
    }
    uVar8 = *(uint *)(*(int *)(iVar9 + 0x5c) + 0x28) | uVar8;
  }
  iVar9 = func_0x0082ad38();
  if ((iVar9 == 1) && (piVar10 = (int *)func_0x00825d84(), piVar10 != (int *)0x0)) {
    uVar17 = (uint)*(byte *)(**(int **)(_UNK_00855270 + 0x854408) + 0xb8);
    if ((uVar17 <= *(byte *)(*piVar10 + 0xb8)) &&
       (*(int *)(*(int *)(*piVar10 + 100) + uVar17 * 4 + -4) == **(int **)(_UNK_00855270 + 0x854408)
       )) {
      uVar20 = func_0x007ade20(**(undefined4 **)(_UNK_00855274 + 0x854438));
      func_0x00bceb74(uVar20);
    }
  }
  iVar9 = func_0x008216e4();
  if (iVar9 == 1) {
    piVar23 = *(int **)(_UNK_0085547c + 0x854484);
    uVar11 = func_0x007ade20(*piVar23);
    func_0x00bceb74(uVar11);
    piVar10 = (int *)func_0x00bcdf5c(uVar20,uVar11,0);
    if ((piVar10 != (int *)0x0) && (*piVar10 != *piVar23)) {
      func_0x007d5514(&uStack00000060,*(undefined4 *)(*piVar10 + 0x20));
      uVar20 = func_0x007a0650((int)uStack00000060);
      func_0x0079f670(uVar20,0,0);
      func_0x007dba24(&uStack00000060);
    }
  }
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_008554b0 + 0x854544) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554b0 + 0x854544) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000004 = uVar3;
  iStack00000008 = iVar7;
  uStack0000000c = uVar8;
  iVar9 = func_0x00cf3270(uVar5,uVar6,uVar18,uVar22);
  if (iVar9 == 0) {
    iVar9 = *unaff_r9;
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar9 + 0x38) = uVar5;
    *(undefined4 *)(iVar9 + 0x3c) = uVar6;
    *(undefined4 *)(iVar9 + 0x40) = uVar18;
    iVar9 = *unaff_r9;
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar9 + 0x2c) = uVar22;
    *(undefined4 *)(iVar9 + 0x30) = uVar2;
    *(uint *)(iVar9 + 0x34) = uVar3;
    iVar9 = unaff_r4[0x125];
  }
  else {
    iVar9 = func_0x00855534();
    unaff_r4[0x125] = iVar9;
  }
  if (((iVar9 == 0) || (iVar9 = func_0x008532a8(), iVar9 != 0)) ||
     ((int *)unaff_r4[0x125] == (int *)0x0)) {
LAB_0085466c:
    iVar9 = _UNK_008554c4;
    unaff_r4[0x4b] = 0;
    if (((*(byte *)(**(int **)(iVar9 + 0x854680) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar9 + 0x854680) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar20 = func_0x011df704(0);
    if (((*(byte *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008554c8 + 0x8546b4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar9 = func_0x00bcdf38(uVar20,0,0);
    if (iVar9 == 1) {
      if (((*(byte *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008554cc + 0x8546f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar9 = func_0x011df704(0);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      iVar9 = func_0x00d51da4(iVar9,0);
      if (iVar9 == 0) {
        if (((*(byte *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d0 + 0x85474c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar9 = func_0x011df704(0);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        uVar20 = func_0x00d50d58(iVar9,0);
        if (((*(byte *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008554d4 + 0x8547a0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar9 = func_0x00bcdf38(uVar20,0,0);
        if (iVar9 == 1) {
          if (((*(byte *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008554d8 + 0x8547e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar9 = func_0x011df704(0);
          if (iVar9 == 0) {
            func_0x0079f71c(0);
          }
          piVar10 = (int *)func_0x00d50d58(iVar9,0);
          if (piVar10 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar9 = (**(code **)(*piVar10 + 0xc0))(piVar10,0,*(undefined4 *)(*piVar10 + 0xc4));
          if (iVar9 == 0) {
            iVar9 = unaff_r4[0x4c];
            iVar19 = unaff_r4[0x4d];
            iVar21 = unaff_r4[0x4e];
            iVar24 = unaff_r4[0x4f];
            if (((*(byte *)(**(int **)(_UNK_008554dc + 0x854878) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008554dc + 0x854878) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x00bcdfbc(&uStack00000060,0);
            uStack00000004 = uStack00000060._4_4_;
            iStack00000008 = in_stack_00000068;
            uStack0000000c = in_stack_0000006c;
            iVar9 = func_0x00bceb80(iVar9,iVar19,iVar21,iVar24);
            iVar19 = **(int **)(_UNK_008554e0 + 0x8548e0);
            if (iVar9 == 1) {
              if (((*(ushort *)(iVar19 + 0xbe) & 0x200) != 0) && (*(int *)(iVar19 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar9 = func_0x011df704(0);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              iVar9 = func_0x00d50d58(iVar9,0);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              iVar9 = func_0x0280a17c(iVar9,0);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar9,0);
              *(undefined8 *)(unaff_r4 + 0x4c) = uStack00000060;
              *(ulonglong *)(unaff_r4 + 0x4e) = CONCAT44(in_stack_0000006c,in_stack_00000068);
            }
            else {
              if (((*(ushort *)(iVar19 + 0xbe) & 0x200) != 0) && (*(int *)(iVar19 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar9 = func_0x011df704(0);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              iVar9 = func_0x00d50d58(iVar9,0);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              iVar9 = func_0x0280a17c(iVar9,0);
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce43c(&uStack00000060,iVar9,0);
              uVar4 = in_stack_0000006c;
              iVar19 = in_stack_00000068;
              iVar21 = unaff_r4[0x4c];
              iVar24 = unaff_r4[0x4d];
              iVar15 = unaff_r4[0x4e];
              iVar16 = unaff_r4[0x4f];
              iVar9 = (int)uStack00000060;
              uVar17 = uStack00000060._4_4_;
              if (((*(byte *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_008554e4 + 0x854ae4) + 0x70) == 0)) {
                func_0x00785150();
              }
              uStack00000004 = uVar17;
              iStack00000008 = iVar19;
              uStack0000000c = uVar4;
              fVar12 = (float)func_0x00bce5bc(iVar21,iVar24,iVar15,iVar16);
              iVar21 = unaff_r4[0x52];
              unaff_r4[0x4c] = iVar9;
              unaff_r4[0x4d] = uVar17;
              unaff_r4[0x4e] = iVar19;
              unaff_r4[0x4f] = uVar4;
              unaff_r4[0x51] = (int)(fVar12 / unaff_r10 + (float)unaff_r4[0x51]);
              if (iVar21 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bceba4(iVar21,fVar12 / unaff_r10,**(undefined4 **)(_UNK_008554e8 + 0x854b8c))
              ;
              iVar9 = unaff_r4[0x52];
              if (iVar9 == 0) {
                func_0x0079f71c(0);
              }
              iVar9 = func_0x00bceb8c(iVar9,**(undefined4 **)(_UNK_008554ec + 0x854bb4));
              if (0x1e < iVar9) {
                iVar9 = unaff_r4[0x52];
                fVar12 = (float)unaff_r4[0x51];
                if (iVar9 == 0) {
                  func_0x0079f71c(0);
                }
                fVar13 = (float)func_0x00bcebb0(iVar9,**(undefined4 **)(_UNK_008554f0 + 0x854bf0));
                unaff_r4[0x51] = (int)(fVar12 - fVar13);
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
    iVar9 = *(int *)unaff_r4[0x125];
    uVar17 = (uint)*(byte *)(**(int **)(_UNK_008554b4 + 0x854648) + 0xb8);
    if ((*(byte *)(iVar9 + 0xb8) < uVar17) ||
       (*(int *)(*(int *)(iVar9 + 100) + uVar17 * 4 + -4) != **(int **)(_UNK_008554b4 + 0x854648)))
    goto LAB_0085466c;
    iVar9 = unaff_r4[0x52];
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    iVar9 = func_0x00bceb8c(iVar9,**(undefined4 **)(_UNK_008554b8 + 0x8549a8));
    if (0 < iVar9) {
      iVar9 = unaff_r4[0x52];
      fVar12 = (float)unaff_r4[0x51];
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      uVar20 = func_0x00bceb8c(iVar9,**(undefined4 **)(_UNK_008554bc + 0x8549dc));
      fVar13 = (float)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
      iVar9 = unaff_r4[0x52];
      unaff_r4[0x50] = (int)(fVar12 / fVar13);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bceb98(iVar9,**(undefined4 **)(_UNK_008554c0 + 0x854a14));
      unaff_r4[0x51] = 0;
    }
    if (0.0 < (float)unaff_r4[0x53]) {
      unaff_r4[0x48] = (int)((float)unaff_r4[0x48] + unaff_r10);
    }
  }
  iVar9 = **(int **)(_UNK_008554f4 + 0x854c30);
  if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
    func_0x00785150();
    iVar9 = **(int **)(_UNK_008554f8 + 0x854c58);
  }
  bVar1 = false;
  uVar17 = 0;
  if ((*(char *)(*(int *)(iVar9 + 0x5c) + 0x2a4) == '\0') ||
     (uVar17 = (**(code **)(*unaff_r5 + 0x1d8))(), uVar17 == 3)) goto LAB_00855284;
  iVar9 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 0;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  uVar20 = *(undefined4 *)(iVar9 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008554fc + 0x854cb4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x00bcdf38(uVar20,0,0);
  if (iVar9 == 1) {
    iVar19 = *unaff_r9;
    if (iVar19 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000054 = *(uint *)(iVar19 + 0x18);
    iVar9 = *(int *)(iVar19 + 0x1c);
    uVar22 = *(undefined4 *)(iVar19 + 0x14);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00855500 + 0x854d40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855500 + 0x854d40) + 0x70) == 0)) {
      func_0x00785150();
    }
    uStack00000004 = 0;
    func_0x00bcdfa4(&uStack00000060,uVar22,uVar2,uVar3);
    uStack00000004 = uStack00000060._4_4_;
    iStack00000008 = in_stack_00000068;
    uStack0000000c = 0;
    func_0x00bcdfb0(&uStack000000a0,uVar5,uVar6,uVar18);
    in_stack_00000054 = in_stack_000000a4;
    iVar9 = in_stack_000000a8;
    uVar22 = uStack000000a0;
  }
  piVar10 = unaff_r4 + 0x123;
  iVar19 = *piVar10;
  if (iVar19 == 0) {
    func_0x0079f71c(0);
  }
  func_0x016b0754(iVar19,0);
  func_0x00853bf0(&uStack00000060);
  iVar19 = in_stack_00000068;
  uVar3 = uStack00000060._4_4_;
  uVar2 = (int)uStack00000060;
  if (((*(byte *)(**(int **)(_UNK_00855504 + 0x854e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855504 + 0x854e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000004 = uVar3;
  iStack00000008 = iVar19;
  uStack0000000c = 0;
  func_0x00bce5a4(&uStack000000a0,uVar22,in_stack_00000054,iVar9);
  in_stack_000000f8 = in_stack_000000a8;
  uStack000000f0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  func_0x00bce040(&uStack00000090,&uStack000000f0,0);
  uVar4 = in_stack_00000098;
  uVar6 = in_stack_00000094;
  uVar5 = uStack00000090;
  func_0x0280a20c();
  if (((*(byte *)(**(int **)(_UNK_00855508 + 0x854eac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00855508 + 0x854eac) + 0x70) == 0)) {
    func_0x00785150();
  }
  bVar1 = false;
  uStack00000004 = uVar4;
  iStack00000008 = iVar7;
  uStack0000000c = uVar8;
  uVar17 = func_0x00cf3270(uVar2,uVar3,iVar19,uVar5);
  if (uVar17 != 1) goto LAB_00855284;
  iVar7 = *piVar10;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar20 = *(undefined4 *)(iVar7 + 0x14);
  uVar18 = *(undefined4 *)(iVar7 + 0x18);
  uVar11 = *(undefined4 *)(iVar7 + 0x1c);
  iVar7 = **(int **)(_UNK_0085550c + 0x854f48);
  if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
    func_0x00785150(iVar7,0,uVar18);
  }
  uStack00000004 = uVar3;
  iStack00000008 = iVar19;
  uStack0000000c = 0;
  func_0x00bce5a4(&uStack00000060,uVar20,uVar18,uVar11);
  in_stack_000000e8 = in_stack_00000068;
  uStack000000e0 = uStack00000060;
  fVar12 = (float)func_0x00bce3a0(&uStack000000e0,0);
  uStack00000004 = uVar3;
  iStack00000008 = iVar19;
  uStack0000000c = 0;
  func_0x00bce5a4(&uStack000000a0,uVar22,in_stack_00000054,iVar9);
  in_stack_000000d8 = in_stack_000000a8;
  uStack000000d0 = CONCAT44(in_stack_000000a4,uStack000000a0);
  fVar13 = (float)func_0x00bce3a0(&uStack000000d0,0);
  iVar7 = *piVar10;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000004 = uVar3;
  iStack00000008 = iVar19;
  uStack0000000c = 0;
  func_0x00bce5a4(&uStack00000090,*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0x18),
                  *(undefined4 *)(iVar7 + 0x1c));
  in_stack_000000c8 = in_stack_00000098;
  uStack000000c0 = CONCAT44(in_stack_00000094,uStack00000090);
  fVar14 = (float)func_0x00bce3a0(&uStack000000c0,0);
  iVar7 = **(int **)(_UNK_00855510 + 0x85507c);
  if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
    func_0x00785150();
    iVar7 = **(int **)(_UNK_00855514 + 0x8550a4);
  }
  if (*(float *)(*(int *)(iVar7 + 0x5c) + 0x2a8) < fVar14) {
LAB_00855104:
    iVar7 = func_0x0082099c();
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar7 + 0x54) == '\0') {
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
    if (ABS(fVar12 - fVar13) <= _UNK_008554ac) goto LAB_00855104;
  }
  iVar7 = *piVar10;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar18 = *(undefined4 *)(iVar7 + 0x14);
  uVar22 = *(undefined4 *)(iVar7 + 0x18);
  uVar20 = *(undefined4 *)(iVar7 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_0085551c + 0x855158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085551c + 0x855158) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000004 = in_stack_00000054;
  uStack0000000c = 0;
  iStack00000008 = iVar9;
  func_0x00bce5a4(&uStack00000060,uVar18,uVar22,uVar20);
  in_stack_000000b8 = in_stack_00000068;
  uStack000000b0 = uStack00000060;
  fVar13 = (float)func_0x00bce3a0(&uStack000000b0,0);
  iVar7 = unaff_r4[0x122];
  *(undefined1 *)(unaff_r4 + 0x124) = 1;
  unaff_r4[0x122] = unaff_r4[0x123];
  fVar12 = _UNK_00855520;
  unaff_r4[0x123] = iVar7;
  iVar7 = func_0x00855534();
  bVar1 = fVar12 <= fVar13;
  unaff_r4[0x125] = iVar7;
  iVar7 = unaff_r4[0x122];
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar7 + 0x38) = uVar2;
  *(uint *)(iVar7 + 0x3c) = uVar3;
  *(int *)(iVar7 + 0x40) = iVar19;
  iVar7 = *unaff_r9;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar7 + 0x2c) = uVar5;
  *(undefined4 *)(iVar7 + 0x30) = uVar6;
  *(uint *)(iVar7 + 0x34) = uVar4;
  uVar17 = uVar4;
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
    piVar10 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00855528 + 0x8552dc),2);
    uStack000000a0 = CONCAT31(uStack000000a0._1_3_,bVar1);
    iVar9 = func_0x007add8c(**(undefined4 **)(_UNK_0085552c + 0x8552f8),&uStack000000a0);
    if (piVar10 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar9 != 0) &&
       (iVar19 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar10 + 0x20)), iVar19 == 0)) {
      uVar22 = func_0x007a0dd8();
      func_0x0079f670(uVar22,0,0);
    }
    if (piVar10[3] == 0) {
      uVar22 = func_0x007a068c();
      func_0x0079f670(uVar22,0,0);
    }
    piVar10[4] = iVar9;
    iVar9 = *unaff_r9;
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000068 = *(int *)(iVar9 + 0x1c);
    uStack00000060 = *(undefined8 *)(iVar9 + 0x14);
    iVar9 = func_0x007add8c(**(undefined4 **)(_UNK_00855530 + 0x855388),&uStack00000060);
    if ((iVar9 != 0) &&
       (iVar19 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar10 + 0x20)), iVar19 == 0)) {
      uVar22 = func_0x007a0dd8();
      func_0x0079f670(uVar22,0,0);
    }
    if ((uint)piVar10[3] < 2) {
      uVar22 = func_0x007a068c();
      func_0x0079f670(uVar22,0,0);
    }
    piVar10[5] = iVar9;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar7,0x20f,piVar10,0);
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


