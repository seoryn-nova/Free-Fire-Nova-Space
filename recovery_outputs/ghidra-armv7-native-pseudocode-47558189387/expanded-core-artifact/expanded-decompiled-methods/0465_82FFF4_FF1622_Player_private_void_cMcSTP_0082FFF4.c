/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82FFF4
 * Type: Player
 * IL2CPP signature: private void cMcSTP]() { }
 * Ghidra function: FF1622_Player_private_void_cMcSTP_0082FFF4
 * Function entry: 0082fff4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_cMcSTP_0082FFF4(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r5;
  undefined1 uVar10;
  undefined8 *unaff_r8;
  int iVar11;
  undefined4 uVar12;
  bool in_ZR;
  uint uStack00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined1 uStack00000078;
  
  if (!in_ZR) {
    piVar2 = *(int **)(_UNK_00830f9c + 0x830008);
    *(int *)(in_stack_00000044 + 0x458) = param_2;
    iVar3 = *piVar2;
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      param_2 = *(int *)(in_stack_00000044 + 0x458);
      iVar3 = **(int **)(_UNK_0083100c + 0x830038);
    }
    if (param_2 == 3) {
      if (((*(byte *)(**(int **)(_UNK_00831f1c + 0x83120c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00831f1c + 0x83120c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00831f20 + 0x831234));
      uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00831f24 + 0x83124c),0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_00832268 + 0x831278),uVar4,0);
      piVar2 = *(int **)(_UNK_0083226c + 0x831290);
LAB_0083128c:
      iVar9 = *piVar2;
    }
    else {
      if (param_2 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00831010 + 0x830058) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00831010 + 0x830058) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00831014 + 0x830080));
        uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00831018 + 0x830098),0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_0083101c + 0x8300c4),uVar4,0);
        piVar2 = *(int **)(&LAB_008300dc + _UNK_00831020);
        goto LAB_0083128c;
      }
      iVar9 = **(int **)(iVar3 + 0x5c);
      iVar3 = iVar9;
    }
    if (((*(byte *)(**(int **)(_UNK_00832270 + 0x8312c4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00832270 + 0x8312c4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00832274 + 0x8312fc),4);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar7 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar7 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (piVar2[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar7 = _UNK_00832278;
    piVar2[4] = iVar3;
    uStack00000060 = 0;
    iVar3 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x83137c),&uStack00000060);
    if ((iVar3 != 0) && (iVar7 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar7 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if ((uint)piVar2[3] < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar2[5] = iVar3;
    if ((iVar9 != 0) && (iVar3 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if ((uint)piVar2[3] < 3) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = _FF1622_Player_public_bool_IsGrounded_0083227C;
    piVar2[6] = iVar9;
    uStack00000048 = 9;
    iVar3 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x83143c),&uStack00000048);
    if ((iVar3 != 0) && (iVar9 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar9 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if ((uint)piVar2[3] < 4) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar2[7] = iVar3;
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar6,0x216,piVar2,0);
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x020903f4();
  if (((*(byte *)(**(int **)(_UNK_00831030 + 0x830198) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831030 + 0x830198) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x00bcdfc8(iVar3,0,0);
  if (iVar9 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831034 + 0x8301d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x011dc554(0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
    uVar4 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    uVar4 = func_0x00d3ed8c(iVar3,0);
  }
  uVar5 = func_0x00d3ee2c(iVar3,0);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x0119da60(iVar9,uVar4,uVar5,0);
  if (((*(byte *)(**(int **)(_UNK_008311fc + 0x830280) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008311fc + 0x830280) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x00bcdfc8(piVar2,0,0);
  if (iVar9 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00831294 + 0x8302c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(piVar2,iVar3,0);
  if (iVar3 != 0) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
    iVar3 = func_0x00d3ed8c(0,0);
    func_0x0079f71c(0);
  }
  else {
    iVar3 = func_0x00d3ed8c(piVar2,0);
  }
  iVar9 = func_0x00d3ee2c(piVar2,0);
  if (iVar3 == 2) {
    piVar1 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(**(int **)(_UNK_008312a0 + 0x8303d4) + 0xb8);
      if (uVar8 <= *(byte *)(*piVar2 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar2 + 100) + uVar8 * 4 + -4) !=
            **(int **)(_UNK_008312a0 + 0x8303d4)) {
          piVar2 = (int *)0x0;
        }
        piVar1 = piVar2;
      }
    }
    piVar2 = piVar1;
    if (((*(byte *)(**(int **)(_UNK_008312a4 + 0x830408) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008312a4 + 0x830408) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x00bcdf38(piVar2,0,0);
    if (iVar6 == 1) {
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x0167af84(piVar2,0);
      if ((0 < iVar6) && (*(int *)(in_stack_00000044 + 0x204) != 0)) {
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x01676cd8(piVar2,0);
        if (iVar6 == 3) {
          if (((*(byte *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008312a8 + 0x83049c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_008314b0 + 0x8304c4));
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00e7606c(iVar6,0);
        }
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        goto LAB_00830560;
      }
    }
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0280a20c(piVar2,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar3,0,0);
    uStack00000060 = 2;
    uVar4 = func_0x007add8c(**(undefined4 **)(_UNK_008314b8 + 0x8305d0),&uStack00000060);
    uStack00000048 = iVar9;
    uVar5 = func_0x007add8c(**(undefined4 **)(_UNK_008314bc + 0x8305ec),&uStack00000048);
    if (((*(byte *)(**(int **)(_UNK_008314c0 + 0x830600) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008314c0 + 0x830600) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027ab8fc(**(undefined4 **)(_UNK_008314c4 + 0x830634),uVar4,uVar5,0);
    if (((*(byte *)(**(int **)(_UNK_00831634 + 0x830648) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00831634 + 0x830648) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    goto LAB_0082f46c;
  }
  iVar6 = func_0x00e8c630(iVar3,0);
  if (iVar6 == 1) {
    if (piVar2 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(**(int **)(_UNK_008314b4 + 0x83052c) + 0xb8);
      if ((uVar8 <= *(byte *)(*piVar2 + 0xb8)) &&
         (*(int *)(*(int *)(*piVar2 + 100) + uVar8 * 4 + -4) == **(int **)(_UNK_008314b4 + 0x83052c)
         )) goto LAB_00830560;
    }
    piVar2 = (int *)0x0;
    func_0x0079f71c(0);
LAB_00830560:
    uStack00000040 = func_0x01676cd8(piVar2,0);
  }
  else {
    uStack00000040 = 0x14;
    if (iVar3 == 0x18) {
      if (piVar2 == (int *)0x0) {
LAB_008306d0:
        piVar2 = (int *)0x0;
        func_0x0079f71c(0);
      }
      else {
        uVar8 = (uint)*(byte *)(**(int **)(_UNK_00831638 + 0x8306ac) + 0xb8);
        if ((*(byte *)(*piVar2 + 0xb8) < uVar8) ||
           (*(int *)(*(int *)(*piVar2 + 100) + uVar8 * 4 + -4) !=
            **(int **)(_UNK_00831638 + 0x8306ac))) goto LAB_008306d0;
      }
      func_0x0169c3c0(piVar2,1,0);
    }
  }
  iVar6 = func_0x0082d2f4(in_stack_00000044);
  if ((((iVar6 == 0) && (iVar6 = func_0x00808a58(in_stack_00000044), iVar6 == 0)) &&
      (iVar6 = func_0x00835c18(in_stack_00000044), iVar6 == 0)) &&
     ((iVar6 = func_0x00812078(in_stack_00000044), iVar6 == 0 &&
      (iVar6 = func_0x0082d690(in_stack_00000044), iVar6 == 0)))) {
    iVar6 = func_0x00835ca4(in_stack_00000044);
    if ((iVar6 == 1) &&
       (((*(int *)(in_stack_00000044 + 0x26c) != iVar3 ||
         (*(int *)(in_stack_00000044 + 0x270) != iVar9)) ||
        (*(byte *)(in_stack_00000044 + 0x274) != uStack00000040)))) {
      iVar6 = *(int *)(in_stack_00000044 + 0x278);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0d0(&uStack00000060,iVar6,**(undefined4 **)(_UNK_008317a0 + 0x8307b0));
      *unaff_r8 = CONCAT44(in_stack_00000064,uStack00000060);
      unaff_r8[1] = CONCAT44(in_stack_0000006c,in_stack_00000068);
      do {
        iVar6 = func_0x0216deb4();
        if (iVar6 == 0) {
          func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00832504 + 0x8316d4));
          iVar6 = func_0x007ade20(**(undefined4 **)(iRam00833874 + 0x83366c));
          func_0x00c30234(iVar6,0);
          iVar7 = *(int *)(in_stack_00000044 + 0x26c);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
            iVar11 = *(int *)(in_stack_00000044 + 0x270);
            iRam00000008 = iVar7;
            func_0x0079f71c(0);
            uVar10 = *(undefined1 *)(in_stack_00000044 + 0x274);
            iRam0000000c = iVar11;
            func_0x0079f71c(0);
          }
          else {
            *(int *)(iVar6 + 8) = iVar7;
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(in_stack_00000044 + 0x270);
            uVar10 = *(undefined1 *)(in_stack_00000044 + 0x274);
          }
          *(undefined1 *)(iVar6 + 0x10) = uVar10;
          uVar4 = *(undefined4 *)(in_stack_00000044 + 0x28c);
          uVar5 = *(undefined4 *)(in_stack_00000044 + 0x290);
          uVar12 = *(undefined4 *)(in_stack_00000044 + 0x294);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar6 + 0x14) = uVar4;
          *(undefined4 *)(iVar6 + 0x18) = uVar5;
          *(undefined4 *)(iVar6 + 0x1c) = uVar12;
          iVar7 = *(int *)(in_stack_00000044 + 0x278);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce238(iVar7,iVar6,**(undefined4 **)(iRam00833878 + 0x833730));
          goto LAB_00833738;
        }
        iVar6 = func_0x0216df8c();
        if (iVar6 == 0) {
          func_0x0079f71c(0);
          iVar7 = iRam00000008;
          func_0x0079f71c(0);
          iVar11 = iRam0000000c;
          func_0x0079f71c(0);
        }
        else {
          iVar7 = *(int *)(iVar6 + 8);
          iVar11 = *(int *)(iVar6 + 0xc);
        }
      } while (((*(int *)(in_stack_00000044 + 0x26c) != iVar7) ||
               (*(int *)(in_stack_00000044 + 0x270) != iVar11)) ||
              (*(char *)(in_stack_00000044 + 0x274) != *(char *)(iVar6 + 0x10)));
      func_0x0216dd40(&uStack00000078,**(undefined4 **)(_UNK_00831804 + 0x830888));
    }
LAB_00833738:
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c();
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x02812ee8(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack00000060,iVar6,0);
    func_0x00835d4c(in_stack_00000044,iVar3,iVar9,uStack00000040);
  }
LAB_0082f46c:
  return;
}


