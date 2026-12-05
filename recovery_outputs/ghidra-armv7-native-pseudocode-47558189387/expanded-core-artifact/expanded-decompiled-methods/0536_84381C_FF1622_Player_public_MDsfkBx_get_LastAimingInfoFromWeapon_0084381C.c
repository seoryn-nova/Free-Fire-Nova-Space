/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84381C
 * Type: Player
 * IL2CPP signature: public MDsfkBx get_LastAimingInfoFromWeapon() { }
 * Ghidra function: FF1622_Player_public_MDsfkBx_get_LastAimingInfoFromWeapon_0084381C
 * Function entry: 0084381c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_MDsfkBx_get_LastAimingInfoFromWeapon_0084381C
               (int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  if (FF1622_Player_public_bool_HasHeuristicTarget_0084383C[_UNK_008445b8] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_008445cc + 0x843850));
    *(undefined1 *)(_UNK_00844854 + 0x843864) = 1;
  }
  uStack_10 = 0;
  iStack_8 = 0;
  if ((char)param_1[0x154] != '\0') {
    return;
  }
  if ((param_1[0x19b] != 0) && (iVar3 = func_0x00c37c88(param_1[0x19b],0), iVar3 == 1)) {
    iVar3 = **(int **)(_UNK_00844858 + 0x8438a4);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_0084485c + 0x8438cc);
    }
    if (0.0 < *(float *)(*(int *)(iVar3 + 0x5c) + 0x21c)) {
      func_0x00851324(param_1,param_2);
      goto LAB_008439f0;
    }
  }
  iVar3 = **(int **)(_UNK_00844860 + 0x8438fc);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_00844864 + 0x843924);
  }
  piVar4 = (int *)**(int **)(iVar3 + 0x5c);
  piVar15 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    uVar14 = (uint)*(byte *)(**(int **)(_UNK_00844868 + 0x843948) + 0xb8);
    if (uVar14 <= *(byte *)(*piVar4 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar4 + 100) + uVar14 * 4 + -4) !=
          **(int **)(_UNK_00844868 + 0x843948)) {
        piVar4 = (int *)0x0;
      }
      piVar15 = piVar4;
    }
  }
  iVar3 = func_0x008222b8(param_1);
  if (piVar15 != (int *)0x0 && iVar3 != 0) {
    iVar3 = func_0x0103b58c(piVar15,0);
    if (iVar3 != 0) {
LAB_008439f0:
      *(undefined8 *)(param_1 + 0x66) = *(undefined8 *)(param_1 + 0x62);
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 100);
      return;
    }
    if (((*(byte *)(**(int **)(_UNK_00844948 + 0x8439a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844948 + 0x8439a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011df704(0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00d51da4(iVar3,0);
    if (iVar3 == 7) goto LAB_008439f0;
  }
  if (((*(byte *)(**(int **)(_UNK_0084494c + 0x843a10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084494c + 0x843a10) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&fStack_30,0);
  iStack_8 = iStack_28;
  func_0x00851520(&iStack_20,param_1);
  fVar6 = fStack_1c;
  iVar3 = iStack_20;
  if ((char)param_1[0x6c] != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00844950 + 0x843a74) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844950 + 0x843a74) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&fStack_30,0);
    iVar7 = iStack_28;
    func_0x00bce5e0(&iStack_20,param_1 + 0x66,0);
    iStack_8 = uStack_18;
    func_0x00bcdfb0(&fStack_40,iStack_20,fStack_1c,uStack_18,fVar6,iVar3,iVar7,0);
    iStack_8 = uStack_38;
    if (_UNK_00843dc4 < fStack_40) {
      fStack_40 = fStack_40 + _UNK_00843dc8;
    }
    uStack_10._4_4_ = uStack_3c;
    uStack_10._0_4_ = fStack_40;
    if (((*(byte *)(**(int **)(_UNK_00844b10 + 0x843b18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844b10 + 0x843b18) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar5 = func_0x00bce9c4(fStack_40,0xc2b40000,0x42200000,0);
    uVar10 = uStack_10._4_4_;
    uStack_10 = CONCAT44(uStack_10._4_4_,uVar5);
    iStack_8 = 0;
    if (((*(byte *)(**(int **)(_UNK_00844b5c + 0x843b78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844b5c + 0x843b78) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5ec(&fStack_30,uVar5,uVar10,0,0);
    *(ulonglong *)(param_1 + 0x66) = CONCAT44(iStack_2c,fStack_30);
    *(ulonglong *)(param_1 + 0x68) = CONCAT44(iStack_24,iStack_28);
    iVar3 = func_0x008216e4(param_1);
    if (*(char *)((int)param_1 + 0x551) == '\0') {
      iVar7 = func_0x008529a4(param_1);
      if (iVar7 == 1) {
        bVar20 = false;
        cVar1 = '\x01';
        if (iVar3 == 1) {
          cVar1 = *(char *)((int)param_1 + 0x32f);
        }
        if (iVar3 == 1 && cVar1 == '\0') goto LAB_008440e4;
      }
      else {
LAB_008440e4:
        iVar7 = func_0x00808a58(param_1);
        bVar20 = false;
        if ((iVar7 == 0) && (iVar7 = func_0x00812078(param_1), iVar7 == 0)) goto LAB_00843bd0;
      }
    }
    else {
LAB_00843bd0:
      iStack_8 = 0;
      uStack_10 = uStack_10 & 0xffffffff00000000;
      if (((*(byte *)(**(int **)(_UNK_00844bc0 + 0x843be8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844bc0 + 0x843be8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5ec(&fStack_30,0,uVar10,0,0);
      uVar14 = func_0x01f6dbb4(param_1,fStack_30,iStack_2c,iStack_28,iStack_24,0);
      bVar20 = true;
      if (iVar3 == 1) {
        uVar14 = (uint)*(byte *)((int)param_1 + 0x32f);
      }
      if (iVar3 == 1 && uVar14 == 0) {
        iVar3 = func_0x01f6d890(param_1,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea0c(&fStack_30,iVar3,0);
        iVar3 = param_1[0xb3];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x01f6d890(iVar3,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea0c(&iStack_20,iVar3,0);
        if (((*(byte *)(**(int **)(_UNK_00844bc4 + 0x843ccc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844bc4 + 0x843ccc) + 0x70) == 0)) {
          func_0x00785150();
        }
        fVar6 = (float)func_0x00bce5f8(fStack_30,iStack_2c,iStack_28,iStack_20,fStack_1c,uStack_18,0
                                      );
        if (fVar6 < 0.0) {
          iVar3 = func_0x01f6d890(param_1,0);
          iVar7 = func_0x01f6d890(param_1,0);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bcea0c(&fStack_30,iVar7,0);
          if (((*(byte *)(**(int **)(_UNK_00844d5c + 0x843d68) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00844d5c + 0x843d68) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bce1a8(&iStack_20,fStack_30,iStack_2c,iStack_28,0);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bcea18(iVar3,iStack_20,fStack_1c,uStack_18,0);
        }
      }
    }
    if (*(char *)((int)param_1 + 0x32f) != '\0') {
      iVar3 = param_1[0xb3];
      if (((*(byte *)(**(int **)(_UNK_00844f54 + 0x844124) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844f54 + 0x844124) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdf38(iVar3,0,0);
      if (iVar3 == 1) {
        iVar3 = param_1[0xb3];
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6db78(&fStack_30,iVar3,0);
        func_0x01f6dbb4(param_1,fStack_30,iStack_2c,iStack_28,iStack_24,0);
        goto LAB_008441a4;
      }
    }
    if (!bVar20) {
      return;
    }
LAB_008441a4:
    func_0x01f6d9c8(&fStack_30,param_1,0);
    func_0x00852a90(param_1,fStack_30,iStack_2c,iStack_28);
    return;
  }
  iVar7 = param_1[0x19b];
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00c35a58(iVar7,0);
  if (iVar7 == 1) {
    iVar7 = param_1[0x19b];
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x00c377b0(iVar7,0);
    if (iVar7 == 0xf) {
      iVar3 = _UNK_008441e4;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00844e08 + 0x843e2c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844e08 + 0x843e2c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&fStack_30,0);
  iVar7 = iStack_28;
  if (*(char *)((int)param_1 + 0x1b1) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00844e0c + 0x843e78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844e0c + 0x843e78) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&fStack_30,0);
    iVar8 = func_0x00bce9f4(fVar6,iVar3,iVar7,fStack_30,iStack_2c,iStack_28,0);
    if (iVar8 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00844e10 + 0x843ed8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844e10 + 0x843ed8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&fStack_30,0);
      fVar6 = fStack_30;
      iVar7 = iStack_28;
      iVar3 = iStack_2c;
    }
    *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_00844ee4 + 0x843f20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844ee4 + 0x843f20) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&fStack_30,0);
  iVar8 = func_0x00bce9f4(fVar6,iVar3,iVar7,fStack_30,iStack_2c,iStack_28,0);
  cVar1 = '\0';
  if (iVar8 != 0) {
    cVar1 = *(char *)((int)param_1 + 0x1b2);
  }
  if (iVar8 != 0 && cVar1 != '\0') {
    *(undefined1 *)((int)param_1 + 0x1b2) = 0;
    *(undefined8 *)(param_1 + 0x62) = *(undefined8 *)(param_1 + 0x66);
    *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_1 + 0x68);
  }
  piVar15 = param_1 + 0x62;
  func_0x00bce5e0(&fStack_30,piVar15,0);
  uStack_10._0_4_ = fStack_30;
  uStack_10._4_4_ = iStack_2c;
  iStack_8 = iStack_28;
  iVar8 = func_0x00812078(param_1);
  if (iVar8 == 1) {
    func_0x00bce5e0(&fStack_30,param_1 + 0xb9,0);
    uStack_10._0_4_ = fStack_30;
    uStack_10._4_4_ = iStack_2c;
    iStack_8 = iStack_28;
  }
  iVar8 = iStack_8;
  if (((*(byte *)(**(int **)(_UNK_00844f58 + 0x844000) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f58 + 0x844000) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfb0(&fStack_30,(float)uStack_10,uStack_10._4_4_,iVar8,fVar6,iVar3,iVar7,0);
  iStack_8 = iStack_28;
  fVar6 = fStack_30;
  if (_UNK_00843dc4 < fStack_30) {
    fVar6 = fStack_30 + _UNK_00843dc8;
  }
  uStack_10 = CONCAT44(iStack_2c,fVar6);
  fVar9 = (float)func_0x0085219c(param_1);
  iVar7 = func_0x008524cc(param_1);
  if (iVar7 == 1) {
    fVar23 = fVar9 + (float)param_1[0x173];
    fVar9 = fVar9 + (float)param_1[0x172];
  }
  else {
    iVar7 = func_0x0082b374(param_1);
    fVar23 = _UNK_008445bc;
    if (iVar7 == 0) {
      iVar7 = func_0x00808a1c(param_1);
      fVar2 = _UNK_008445c8;
      fVar9 = _UNK_008445c4;
      if ((iVar7 == 0) && (iVar7 = func_0x008222b8(param_1), iVar7 == 0)) {
        iVar7 = func_0x00812078(param_1);
        if (iVar7 == 1) {
          iVar7 = **(int **)(_UNK_00844f5c + 0x844b7c);
          if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
            func_0x00785150();
            iVar7 = **(int **)(_UNK_00844f60 + 0x844ba4);
          }
          fVar9 = *(float *)(*(int *)(iVar7 + 0x5c) + 0x62c);
          fVar23 = *(float *)(*(int *)(iVar7 + 0x5c) + 0x630);
        }
      }
      else {
        fVar23 = fVar2;
      }
    }
    else {
      fVar9 = _UNK_008445c0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00844f64 + 0x844220) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f64 + 0x844220) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x00bce358(fVar9,0xc2b00000,0);
  iVar8 = func_0x00bce3c4(fVar23,0x42b00000,0);
  uVar14 = func_0x008222b8(param_1);
  bVar20 = uVar14 == 0;
  if (bVar20) {
    uVar14 = (uint)*(byte *)((int)param_1 + 0x331);
  }
  if ((!(bVar20 && uVar14 == 0)) || (iVar22 = func_0x008089e0(param_1), iVar22 == 1)) {
    iVar22 = param_1[0x11d];
    if (((*(byte *)(**(int **)(_UNK_00844f6c + 0x844298) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f6c + 0x844298) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar10 = func_0x011dee74(iVar22,0);
    piVar4 = param_1 + 0x11f;
    iVar22 = *piVar4;
    if (((*(byte *)(**(int **)(_UNK_00844f70 + 0x8442dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f70 + 0x8442dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar7 = func_0x00bce184(iVar22,iVar7,uVar10,0);
    *piVar4 = iVar7;
    iVar8 = func_0x00bce184(param_1[0x120],iVar8,uVar10,0);
    param_1[0x120] = iVar8;
    iVar7 = *piVar4;
  }
  else if (((*(byte *)(**(int **)(_UNK_00844f68 + 0x844b30) + 0xbf) & 2) != 0) &&
          (*(int *)(**(int **)(_UNK_00844f68 + 0x844b30) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar6 = (float)func_0x00bce9c4(fVar6,iVar7,iVar8,0);
  iStack_8 = 0;
  uStack_10._0_4_ = fVar6;
  iVar7 = func_0x00812078(param_1);
  if (iVar7 == 1) {
    uStack_10._4_4_ = func_0x008524f8(param_1,fVar6,uStack_10._4_4_,0,iVar3);
  }
  uVar10 = uStack_10._4_4_;
  if (((*(byte *)(**(int **)(_UNK_00844f74 + 0x844394) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f74 + 0x844394) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&fStack_30,fVar6,uVar10,0,0);
  *(ulonglong *)(param_1 + 0xb9) = CONCAT44(iStack_2c,fStack_30);
  *(ulonglong *)(param_1 + 0xbb) = CONCAT44(iStack_24,iStack_28);
  iVar3 = func_0x00812078(param_1);
  if (iVar3 == 1) {
    func_0x00bce5e0(&fStack_30,piVar15,0);
    uStack_10._0_4_ = fStack_30;
    fVar6 = fStack_30;
  }
  iVar3 = 0;
  if (0.0 < (float)param_1[0x147]) {
    func_0x008528a0(param_1,&uStack_10);
    fVar6 = (float)uStack_10;
    iVar3 = iStack_8;
    uVar10 = uStack_10._4_4_;
  }
  if (((*(byte *)(**(int **)(_UNK_00844f78 + 0x844448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f78 + 0x844448) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&fStack_30,fVar6,uVar10,iVar3,0);
  iVar8 = iStack_24;
  iVar7 = iStack_28;
  iVar3 = iStack_2c;
  fVar6 = fStack_30;
  piVar11 = (int *)func_0x0084209c(param_1);
  piVar4 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    uVar14 = (uint)*(byte *)(**(int **)(_UNK_00844f7c + 0x8444b8) + 0xb8);
    if (uVar14 <= *(byte *)(*piVar11 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar11 + 100) + uVar14 * 4 + -4) !=
          **(int **)(_UNK_00844f7c + 0x8444b8)) {
        piVar11 = (int *)0x0;
      }
      piVar4 = piVar11;
    }
  }
  iVar22 = (**(code **)(*param_1 + 0x480))(param_1,*(undefined4 *)(*param_1 + 0x484));
  iVar12 = func_0x008208c8(param_1);
  if (piVar4 == (int *)0x0) goto LAB_00844630;
  if (iVar22 == 1) {
    if (param_1[0x6d] == 0) {
      if (((*(byte *)(**(int **)(_UNK_00844f98 + 0x84452c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844f98 + 0x84452c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar22 = func_0x011dc700(0);
      if (iVar22 == 0) {
        func_0x0079f71c(0);
      }
      cVar1 = *(char *)(iVar22 + 0x29);
      bVar20 = cVar1 == '\0';
      if (bVar20) {
        cVar1 = *(char *)((int)param_1 + 0x1b3);
      }
      if (!bVar20 || cVar1 != '\0') goto LAB_00844578;
      iVar22 = param_1[0x62];
      iVar17 = param_1[99];
      iVar18 = param_1[100];
      iVar19 = param_1[0x65];
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c11a60(&fStack_30,iVar12,iVar22,iVar17,iVar18,iVar19,fVar6,iVar3,iVar7,iVar8,param_3,
                      0);
      *(ulonglong *)piVar15 = CONCAT44(iStack_2c,fStack_30);
      *(ulonglong *)(param_1 + 100) = CONCAT44(iStack_24,iStack_28);
    }
    else {
LAB_00844578:
      param_1[0x62] = (int)fVar6;
      param_1[99] = iVar3;
      param_1[100] = iVar7;
      param_1[0x65] = iVar8;
    }
    if (((char)param_1[0x54] != '\0') &&
       (*(undefined1 *)((int)param_1 + 0x151) = 1, *(char *)((int)param_1 + 0x152) != '\0')) {
      *(undefined1 *)(param_1 + 0x54) = 0;
    }
  }
  else {
    if (param_1[0x6d] != 2) {
      if (((*(byte *)(**(int **)(_UNK_00844f80 + 0x8445e4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844f80 + 0x8445e4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar22 = func_0x011dc700(0);
      if (iVar22 == 0) {
        func_0x0079f71c(0);
      }
      cVar1 = *(char *)(iVar22 + 0x29);
      bVar20 = cVar1 == '\0';
      if (bVar20) {
        cVar1 = *(char *)((int)param_1 + 0x1b3);
      }
      if (!(!bVar20 || cVar1 != '\0')) {
        iVar22 = param_1[0x62];
        iVar12 = param_1[100];
        iVar18 = param_1[99];
        iVar17 = param_1[0x65];
        if (((*(byte *)(**(int **)(_UNK_00844f84 + 0x844bdc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844f84 + 0x844bdc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce7e4(&iStack_20,0);
        if (((*(byte *)(**(int **)(_UNK_00844f88 + 0x844c20) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844f88 + 0x844c20) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce094(&fStack_40,iVar22,iVar18,iVar12,iVar17,iStack_20,fStack_1c,uStack_18,0);
        piVar11 = (int *)param_1[0x6a];
        if (piVar11 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar22 = *piVar11;
        if (*(ushort *)(iVar22 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar22 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00844f8c + 0x844ca8)) {
              puVar13 = (undefined4 *)
                        (iVar22 + *(int *)(*(int *)(iVar22 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 200
                        );
              goto LAB_00844d74;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar22 + 0xb6));
        }
        puVar13 = (undefined4 *)func_0x0076bdec(piVar11,**(int **)(_UNK_00844f8c + 0x844ca8),1);
LAB_00844d74:
        (*(code *)*puVar13)(piVar11,fStack_40,uStack_3c,uStack_38,piVar4,puVar13[1]);
        piVar11 = (int *)param_1[0x6a];
        if (piVar11 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar22 = *piVar11;
        if (*(ushort *)(iVar22 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar22 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00844f90 + 0x844dc0)) {
              puVar13 = (undefined4 *)
                        (iVar22 + *(int *)(*(int *)(iVar22 + 0x58) + (uint)uVar16 * 8 + 4) * 8 +
                        0xd0);
              goto LAB_00844e28;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar22 + 0xb6));
        }
        puVar13 = (undefined4 *)func_0x0076bdec(piVar11,**(int **)(_UNK_00844f90 + 0x844dc0),2);
LAB_00844e28:
        (*(code *)*puVar13)(piVar11,fStack_40,uStack_3c,uStack_38,piVar4,puVar13[1]);
        iVar22 = param_1[0x62];
        iVar12 = param_1[99];
        iVar17 = param_1[100];
        iVar18 = param_1[0x65];
        piVar11 = (int *)param_1[0x6a];
        if (piVar11 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar19 = *piVar11;
        if (*(ushort *)(iVar19 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar19 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00844f94 + 0x844e98)) {
              puVar13 = (undefined4 *)
                        (iVar19 + *(int *)(*(int *)(iVar19 + 0x58) + (uint)uVar16 * 8 + 4) * 8 +
                        0xd8);
              goto LAB_00844ef8;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar19 + 0xb6));
        }
        puVar13 = (undefined4 *)func_0x0076bdec(piVar11,**(int **)(_UNK_00844f94 + 0x844e98),3);
LAB_00844ef8:
        (*(code *)*puVar13)(&fStack_30,piVar11,iVar22,iVar12,iVar17,iVar18,fVar6,iVar3,iVar7,iVar8,
                            piVar4,puVar13[1]);
        *(ulonglong *)piVar15 = CONCAT44(iStack_2c,fStack_30);
        *(ulonglong *)(param_1 + 100) = CONCAT44(iStack_24,iStack_28);
        goto LAB_00844648;
      }
    }
LAB_00844630:
    param_1[0x62] = (int)fVar6;
    param_1[99] = iVar3;
    param_1[100] = iVar7;
    param_1[0x65] = iVar8;
  }
LAB_00844648:
  iVar3 = func_0x008216e4(param_1);
  if (*(char *)((int)param_1 + 0x551) == '\0') {
    iVar7 = func_0x008529a4(param_1);
    if (iVar7 == 1) {
      bVar20 = false;
      cVar1 = '\x01';
      if (iVar3 == 1) {
        cVar1 = *(char *)((int)param_1 + 0x32f);
      }
      if (iVar3 == 1 && cVar1 == '\0') goto LAB_00844890;
    }
    else {
LAB_00844890:
      iVar7 = func_0x00808a58(param_1);
      bVar20 = false;
      if ((iVar7 == 0) && (iVar7 = func_0x00812078(param_1), iVar7 == 0)) goto LAB_00844660;
    }
  }
  else {
LAB_00844660:
    iStack_8 = 0;
    uStack_10._0_4_ = 0.0;
    if (((*(byte *)(**(int **)(_UNK_00844f9c + 0x844678) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f9c + 0x844678) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5ec(&fStack_30,0,uVar10,0,0);
    uVar14 = func_0x01f6dbb4(param_1,fStack_30,iStack_2c,iStack_28,iStack_24,0);
    bVar20 = true;
    if (iVar3 == 1) {
      uVar14 = (uint)*(byte *)((int)param_1 + 0x32f);
    }
    if (iVar3 == 1 && uVar14 == 0) {
      iVar3 = func_0x01f6d890(param_1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea0c(&fStack_30,iVar3,0);
      iVar3 = param_1[0xb3];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x01f6d890(iVar3,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea0c(&iStack_20,iVar3,0);
      if (((*(byte *)(**(int **)(_UNK_00844fa0 + 0x84475c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fa0 + 0x84475c) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar6 = (float)func_0x00bce5f8(fStack_30,iStack_2c,iStack_28,iStack_20,fStack_1c,uStack_18,0);
      if (fVar6 < 0.0) {
        iVar3 = func_0x01f6d890(param_1,0);
        iVar7 = func_0x01f6d890(param_1,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea0c(&fStack_30,iVar7,0);
        if (((*(byte *)(**(int **)(_UNK_00844fa4 + 0x8447f8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844fa4 + 0x8447f8) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce1a8(&iStack_20,fStack_30,iStack_2c,iStack_28,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea18(iVar3,iStack_20,fStack_1c,uStack_18,0);
      }
    }
  }
  if (*(char *)((int)param_1 + 0x32f) == '\0') {
LAB_00844954:
    if (!bVar20) goto LAB_0084497c;
  }
  else {
    iVar3 = param_1[0xb3];
    if (((*(byte *)(**(int **)(_UNK_00844fa8 + 0x8448d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844fa8 + 0x8448d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(iVar3,0,0);
    if (iVar3 != 1) goto LAB_00844954;
    iVar3 = param_1[0xb3];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6db78(&fStack_30,iVar3,0);
    func_0x01f6dbb4(param_1,fStack_30,iStack_2c,iStack_28,iStack_24,0);
  }
  func_0x01f6d9c8(&fStack_30,param_1,0);
  func_0x00852a90(param_1,fStack_30,iStack_2c,iStack_28);
LAB_0084497c:
  if (*(char *)((int)param_1 + 0x1b2) != '\0') {
    iVar19 = param_1[0x66];
    iVar18 = param_1[0x62];
    iVar12 = param_1[99];
    iVar17 = param_1[0x65];
    iVar22 = param_1[100];
    iVar3 = param_1[0x67];
    iVar7 = param_1[0x68];
    iVar8 = param_1[0x69];
    if (((*(byte *)(**(int **)(_UNK_00844fac + 0x84499c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844fac + 0x84499c) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar6 = (float)func_0x00bce5bc(iVar19,iVar3,iVar7,iVar8,iVar18,iVar12,iVar22,iVar17,0);
    if (0.5 < fVar6) {
      iVar22 = param_1[0x62];
      iVar12 = param_1[99];
      iVar17 = param_1[100];
      iVar18 = param_1[0x65];
      iVar3 = param_1[0x66];
      iVar7 = param_1[0x67];
      iVar8 = param_1[0x68];
      iVar21 = param_1[0x11e];
      iVar19 = param_1[0x69];
      if (((*(byte *)(**(int **)(_UNK_00844fb0 + 0x844a58) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fb0 + 0x844a58) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar10 = func_0x011dee74(iVar21,0);
      if (((*(byte *)(**(int **)(_UNK_00844fb4 + 0x844a98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fb4 + 0x844a98) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcea24(&fStack_30,iVar3,iVar7,iVar8,iVar19,iVar22,iVar12,iVar17,iVar18,uVar10,0);
      *(ulonglong *)(param_1 + 0x66) = CONCAT44(iStack_2c,fStack_30);
      *(ulonglong *)(param_1 + 0x68) = CONCAT44(iStack_24,iStack_28);
      return;
    }
  }
  *(undefined1 *)((int)param_1 + 0x1b2) = 0;
  param_1[0x66] = param_1[0x62];
  param_1[0x67] = param_1[99];
  param_1[0x68] = param_1[100];
  param_1[0x69] = param_1[0x65];
  return;
}


