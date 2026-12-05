/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x832BE8
 * Type: Player
 * IL2CPP signature: protected void `x]WWGp(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_protected_void_x_WWGp_00832BE8
 * Function entry: 00832be8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_x_WWGp_00832BE8(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r5;
  undefined1 uVar10;
  int iVar11;
  undefined8 *unaff_r8;
  int iVar12;
  undefined4 uVar13;
  uint uStack00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined1 uStack00000078;
  
  func_0x0079f71c();
  iVar4 = func_0x0280a20c();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x02090a88(iVar4,**(undefined4 **)(iRam0083383c + 0x832c18));
  if (((*(byte *)(**(int **)(iRam00833840 + 0x832c30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00833840 + 0x832c30) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(iVar4,0,0);
  if (iVar5 == 1) {
    *(undefined4 *)(in_stack_00000044 + 0x26c) = 0x5d;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    bVar1 = *(byte *)(iVar4 + 0x18);
    piVar6 = *(int **)(iRam00833844 + 0x832c94);
    *(int *)(in_stack_00000044 + 0x2d4) = iVar4;
    *(uint *)(in_stack_00000044 + 0x270) = (uint)bVar1;
    if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00833848 + 0x832cd4),1);
    uStack00000060 = 0x10;
    iVar5 = func_0x007add8c(**(undefined4 **)(iRam0083384c + 0x832cf4),&uStack00000060);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar5 != 0) && (iVar7 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)
       ) {
      uVar8 = func_0x007a0dd8();
      func_0x0079f670(uVar8,0,0);
    }
    if (piVar6[3] == 0) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
    }
    piVar6[4] = iVar5;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x33,piVar6,0);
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
    uVar8 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    uVar8 = func_0x00d3ed8c(iVar4,0);
  }
  uVar3 = func_0x00d3ee2c(iVar4,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar6 = (int *)func_0x0119da60(iVar5,uVar8,uVar3,0);
  if (((*(byte *)(**(int **)(_UNK_008311fc + 0x830280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008311fc + 0x830280) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdfc8(piVar6,0,0);
  if (iVar5 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00bcdf38(piVar6,iVar4,0);
  if (iVar4 != 0) {
    return;
  }
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
    iVar4 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar4 = func_0x00d3ed8c(piVar6,0);
  }
  iVar5 = func_0x00d3ee2c(piVar6,0);
  if (iVar4 == 2) {
    piVar2 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      uVar9 = (uint)*(byte *)(**(int **)(_UNK_008312a0 + 0x8303d4) + 0xb8);
      if (uVar9 <= *(byte *)(*piVar6 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar6 + 100) + uVar9 * 4 + -4) !=
            **(int **)(_UNK_008312a0 + 0x8303d4)) {
          piVar6 = (int *)0x0;
        }
        piVar2 = piVar6;
      }
    }
    piVar6 = piVar2;
    if (((*(byte *)(**(int **)(_UNK_008312a4 + 0x830408) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008312a4 + 0x830408) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x00bcdf38(piVar6,0,0);
    if (iVar7 == 1) {
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar7 = func_0x0167af84(piVar6,0);
      if ((0 < iVar7) && (*(int *)(in_stack_00000044 + 0x204) != 0)) {
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01676cd8(piVar6,0);
        if (iVar7 == 3) {
          if (((*(byte *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x01d154c8(**(undefined4 **)(_UNK_008314b0 + 0x8304c4));
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e7606c(iVar7,0);
        }
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        goto LAB_00830560;
      }
    }
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0280a20c(piVar6,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar4,0,0);
    uStack00000060 = 2;
    uVar8 = func_0x007add8c(**(undefined4 **)(_UNK_008314b8 + 0x8305d0),&uStack00000060);
    uStack00000048 = iVar5;
    uVar3 = func_0x007add8c(**(undefined4 **)(_UNK_008314bc + 0x8305ec),&uStack00000048);
    if (((*(byte *)(**(int **)(_UNK_008314c0 + 0x830600) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008314c0 + 0x830600) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar8 = func_0x027ab8fc(**(undefined4 **)(_UNK_008314c4 + 0x830634),uVar8,uVar3,0);
    if (((*(byte *)(**(int **)(_UNK_00831634 + 0x830648) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00831634 + 0x830648) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar8,0);
    goto LAB_0082f46c;
  }
  iVar7 = func_0x00e8c630(iVar4,0);
  if (iVar7 == 1) {
    if (piVar6 != (int *)0x0) {
      uVar9 = (uint)*(byte *)(**(int **)(_UNK_008314b4 + 0x83052c) + 0xb8);
      if ((uVar9 <= *(byte *)(*piVar6 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar6 + 100) + uVar9 * 4 + -4) == **(int **)(_UNK_008314b4 + 0x83052c)
         )) goto LAB_00830560;
    }
    piVar6 = (int *)0x0;
    func_0x0079f71c(0);
LAB_00830560:
    uStack00000040 = func_0x01676cd8(piVar6,0);
  }
  else {
    uStack00000040 = 0x14;
    if (iVar4 == 0x18) {
      if (piVar6 == (int *)0x0) {
LAB_008306d0:
        piVar6 = (int *)0x0;
        func_0x0079f71c(0);
      }
      else {
        uVar9 = (uint)*(byte *)(**(int **)(_UNK_00831638 + 0x8306ac) + 0xb8);
        if ((*(byte *)(*piVar6 + 0xb8) < uVar9) ||
           (*(int *)(*(int *)(*piVar6 + 100) + uVar9 * 4 + -4) !=
            **(int **)(_UNK_00831638 + 0x8306ac))) goto LAB_008306d0;
      }
      func_0x0169c3c0(piVar6,1,0);
    }
  }
  iVar7 = func_0x0082d2f4(in_stack_00000044);
  if ((((iVar7 == 0) && (iVar7 = func_0x00808a58(in_stack_00000044), iVar7 == 0)) &&
      (iVar7 = func_0x00835c18(in_stack_00000044), iVar7 == 0)) &&
     ((iVar7 = func_0x00812078(in_stack_00000044), iVar7 == 0 &&
      (iVar7 = func_0x0082d690(in_stack_00000044), iVar7 == 0)))) {
    iVar7 = func_0x00835ca4(in_stack_00000044);
    if ((iVar7 == 1) &&
       (((*(int *)(in_stack_00000044 + 0x26c) != iVar4 ||
         (*(int *)(in_stack_00000044 + 0x270) != iVar5)) ||
        (*(byte *)(in_stack_00000044 + 0x274) != uStack00000040)))) {
      iVar7 = *(int *)(in_stack_00000044 + 0x278);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0d0(&uStack00000060,iVar7,**(undefined4 **)(_UNK_008317a0 + 0x8307b0));
      *unaff_r8 = CONCAT44(in_stack_00000064,uStack00000060);
      unaff_r8[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
      do {
        iVar7 = func_0x0216deb4();
        if (iVar7 == 0) {
          func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00832504 + 0x8316d4));
          iVar7 = func_0x007ade20(**(undefined4 **)(iRam00833874 + 0x83366c));
          func_0x00c30234(iVar7,0);
          iVar11 = *(int *)(in_stack_00000044 + 0x26c);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
            iVar12 = *(int *)(in_stack_00000044 + 0x270);
            iRam00000008 = iVar11;
            func_0x0079f71c(0);
            uVar10 = *(undefined1 *)(in_stack_00000044 + 0x274);
            iRam0000000c = iVar12;
            func_0x0079f71c(0);
          }
          else {
            *(int *)(iVar7 + 8) = iVar11;
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(in_stack_00000044 + 0x270);
            uVar10 = *(undefined1 *)(in_stack_00000044 + 0x274);
          }
          *(undefined1 *)(iVar7 + 0x10) = uVar10;
          uVar8 = *(undefined4 *)(in_stack_00000044 + 0x28c);
          uVar3 = *(undefined4 *)(in_stack_00000044 + 0x290);
          uVar13 = *(undefined4 *)(in_stack_00000044 + 0x294);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar7 + 0x14) = uVar8;
          *(undefined4 *)(iVar7 + 0x18) = uVar3;
          *(undefined4 *)(iVar7 + 0x1c) = uVar13;
          iVar11 = *(int *)(in_stack_00000044 + 0x278);
          if (iVar11 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce238(iVar11,iVar7,**(undefined4 **)(iRam00833878 + 0x833730));
          goto LAB_00833738;
        }
        iVar7 = func_0x0216df8c();
        if (iVar7 == 0) {
          func_0x0079f71c(0);
          iVar11 = iRam00000008;
          func_0x0079f71c(0);
          iVar12 = iRam0000000c;
          func_0x0079f71c(0);
        }
        else {
          iVar11 = *(int *)(iVar7 + 8);
          iVar12 = *(int *)(iVar7 + 0xc);
        }
      } while (((*(int *)(in_stack_00000044 + 0x26c) != iVar11) ||
               (*(int *)(in_stack_00000044 + 0x270) != iVar12)) ||
              (*(char *)(in_stack_00000044 + 0x274) != *(char *)(iVar7 + 0x10)));
      func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00831804 + 0x830888));
    }
LAB_00833738:
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x0280a20c();
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x02812ee8(iVar7,0);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000060,iVar7,0);
    func_0x00835d4c(in_stack_00000044,iVar4,iVar5,uStack00000040);
  }
LAB_0082f46c:
  return;
}


