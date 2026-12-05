/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x832CCC
 * Type: Player
 * IL2CPP signature: public bool get_IsPlayingCustomAnimation() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsPlayingCustomAnimation_00832CCC
 * Function entry: 00832ccc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsPlayingCustomAnimation_00832CCC(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r5;
  int unaff_r6;
  undefined1 uVar9;
  int iVar10;
  undefined8 *unaff_r8;
  int iVar11;
  undefined4 uVar12;
  uint uStack00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined1 uStack00000078;
  
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(param_1 + 0x832cd4));
  uStack00000060 = 0x10;
  iVar5 = func_0x007add8c(**(undefined4 **)(iRam0083384c + 0x832cf4),&uStack00000060);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar5 != 0) && (iVar6 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if (piVar4[3] == 0) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  piVar4[4] = iVar5;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_00831030 + 0x830198) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831030 + 0x830198) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdfc8(iVar5,0,0);
  if (iVar6 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x011dc554(0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
    uVar7 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    uVar7 = func_0x00d3ed8c(iVar5,0);
  }
  uVar2 = func_0x00d3ee2c(iVar5,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)func_0x0119da60(iVar6,uVar7,uVar2,0);
  if (((*(byte *)(**(int **)(_UNK_008311fc + 0x830280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008311fc + 0x830280) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x00bcdfc8(piVar4,0,0);
  if (iVar6 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(piVar4,iVar5,0);
  if (iVar5 != 0) {
    return;
  }
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
    iVar5 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar5 = func_0x00d3ed8c(piVar4,0);
  }
  iVar6 = func_0x00d3ee2c(piVar4,0);
  if (iVar5 == 2) {
    piVar1 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(**(int **)(_UNK_008312a0 + 0x8303d4) + 0xb8);
      if (uVar8 <= *(byte *)(*piVar4 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
            **(int **)(_UNK_008312a0 + 0x8303d4)) {
          piVar4 = (int *)0x0;
        }
        piVar1 = piVar4;
      }
    }
    piVar4 = piVar1;
    if (((*(byte *)(**(int **)(_UNK_008312a4 + 0x830408) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008312a4 + 0x830408) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(piVar4,0,0);
    if (iVar3 == 1) {
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x0167af84(piVar4,0);
      if ((0 < iVar3) && (*(int *)(in_stack_00000044 + 0x204) != 0)) {
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x01676cd8(piVar4,0);
        if (iVar3 == 3) {
          if (((*(byte *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x01d154c8(**(undefined4 **)(_UNK_008314b0 + 0x8304c4));
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e7606c(iVar3,0);
        }
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        goto LAB_00830560;
      }
    }
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0280a20c(piVar4,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar5,0,0);
    uStack00000060 = 2;
    uVar7 = func_0x007add8c(**(undefined4 **)(_UNK_008314b8 + 0x8305d0),&uStack00000060);
    uStack00000048 = iVar6;
    uVar2 = func_0x007add8c(**(undefined4 **)(_UNK_008314bc + 0x8305ec),&uStack00000048);
    if (((*(byte *)(**(int **)(_UNK_008314c0 + 0x830600) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008314c0 + 0x830600) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar7 = func_0x027ab8fc(**(undefined4 **)(_UNK_008314c4 + 0x830634),uVar7,uVar2,0);
    if (((*(byte *)(**(int **)(_UNK_00831634 + 0x830648) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00831634 + 0x830648) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar7,0);
    goto LAB_0082f46c;
  }
  iVar3 = func_0x00e8c630(iVar5,0);
  if (iVar3 == 1) {
    if (piVar4 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(**(int **)(_UNK_008314b4 + 0x83052c) + 0xb8);
      if ((uVar8 <= *(byte *)(*piVar4 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) == **(int **)(_UNK_008314b4 + 0x83052c)
         )) goto LAB_00830560;
    }
    piVar4 = (int *)0x0;
    func_0x0079f71c(0);
LAB_00830560:
    uStack00000040 = func_0x01676cd8(piVar4,0);
  }
  else {
    uStack00000040 = 0x14;
    if (iVar5 == 0x18) {
      if (piVar4 == (int *)0x0) {
LAB_008306d0:
        piVar4 = (int *)0x0;
        func_0x0079f71c(0);
      }
      else {
        uVar8 = (uint)*(byte *)(**(int **)(_UNK_00831638 + 0x8306ac) + 0xb8);
        if ((*(byte *)(*piVar4 + 0xb8) < uVar8) ||
           (*(int *)(*(int *)(*piVar4 + 100) + uVar8 * 4 + -4) !=
            **(int **)(_UNK_00831638 + 0x8306ac))) goto LAB_008306d0;
      }
      func_0x0169c3c0(piVar4,1,0);
    }
  }
  iVar3 = func_0x0082d2f4(in_stack_00000044);
  if ((((iVar3 == 0) && (iVar3 = func_0x00808a58(in_stack_00000044), iVar3 == 0)) &&
      (iVar3 = func_0x00835c18(in_stack_00000044), iVar3 == 0)) &&
     ((iVar3 = func_0x00812078(in_stack_00000044), iVar3 == 0 &&
      (iVar3 = func_0x0082d690(in_stack_00000044), iVar3 == 0)))) {
    iVar3 = func_0x00835ca4(in_stack_00000044);
    if ((iVar3 == 1) &&
       (((*(int *)(in_stack_00000044 + 0x26c) != iVar5 ||
         (*(int *)(in_stack_00000044 + 0x270) != iVar6)) ||
        (*(byte *)(in_stack_00000044 + 0x274) != uStack00000040)))) {
      iVar3 = *(int *)(in_stack_00000044 + 0x278);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0d0(&uStack00000060,iVar3,**(undefined4 **)(_UNK_008317a0 + 0x8307b0));
      *unaff_r8 = CONCAT44(in_stack_00000064,uStack00000060);
      unaff_r8[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
      do {
        iVar3 = func_0x0216deb4();
        if (iVar3 == 0) {
          func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00832504 + 0x8316d4));
          iVar3 = func_0x007ade20(**(undefined4 **)(iRam00833874 + 0x83366c));
          func_0x00c30234(iVar3,0);
          iVar10 = *(int *)(in_stack_00000044 + 0x26c);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
            iVar11 = *(int *)(in_stack_00000044 + 0x270);
            iRam00000008 = iVar10;
            func_0x0079f71c(0);
            uVar9 = *(undefined1 *)(in_stack_00000044 + 0x274);
            iRam0000000c = iVar11;
            func_0x0079f71c(0);
          }
          else {
            *(int *)(iVar3 + 8) = iVar10;
            *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(in_stack_00000044 + 0x270);
            uVar9 = *(undefined1 *)(in_stack_00000044 + 0x274);
          }
          *(undefined1 *)(iVar3 + 0x10) = uVar9;
          uVar7 = *(undefined4 *)(in_stack_00000044 + 0x28c);
          uVar2 = *(undefined4 *)(in_stack_00000044 + 0x290);
          uVar12 = *(undefined4 *)(in_stack_00000044 + 0x294);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar3 + 0x14) = uVar7;
          *(undefined4 *)(iVar3 + 0x18) = uVar2;
          *(undefined4 *)(iVar3 + 0x1c) = uVar12;
          iVar10 = *(int *)(in_stack_00000044 + 0x278);
          if (iVar10 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce238(iVar10,iVar3,**(undefined4 **)(iRam00833878 + 0x833730));
          goto LAB_00833738;
        }
        iVar3 = func_0x0216df8c();
        if (iVar3 == 0) {
          func_0x0079f71c(0);
          iVar10 = iRam00000008;
          func_0x0079f71c(0);
          iVar11 = iRam0000000c;
          func_0x0079f71c(0);
        }
        else {
          iVar10 = *(int *)(iVar3 + 8);
          iVar11 = *(int *)(iVar3 + 0xc);
        }
      } while (((*(int *)(in_stack_00000044 + 0x26c) != iVar10) ||
               (*(int *)(in_stack_00000044 + 0x270) != iVar11)) ||
              (*(char *)(in_stack_00000044 + 0x274) != *(char *)(iVar3 + 0x10)));
      func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00831804 + 0x830888));
    }
LAB_00833738:
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0280a20c();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(iVar3,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000060,iVar3,0);
    func_0x00835d4c(in_stack_00000044,iVar5,iVar6,uStack00000040);
  }
LAB_0082f46c:
  return;
}


