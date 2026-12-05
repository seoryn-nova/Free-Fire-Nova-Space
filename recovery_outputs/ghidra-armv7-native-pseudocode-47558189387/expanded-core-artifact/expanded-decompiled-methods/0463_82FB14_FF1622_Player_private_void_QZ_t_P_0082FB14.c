/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82FB14
 * Type: Player
 * IL2CPP signature: private void ]QZ[t}P(BaseLevelObject AhM|fg) { }
 * Ghidra function: FF1622_Player_private_void_QZ_t_P_0082FB14
 * Function entry: 0082fb14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_QZ_t_P_0082FB14(void)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r5;
  undefined1 uVar12;
  int iVar13;
  undefined8 *unaff_r8;
  int unaff_r10;
  int iVar14;
  undefined4 uVar15;
  uint uStack00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  undefined4 uStack00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined1 uStack00000078;
  
  func_0x0169e47c();
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x009fab20();
  if (((*(byte *)(**(int **)(_UNK_008308c0 + 0x82fb70) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008308c0 + 0x82fb70) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(iVar4,0,0);
  if (iVar5 == 1) {
    func_0x01f6d938(&uStack00000060,in_stack_00000044,0);
    fVar2 = in_stack_00000064;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack00000048,iVar4,0);
    fVar1 = in_stack_0000004c;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    fVar6 = (float)func_0x00833dec(iVar4);
    iVar4 = **(int **)(_UNK_00830bf8 + 0x82fc08);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00830bfc + 0x82fc30);
    }
    if (fVar6 - *(float *)(*(int *)(iVar4 + 0x5c) + 0xa68) < fVar2 - fVar1) {
      iVar4 = *(int *)(in_stack_00000044 + 0x3b0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar4);
      if (unaff_r10 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0169e4c8();
      if (((*(byte *)(**(int **)(_UNK_00830c04 + 0x82fcac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00830c04 + 0x82fcac) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011c1d94(0);
      piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00830c08 + 0x82fce8),1);
      uStack00000060 = CONCAT31(uStack00000060._1_3_,1);
      iVar5 = func_0x007add8c(**(undefined4 **)(_UNK_00830c0c + 0x82fd04),&uStack00000060);
      if (piVar7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar5 != 0) &&
         (iVar8 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar7 + 0x20)), iVar8 == 0)) {
        uVar9 = func_0x007a0dd8();
        func_0x0079f670(uVar9,0,0);
      }
      if (piVar7[3] == 0) {
        uVar9 = func_0x007a068c();
        func_0x0079f670(uVar9,0,0);
      }
      piVar7[4] = iVar5;
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar4,0x309,piVar7,0);
    }
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_00831030 + 0x830198) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831030 + 0x830198) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdfc8(iVar4,0,0);
  if (iVar5 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011dc554(0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
    uVar9 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    uVar9 = func_0x00d3ed8c(iVar4,0);
  }
  uVar10 = func_0x00d3ee2c(iVar4,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar7 = (int *)func_0x0119da60(iVar5,uVar9,uVar10,0);
  if (((*(byte *)(**(int **)(_UNK_008311fc + 0x830280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008311fc + 0x830280) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdfc8(piVar7,0,0);
  if (iVar5 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00bcdf38(piVar7,iVar4,0);
  if (iVar4 != 0) {
    return;
  }
  if (piVar7 == (int *)0x0) {
    func_0x0079f71c(0);
    iVar4 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar4 = func_0x00d3ed8c(piVar7,0);
  }
  iVar5 = func_0x00d3ee2c(piVar7,0);
  if (iVar4 == 2) {
    piVar3 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      uVar11 = (uint)*(byte *)(**(int **)(_UNK_008312a0 + 0x8303d4) + 0xb8);
      if (uVar11 <= *(byte *)(*piVar7 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar7 + 100) + uVar11 * 4 + -4) !=
            **(int **)(_UNK_008312a0 + 0x8303d4)) {
          piVar7 = (int *)0x0;
        }
        piVar3 = piVar7;
      }
    }
    piVar7 = piVar3;
    if (((*(byte *)(**(int **)(_UNK_008312a4 + 0x830408) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008312a4 + 0x830408) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x00bcdf38(piVar7,0,0);
    if (iVar8 == 1) {
      if (piVar7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x0167af84(piVar7,0);
      if ((0 < iVar8) && (*(int *)(in_stack_00000044 + 0x204) != 0)) {
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x01676cd8(piVar7,0);
        if (iVar8 == 3) {
          if (((*(byte *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x01d154c8(**(undefined4 **)(_UNK_008314b0 + 0x8304c4));
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e7606c(iVar8,0);
        }
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        goto LAB_00830560;
      }
    }
    if (piVar7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0280a20c(piVar7,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar4,0,0);
    uStack00000060 = 2;
    uVar9 = func_0x007add8c(**(undefined4 **)(_UNK_008314b8 + 0x8305d0),&uStack00000060);
    uStack00000048 = iVar5;
    uVar10 = func_0x007add8c(**(undefined4 **)(_UNK_008314bc + 0x8305ec),&uStack00000048);
    if (((*(byte *)(**(int **)(_UNK_008314c0 + 0x830600) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008314c0 + 0x830600) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar9 = func_0x027ab8fc(**(undefined4 **)(_UNK_008314c4 + 0x830634),uVar9,uVar10,0);
    if (((*(byte *)(**(int **)(_UNK_00831634 + 0x830648) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00831634 + 0x830648) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar9,0);
    goto LAB_0082f46c;
  }
  iVar8 = func_0x00e8c630(iVar4,0);
  if (iVar8 == 1) {
    if (piVar7 != (int *)0x0) {
      uVar11 = (uint)*(byte *)(**(int **)(_UNK_008314b4 + 0x83052c) + 0xb8);
      if ((uVar11 <= *(byte *)(*piVar7 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar7 + 100) + uVar11 * 4 + -4) ==
          **(int **)(_UNK_008314b4 + 0x83052c))) goto LAB_00830560;
    }
    piVar7 = (int *)0x0;
    func_0x0079f71c(0);
LAB_00830560:
    uStack00000040 = func_0x01676cd8(piVar7,0);
  }
  else {
    uStack00000040 = 0x14;
    if (iVar4 == 0x18) {
      if (piVar7 == (int *)0x0) {
LAB_008306d0:
        piVar7 = (int *)0x0;
        func_0x0079f71c(0);
      }
      else {
        uVar11 = (uint)*(byte *)(**(int **)(_UNK_00831638 + 0x8306ac) + 0xb8);
        if ((*(byte *)(*piVar7 + 0xb8) < uVar11) ||
           (*(int *)(*(int *)(*piVar7 + 100) + uVar11 * 4 + -4) !=
            **(int **)(_UNK_00831638 + 0x8306ac))) goto LAB_008306d0;
      }
      func_0x0169c3c0(piVar7,1,0);
    }
  }
  iVar8 = func_0x0082d2f4(in_stack_00000044);
  if ((((iVar8 == 0) && (iVar8 = func_0x00808a58(in_stack_00000044), iVar8 == 0)) &&
      (iVar8 = func_0x00835c18(in_stack_00000044), iVar8 == 0)) &&
     ((iVar8 = func_0x00812078(in_stack_00000044), iVar8 == 0 &&
      (iVar8 = func_0x0082d690(in_stack_00000044), iVar8 == 0)))) {
    iVar8 = func_0x00835ca4(in_stack_00000044);
    if ((iVar8 == 1) &&
       (((*(int *)(in_stack_00000044 + 0x26c) != iVar4 ||
         (*(int *)(in_stack_00000044 + 0x270) != iVar5)) ||
        (*(byte *)(in_stack_00000044 + 0x274) != uStack00000040)))) {
      iVar8 = *(int *)(in_stack_00000044 + 0x278);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0d0(&uStack00000060,iVar8,**(undefined4 **)(_UNK_008317a0 + 0x8307b0));
      *unaff_r8 = CONCAT44(in_stack_00000064,uStack00000060);
      unaff_r8[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
      do {
        iVar8 = func_0x0216deb4();
        if (iVar8 == 0) {
          func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00832504 + 0x8316d4));
          iVar8 = func_0x007ade20(**(undefined4 **)(iRam00833874 + 0x83366c));
          func_0x00c30234(iVar8,0);
          iVar13 = *(int *)(in_stack_00000044 + 0x26c);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
            iVar14 = *(int *)(in_stack_00000044 + 0x270);
            iRam00000008 = iVar13;
            func_0x0079f71c(0);
            uVar12 = *(undefined1 *)(in_stack_00000044 + 0x274);
            iRam0000000c = iVar14;
            func_0x0079f71c(0);
          }
          else {
            *(int *)(iVar8 + 8) = iVar13;
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(in_stack_00000044 + 0x270);
            uVar12 = *(undefined1 *)(in_stack_00000044 + 0x274);
          }
          *(undefined1 *)(iVar8 + 0x10) = uVar12;
          uVar9 = *(undefined4 *)(in_stack_00000044 + 0x28c);
          uVar10 = *(undefined4 *)(in_stack_00000044 + 0x290);
          uVar15 = *(undefined4 *)(in_stack_00000044 + 0x294);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar8 + 0x14) = uVar9;
          *(undefined4 *)(iVar8 + 0x18) = uVar10;
          *(undefined4 *)(iVar8 + 0x1c) = uVar15;
          iVar13 = *(int *)(in_stack_00000044 + 0x278);
          if (iVar13 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce238(iVar13,iVar8,**(undefined4 **)(iRam00833878 + 0x833730));
          goto LAB_00833738;
        }
        iVar8 = func_0x0216df8c();
        if (iVar8 == 0) {
          func_0x0079f71c(0);
          iVar13 = iRam00000008;
          func_0x0079f71c(0);
          iVar14 = iRam0000000c;
          func_0x0079f71c(0);
        }
        else {
          iVar13 = *(int *)(iVar8 + 8);
          iVar14 = *(int *)(iVar8 + 0xc);
        }
      } while (((*(int *)(in_stack_00000044 + 0x26c) != iVar13) ||
               (*(int *)(in_stack_00000044 + 0x270) != iVar14)) ||
              (*(char *)(in_stack_00000044 + 0x274) != *(char *)(iVar8 + 0x10)));
      func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00831804 + 0x830888));
    }
LAB_00833738:
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x0280a20c();
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x02812ee8(iVar8,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000060,iVar8,0);
    func_0x00835d4c(in_stack_00000044,iVar4,iVar5,uStack00000040);
  }
LAB_0082f46c:
  return;
}


