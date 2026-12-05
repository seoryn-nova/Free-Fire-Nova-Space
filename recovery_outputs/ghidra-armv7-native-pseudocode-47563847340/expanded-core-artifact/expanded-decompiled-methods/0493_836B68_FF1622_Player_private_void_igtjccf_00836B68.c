/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x836B68
 * Type: Player
 * IL2CPP signature: private void igtjccf(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_igtjccf_00836B68
 * Function entry: 00836b68
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_igtjccf_00836B68(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  int *piVar10;
  uint uVar11;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *puVar12;
  int *unaff_r10;
  undefined4 uVar13;
  undefined4 *puVar14;
  int unaff_r11;
  bool bVar15;
  undefined8 uVar16;
  undefined1 in_stack_0000001c;
  int in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  func_0x0197379c();
  if (((*(byte *)(**(int **)(iRam00837a44 + 0x836b7c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00837a44 + 0x836b7c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38();
  if ((iVar3 == 1) && (unaff_r4 != (int *)0x0)) {
    uVar8 = (uint)*(byte *)(**(int **)(iRam00837a48 + 0x836bc8) + 0xb8);
    if ((uVar8 <= *(byte *)(*unaff_r4 + 0xb8)) &&
       (*(int *)(*(int *)(*unaff_r4 + 100) + uVar8 * 4 + -4) == **(int **)(iRam00837a48 + 0x836bc8))
       ) {
      uVar4 = func_0x0280a20c();
      iVar9 = *unaff_r4;
      uVar11 = (uint)*(byte *)(iVar9 + 0xb8);
      iVar3 = **(int **)(iRam00837a4c + 0x836c0c);
      uVar8 = (uint)*(byte *)(iVar3 + 0xb8);
      if ((uVar11 < uVar8) || (*(int *)(*(int *)(iVar9 + 100) + uVar8 * 4 + -4) != iVar3)) {
        func_0x0079f71c(0);
        iVar9 = *unaff_r4;
        uVar11 = (uint)*(byte *)(iVar9 + 0xb8);
        iVar3 = **(int **)(iRam00837a50 + 0x836c48);
        uVar8 = (uint)*(byte *)(iVar3 + 0xb8);
      }
      piVar5 = (int *)0x0;
      if ((uVar8 <= uVar11) &&
         (piVar5 = unaff_r4, *(int *)(*(int *)(iVar9 + 100) + uVar8 * 4 + -4) != iVar3)) {
        piVar5 = (int *)0x0;
      }
      func_0x0197379c(piVar5,uVar4,**(undefined4 **)(iRam00837a54 + 0x836c80));
    }
  }
  *unaff_r8 = unaff_r9;
  *(undefined1 *)(unaff_r6 + 0x274) = in_stack_0000001c;
  *(int *)(unaff_r6 + 0x270) = in_stack_00000020;
  iVar3 = func_0x00809b00();
  if (iVar3 != 1) {
    return;
  }
  *(undefined1 *)(unaff_r6 + 0x298) = 1;
  iVar3 = *unaff_r8;
  if (0x4b < iVar3) {
    switch(iVar3) {
    case 0x5d:
      if (((*(byte *)(**(int **)(iRam0083712c + 0x836170) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0083712c + 0x836170) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837130 + 0x8361a8),1);
      uStack00000028 = 0x10;
      puVar1 = *(undefined4 **)(iRam00837134 + 0x8361c0);
      break;
    case 0x5e:
    case 0x5f:
    case 0x61:
    case 99:
    case 100:
      goto LAB_008364e4;
    case 0x60:
      piVar5 = (int *)0x0;
      if (unaff_r10 != (int *)0x0) {
        uVar8 = (uint)*(byte *)(**(int **)(iRam0083779c + 0x8367b0) + 0xb8);
        if ((uVar8 <= *(byte *)(*unaff_r10 + 0xb8)) &&
           (piVar5 = unaff_r10,
           *(int *)(*(int *)(*unaff_r10 + 100) + uVar8 * 4 + -4) !=
           **(int **)(iRam0083779c + 0x8367b0))) {
          piVar5 = (int *)0x0;
        }
      }
      if (((*(byte *)(**(int **)(iRam008377a0 + 0x8367e4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam008377a0 + 0x8367e4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdf38(piVar5,0,0);
      if (iVar3 != 1) {
        return;
      }
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      func_0x0168f214(piVar5,0);
      return;
    case 0x62:
      if (((*(byte *)(**(int **)(iRam00837814 + 0x836844) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00837814 + 0x836844) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837818 + 0x83687c),1);
      uStack00000028 = 0x12;
      puVar1 = *(undefined4 **)(iRam0083781c + 0x836894);
      break;
    case 0x65:
      if (*(char *)(unaff_r6 + 0x3c4) == '\0') {
        return;
      }
      if (((*(byte *)(**(int **)(iRam00837820 + 0x8368ac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00837820 + 0x8368ac) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837824 + 0x8368e4),1);
      uStack00000028 = 0x13;
      puVar1 = *(undefined4 **)(iRam00837828 + 0x8368fc);
      break;
    default:
      if (iVar3 == 0x4c) {
        if (((*(byte *)(**(int **)(iRam00837900 + 0x836908) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837900 + 0x836908) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837904 + 0x836940),1);
        uStack00000028 = 0xf;
        puVar1 = *(undefined4 **)(iRam00837908 + 0x836958);
      }
      else {
        if (iVar3 != 0x57) goto LAB_008364e4;
        if (((*(byte *)(**(int **)(iRam008372d4 + 0x83631c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam008372d4 + 0x83631c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837334 + 0x836354),1);
        uStack00000028 = 0xe;
        puVar1 = *(undefined4 **)(iRam00837338 + 0x83636c);
      }
    }
    goto LAB_00836954;
  }
  if (iVar3 < 3) {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        piVar10 = (int *)0x0;
        if (unaff_r10 != (int *)0x0) {
          uVar8 = (uint)*(byte *)(**(int **)(iRam00837138 + 0x836218) + 0xb8);
          if ((uVar8 <= *(byte *)(*unaff_r10 + 0xb8)) &&
             (piVar10 = unaff_r10,
             *(int *)(*(int *)(*unaff_r10 + 100) + uVar8 * 4 + -4) !=
             **(int **)(iRam00837138 + 0x836218))) {
            piVar10 = (int *)0x0;
          }
        }
        if (((*(byte *)(**(int **)(iRam0083713c + 0x83624c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam0083713c + 0x83624c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00bcdf38(piVar10,0,0);
        if (iVar3 != 1) {
          return;
        }
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x0167af84(piVar10,0);
        if (iVar3 < 1) {
          return;
        }
        if (*(int *)(unaff_r6 + 0x204) == 0) {
          return;
        }
        if (((*(byte *)(**(int **)(iRam00837140 + 0x8362bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837140 + 0x8362bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x0106b4b8(0);
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
          uVar4 = func_0x01676cd8(0,0);
          func_0x0079f71c(0);
        }
        else {
          uVar4 = func_0x01676cd8(piVar10,0);
        }
        uVar6 = func_0x0167b0e8(piVar10,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0106e588(iVar3,uVar4,uVar6,0);
        if (((*(byte *)(**(int **)(iRam00837d0c + 0x8371a4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837d0c + 0x8371a4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837d10 + 0x8371dc),2);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((piVar10 != (int *)0x0) &&
           (iVar9 = func_0x007ae0cc(piVar10,*(undefined4 *)(*piVar5 + 0x20)), iVar9 == 0)) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if (piVar5[3] == 0) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        iVar9 = iRam00837d14;
        piVar5[4] = (int)piVar10;
        uStack00000028 = 0;
        iVar9 = func_0x007add8c(**(undefined4 **)(iVar9 + 0x83725c),&uStack00000028);
        if ((iVar9 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if ((uint)piVar5[3] < 2) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        piVar5[5] = iVar9;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = 0x156;
        goto LAB_008369e4;
      }
      goto LAB_008364e4;
    }
    if (unaff_r10 == (int *)0x0) {
LAB_0083645c:
      unaff_r10 = (int *)0x0;
      func_0x0079f71c(0);
    }
    else {
      uVar8 = (uint)*(byte *)(**(int **)(iRam00837348 + 0x836438) + 0xb8);
      if ((*(byte *)(*unaff_r10 + 0xb8) < uVar8) ||
         (*(int *)(*(int *)(*unaff_r10 + 100) + uVar8 * 4 + -4) !=
          **(int **)(iRam00837348 + 0x836438))) goto LAB_0083645c;
    }
    iVar3 = func_0x0167f08c(unaff_r10,0);
    iVar9 = 6;
    if (iVar3 != 0) {
      iVar9 = 7;
    }
    if (((*(byte *)(**(int **)(iRam0083734c + 0x836490) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0083734c + 0x836490) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011c1d94(0);
    piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837490 + 0x8364c8),1);
    puVar1 = *(undefined4 **)(iRam00837494 + 0x8364dc);
LAB_008364d8:
    uVar4 = *puVar1;
    uStack00000028 = iVar9;
  }
  else {
    if (iVar3 == 3) {
      iVar3 = func_0x0082d2f4();
      if (iVar3 == 1) {
        func_0x0083e1f4();
        *(undefined4 *)(unaff_r6 + 0x27c) = 0x7fffffff;
      }
      else {
        func_0x0083cf00();
        *(undefined1 *)(unaff_r6 + 0x298) = 0;
        uVar4 = func_0x00bce958(0);
        iVar3 = iRam00837ca0;
        *(undefined4 *)(unaff_r6 + 0x27c) = uVar4;
        if (((*(byte *)(**(int **)(iVar3 + 0x836cbc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar3 + 0x836cbc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfec(&uStack00000028,0);
        *(int *)(unaff_r6 + 0x280) = uStack00000028;
        *(undefined4 *)(unaff_r6 + 0x284) = in_stack_0000002c;
        *(undefined4 *)(unaff_r6 + 0x288) = in_stack_00000030;
      }
      *(undefined4 *)(unaff_r6 + 0x28c) = *(undefined4 *)(unaff_r11 + 8);
      *(undefined4 *)(unaff_r6 + 0x290) = *(undefined4 *)(unaff_r11 + 0xc);
      *(undefined4 *)(unaff_r6 + 0x294) = *(undefined4 *)(unaff_r11 + 0x10);
      return;
    }
    if (iVar3 == 0x13) {
      iVar3 = func_0x00808a58();
      iVar9 = 1;
      if (iVar3 != 0) {
        iVar9 = 2;
      }
      if (((*(byte *)(**(int **)(iRam0083733c + 0x8363d4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0083733c + 0x8363d4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837340 + 0x83640c),1);
      puVar1 = *(undefined4 **)(iRam00837344 + 0x836420);
      goto LAB_008364d8;
    }
    if (iVar3 == 0x27) {
      func_0x0087bcfc();
      return;
    }
LAB_008364e4:
    piVar10 = (int *)0x0;
    iVar3 = func_0x00e8c630(iVar3,0);
    if (iVar3 == 1) {
      if (unaff_r10 != (int *)0x0) {
        uVar8 = (uint)*(byte *)(**(int **)(iRam00837498 + 0x836510) + 0xb8);
        if ((uVar8 <= *(byte *)(*unaff_r10 + 0xb8)) &&
           (piVar10 = unaff_r10,
           *(int *)(*(int *)(*unaff_r10 + 100) + uVar8 * 4 + -4) !=
           **(int **)(iRam00837498 + 0x836510))) {
          piVar10 = (int *)0x0;
        }
      }
      if (((*(byte *)(**(int **)(iRam0083749c + 0x836544) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0083749c + 0x836544) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdf38(piVar10,0,0);
      if (iVar3 != 1) {
        return;
      }
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x0167af84(piVar10,0);
      if (iVar3 < 1) {
        return;
      }
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x01676cd8(piVar10,0);
      if (0xb < iVar3 - 7U) {
        return;
      }
      uVar4 = *(undefined4 *)((iVar3 - 7U) * 4 + 0x8365d4);
      switch(iVar3) {
      case 7:
        func_0x0083e70c(uVar4,0);
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x0167b0e8(piVar10,0);
        if (iVar3 == 0) {
          return;
        }
        iVar9 = func_0x00bce28c(iVar3,**(undefined4 **)(iRam00837db8 + 0x837a94));
        if (iVar9 < 1) {
          return;
        }
        iVar9 = func_0x00bce28c(iVar3,**(undefined4 **)(iRam00837dbc + 0x837ab0));
        if (iVar9 < 1) {
          return;
        }
        iVar9 = 0;
        in_stack_00000020 = 0;
        piVar5 = *(int **)(iRam00837dc0 + 0x837ad8);
        puVar14 = *(undefined4 **)(iRam00837dc4 + 0x837ae4);
        puVar1 = *(undefined4 **)(iRam00837dc8 + 0x837aec);
        puVar12 = *(undefined4 **)(iRam00837dcc + 0x837af4);
        do {
          if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x01d154c8(*puVar14);
          iVar7 = func_0x00bce274(iVar3,iVar9,*puVar1);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          uVar4 = *(undefined4 *)(iVar7 + 0xc);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x00d46e50(iVar2,uVar4,0);
          if (iVar2 != 0) {
            in_stack_00000020 = *(int *)(iVar2 + 0x24) + in_stack_00000020;
          }
          iVar2 = func_0x00bce28c(iVar3,*puVar12);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar2);
        if (in_stack_00000020 < 1) {
          return;
        }
        if (((*(byte *)(**(int **)(iRam00837dd0 + 0x837bac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837dd0 + 0x837bac) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837dd4 + 0x837be4),1);
        uStack00000028 = in_stack_00000020;
        iVar9 = func_0x007add8c(**(undefined4 **)(iRam00837dd8 + 0x837c04),&uStack00000028);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar9 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if (piVar5[3] == 0) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        piVar5[4] = iVar9;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = 0x2e7;
        break;
      case 8:
        func_0x0083e70c(uVar4,2);
        return;
      default:
        return;
      case 10:
      case 0xf:
      case 0x12:
        if (((*(byte *)(**(int **)(iRam008374a0 + 0x836610) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam008374a0 + 0x836610) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011c1d94(0);
        piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837628 + 0x836648),2);
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uStack00000028 = func_0x00d3ed8c(piVar10,0);
        iVar9 = func_0x007add8c(**(undefined4 **)(iRam0083762c + 0x83667c),&uStack00000028);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar9 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if (piVar5[3] == 0) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        piVar5[4] = iVar9;
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uStack00000024 = func_0x00d3ee2c(piVar10,0);
        iVar9 = func_0x007add8c(**(undefined4 **)(iRam008376b4 + 0x836718),&uStack00000024);
        if ((iVar9 != 0) &&
           (iVar2 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
          uVar4 = func_0x007a0dd8();
          func_0x0079f670(uVar4,0,0);
        }
        if ((uint)piVar5[3] < 2) {
          uVar4 = func_0x007a068c();
          func_0x0079f670(uVar4,0,0);
        }
        piVar5[5] = iVar9;
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = 0x32;
        break;
      case 0xb:
        func_0x0083e70c(uVar4,1);
        return;
      }
      goto LAB_008369e4;
    }
    iVar3 = *unaff_r8;
    if (iVar3 < 0x3a) {
      switch(iVar3) {
      case 0x20:
        piVar5 = (int *)0x0;
        if (unaff_r10 != (int *)0x0) {
          uVar8 = (uint)*(byte *)(**(int **)(iRam00837cf8 + 0x836da0) + 0xb8);
          if ((uVar8 <= *(byte *)(*unaff_r10 + 0xb8)) &&
             (piVar5 = unaff_r10,
             *(int *)(*(int *)(*unaff_r10 + 100) + uVar8 * 4 + -4) !=
             **(int **)(iRam00837cf8 + 0x836da0))) {
            piVar5 = (int *)0x0;
          }
        }
        if (((*(byte *)(**(int **)(iRam00837db4 + 0x836dd4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837db4 + 0x836dd4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00bcdf38(piVar5,0,0);
        if (iVar3 != 1) {
          return;
        }
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x01667660(piVar5,0);
        if (iVar3 == 1) {
          func_0x0083e70c(1,3);
          return;
        }
        return;
      case 0x21:
      case 0x22:
      case 0x24:
      case 0x27:
      case 0x29:
      case 0x2a:
      case 0x2b:
        return;
      case 0x23:
        if (unaff_r10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x020903f4();
        if (((*(byte *)(**(int **)(iRam00837db0 + 0x8376ec) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837db0 + 0x8376ec) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00bcdf38(uVar4,0,0);
        if (iVar3 == 1) {
          *(undefined4 *)(unaff_r6 + 0x104) = uVar4;
          func_0x0083eb88();
          return;
        }
        return;
      case 0x25:
        if (unaff_r10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x020903f4();
        if (((*(byte *)(**(int **)(iRam00837da8 + 0x837760) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837da8 + 0x837760) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00bcdf38(uVar4,0,0);
        if (iVar3 == 1) {
          func_0x0083ee98();
          return;
        }
        return;
      case 0x26:
        if (unaff_r10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x020903f4();
        if (((*(byte *)(**(int **)(iRam00837da0 + 0x8377d8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837da0 + 0x8377d8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00bcdf38(uVar4,0,0);
        if (iVar3 == 1) {
          func_0x0083f1a8();
          return;
        }
        return;
      case 0x28:
        if (((*(byte *)(**(int **)(iRam00837d70 + 0x837838) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837d70 + 0x837838) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x01d154c8(**(undefined4 **)(iRam00837d74 + 0x837860));
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x010ef904(iVar3,0);
        if (iVar3 != 1) {
          return;
        }
        iVar3 = func_0x00812078();
        iVar9 = **(int **)(iRam00837d78 + 0x8378a8);
        if (iVar3 == 1) {
          if (((*(ushort *)(iVar9 + 0xbe) & 0x200) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x011c1d94(0);
          piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837d84 + 0x8378e8),1);
          uStack00000028 = 0xb;
          puVar1 = *(undefined4 **)(iRam00837d88 + 0x837900);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xbe) & 0x200) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x011c1d94(0);
          piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837d7c + 0x837cd8),1);
          uStack00000028 = 10;
          puVar1 = *(undefined4 **)(iRam00837d80 + 0x837cf0);
        }
        goto LAB_00836954;
      case 0x2c:
        piVar5 = (int *)0x0;
        if (unaff_r10 != (int *)0x0) {
          uVar8 = (uint)*(byte *)(**(int **)(iRam00837d68 + 0x837928) + 0xb8);
          if ((uVar8 <= *(byte *)(*unaff_r10 + 0xb8)) &&
             (piVar5 = unaff_r10,
             *(int *)(*(int *)(*unaff_r10 + 100) + uVar8 * 4 + -4) !=
             **(int **)(iRam00837d68 + 0x837928))) {
            piVar5 = (int *)0x0;
          }
        }
        piVar10 = *(int **)(iRam00837d6c + 0x83795c);
        break;
      case 0x2d:
        piVar5 = (int *)0x0;
        if (unaff_r10 != (int *)0x0) {
          uVar8 = (uint)*(byte *)(**(int **)(iRam00837d60 + 0x83797c) + 0xb8);
          if ((uVar8 <= *(byte *)(*unaff_r10 + 0xb8)) &&
             (piVar5 = unaff_r10,
             *(int *)(*(int *)(*unaff_r10 + 100) + uVar8 * 4 + -4) !=
             **(int **)(iRam00837d60 + 0x83797c))) {
            piVar5 = (int *)0x0;
          }
        }
        piVar10 = *(int **)(iRam00837d64 + 0x8379b0);
        break;
      default:
        if (iVar3 == 0x35) {
          func_0x0083fb14();
          return;
        }
        return;
      }
      if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdf38(piVar5,0,0);
      if (iVar3 != 1) {
        return;
      }
      if (unaff_r10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0280a20c();
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar5 + 0x210))(piVar5,uVar4,*(undefined4 *)(*piVar5 + 0x214));
      return;
    }
    switch(iVar3) {
    case 0x69:
      if (((*(byte *)(**(int **)(iRam00837d54 + 0x837030) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00837d54 + 0x837030) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837d58 + 0x837068),1);
      uStack00000028 = 0x17;
      puVar1 = *(undefined4 **)(iRam00837d5c + 0x837080);
      break;
    case 0x6a:
    case 0x6c:
      return;
    case 0x6b:
      if (((*(byte *)(**(int **)(iRam00837d48 + 0x8372e4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00837d48 + 0x8372e4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837d4c + 0x83731c),1);
      uStack00000028 = 0x18;
      puVar1 = *(undefined4 **)(iRam00837d50 + 0x837334);
      break;
    case 0x6d:
      iVar3 = **(int **)(iRam00837d30 + 0x83735c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(iRam00837d34 + 0x837384);
      }
      piVar5 = (int *)**(undefined4 **)(iVar3 + 0x5c);
      if (piVar5 == (int *)0x0) {
        return;
      }
      uVar8 = (uint)*(byte *)(**(int **)(iRam00837d38 + 0x8373a4) + 0xb8);
      if (*(byte *)(*piVar5 + 0xb8) < uVar8) {
        return;
      }
      if (*(int *)(*(int *)(*piVar5 + 100) + uVar8 * 4 + -4) != **(int **)(iRam00837d38 + 0x8373a4))
      {
        return;
      }
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00d30904(piVar5,0);
      if (iVar3 == 0) {
        return;
      }
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00d30904(piVar5,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x01580f0c(iVar3,0);
      if (iVar3 != 2) {
        return;
      }
      if (((*(byte *)(**(int **)(iRam00837d3c + 0x837440) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00837d3c + 0x837440) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837d40 + 0x837478),1);
      uStack00000028 = 0x19;
      puVar1 = *(undefined4 **)(iRam00837d44 + 0x837490);
      break;
    case 0x6e:
      iVar3 = **(int **)(iRam00837d18 + 0x8374b0);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(iRam00837d1c + 0x8374d8);
      }
      piVar5 = (int *)**(undefined4 **)(iVar3 + 0x5c);
      if (piVar5 == (int *)0x0) {
        return;
      }
      uVar8 = (uint)*(byte *)(**(int **)(iRam00837d20 + 0x8374f8) + 0xb8);
      if (*(byte *)(*piVar5 + 0xb8) < uVar8) {
        return;
      }
      if (*(int *)(*(int *)(*piVar5 + 100) + uVar8 * 4 + -4) != **(int **)(iRam00837d20 + 0x8374f8))
      {
        return;
      }
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00d30904(piVar5,0);
      if (iVar3 == 0) {
        return;
      }
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar16 = func_0x00d30904(piVar5,0);
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar6 = *(undefined4 *)(unaff_r6 + 0x70);
      uVar13 = *(undefined4 *)(unaff_r6 + 0x74);
      if ((int)uVar16 == 0) {
        func_0x0079f71c(0);
        uVar4 = extraout_r1;
      }
      iVar3 = func_0x01582124((int)uVar16,uVar4,uVar6,uVar13);
      if (iVar3 != 1) {
        return;
      }
      if (((*(byte *)(**(int **)(iRam00837d24 + 0x8375c4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00837d24 + 0x8375c4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x011c1d94(0);
      piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00837d28 + 0x8375fc),1);
      uStack00000028 = 0x1a;
      puVar1 = *(undefined4 **)(iRam00837d2c + 0x837614);
      break;
    default:
      if (iVar3 == 0x3a) {
        if (unaff_r10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x020903f4();
        if (((*(byte *)(**(int **)(iRam00837d98 + 0x837664) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00837d98 + 0x837664) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar9 = func_0x00bcdf38(iVar3,0,0);
        if (iVar9 != 1) {
          return;
        }
        uVar4 = 1;
        if (iVar3 == 0) {
          uVar4 = func_0x0079f71c(0);
        }
        func_0x0083f4b8(uVar4,*(undefined4 *)(iVar3 + 0x4c));
        return;
      }
      bVar15 = iVar3 == 0x42;
      if (bVar15) {
        iVar3 = *(int *)(unaff_r6 + 0x94);
      }
      if (!bVar15 || iVar3 != 1) {
        return;
      }
      if (unaff_r10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x020903f4();
      if (((*(byte *)(**(int **)(iRam00837d90 + 0x8370cc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00837d90 + 0x8370cc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar9 = func_0x00bcdf38(iVar3,0,0);
      if (iVar9 != 1) {
        return;
      }
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x01684e84(iVar3,0);
      if (iVar3 == 1) {
        func_0x0083f804();
        return;
      }
      return;
    }
LAB_00836954:
    uVar4 = *puVar1;
  }
  iVar9 = func_0x007add8c(uVar4,&uStack00000028);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar9 != 0) && (iVar2 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar5[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar5[4] = iVar9;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = 0x33;
LAB_008369e4:
  func_0x01f6eac0(iVar3,uVar4,piVar5,0);
  return;
}


