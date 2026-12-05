/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x843824
 * Type: Player
 * IL2CPP signature: private MDsfkBx hDvUyE() { }
 * Ghidra function: FF1622_Player_private_MDsfkBx_hDvUy_E_00843824
 * Function entry: 00843824
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_MDsfkBx_hDvUy_E_00843824(int *param_1,undefined4 param_2)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  ushort uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined4 uStack00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined8 uStack00000070;
  int in_stack_00000078;
  
  if (FF1622_Player_public_bool_HasHeuristicTarget_0084383C[_UNK_008445b8] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(_UNK_008445cc + 0x843850));
    *(undefined1 *)(_UNK_00844854 + 0x843864) = 1;
  }
  uStack00000070 = 0;
  in_stack_00000078 = 0;
  if ((char)param_1[0x154] != '\0') {
    return;
  }
  if ((param_1[0x19b] != 0) && (iVar4 = func_0x00c37c88(param_1[0x19b],0), iVar4 == 1)) {
    iVar4 = **(int **)(_UNK_00844858 + 0x8438a4);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_0084485c + 0x8438cc);
    }
    if (0.0 < *(float *)(*(int *)(iVar4 + 0x5c) + 0x21c)) {
      func_0x00851324(param_1,param_2);
      goto LAB_008439f0;
    }
  }
  iVar4 = **(int **)(_UNK_00844860 + 0x8438fc);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(_UNK_00844864 + 0x843924);
  }
  piVar5 = (int *)**(int **)(iVar4 + 0x5c);
  piVar16 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    uVar15 = (uint)*(byte *)(**(int **)(_UNK_00844868 + 0x843948) + 0xb8);
    if (uVar15 <= *(byte *)(*piVar5 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar5 + 100) + uVar15 * 4 + -4) !=
          **(int **)(_UNK_00844868 + 0x843948)) {
        piVar5 = (int *)0x0;
      }
      piVar16 = piVar5;
    }
  }
  iVar4 = func_0x008222b8(param_1);
  if (piVar16 != (int *)0x0 && iVar4 != 0) {
    iVar4 = func_0x0103b58c(piVar16,0);
    if (iVar4 != 0) {
LAB_008439f0:
      *(undefined8 *)(param_1 + 0x66) = *(undefined8 *)(param_1 + 0x62);
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 100);
      return;
    }
    if (((*(byte *)(**(int **)(_UNK_00844948 + 0x8439a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844948 + 0x8439a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011df704(0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00d51da4(iVar4,0);
    if (iVar4 == 7) goto LAB_008439f0;
  }
  if (((*(byte *)(**(int **)(_UNK_0084494c + 0x843a10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084494c + 0x843a10) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000050,0);
  in_stack_00000078 = in_stack_00000058;
  uStack00000070 = CONCAT44(in_stack_00000054,uStack00000050);
  func_0x00851520(&uStack00000060,param_1);
  fVar19 = in_stack_00000064;
  iVar4 = uStack00000060;
  if ((char)param_1[0x6c] != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00844950 + 0x843a74) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844950 + 0x843a74) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000050,0);
    func_0x00bce5e0(&uStack00000060,param_1 + 0x66,0);
    uStack00000070 = CONCAT44(in_stack_00000064,uStack00000060);
    in_stack_00000078 = in_stack_00000068;
    func_0x00bcdfb0(&uStack00000040,uStack00000060,in_stack_00000064);
    in_stack_00000078 = in_stack_00000048;
    fVar19 = uStack00000040;
    if (_UNK_00843dc4 < uStack00000040) {
      fVar19 = uStack00000040 + _UNK_00843dc8;
    }
    uStack00000070._4_4_ = in_stack_00000044;
    uStack00000070._0_4_ = fVar19;
    if (((*(byte *)(**(int **)(_UNK_00844b10 + 0x843b18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844b10 + 0x843b18) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar6 = func_0x00bce9c4(fVar19,0xc2b40000,0x42200000,0);
    uVar10 = uStack00000070._4_4_;
    uStack00000070 = CONCAT44(uStack00000070._4_4_,uVar6);
    in_stack_00000078 = 0;
    if (((*(byte *)(**(int **)(_UNK_00844b5c + 0x843b78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844b5c + 0x843b78) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5ec(&uStack00000050,uVar6,uVar10,0);
    *(ulonglong *)(param_1 + 0x66) = CONCAT44(in_stack_00000054,uStack00000050);
    *(ulonglong *)(param_1 + 0x68) = CONCAT44(in_stack_0000005c,in_stack_00000058);
    iVar4 = func_0x008216e4(param_1);
    if (*(char *)((int)param_1 + 0x551) == '\0') {
      iVar7 = func_0x008529a4(param_1);
      if (iVar7 == 1) {
        bVar18 = false;
        cVar1 = '\x01';
        if (iVar4 == 1) {
          cVar1 = *(char *)((int)param_1 + 0x32f);
        }
        if (iVar4 == 1 && cVar1 == '\0') goto LAB_008440e4;
      }
      else {
LAB_008440e4:
        iVar7 = func_0x00808a58(param_1);
        bVar18 = false;
        if ((iVar7 == 0) && (iVar7 = func_0x00812078(param_1), iVar7 == 0)) goto LAB_00843bd0;
      }
    }
    else {
LAB_00843bd0:
      in_stack_00000078 = 0;
      uStack00000070 = uStack00000070 & 0xffffffff00000000;
      if (((*(byte *)(**(int **)(_UNK_00844bc0 + 0x843be8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844bc0 + 0x843be8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5ec(&uStack00000050,0,uVar10,0);
      uVar15 = func_0x01f6dbb4(param_1,uStack00000050,in_stack_00000054,in_stack_00000058);
      bVar18 = true;
      if (iVar4 == 1) {
        uVar15 = (uint)*(byte *)((int)param_1 + 0x32f);
      }
      if (iVar4 == 1 && uVar15 == 0) {
        iVar4 = func_0x01f6d890(param_1,0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea0c(&uStack00000050,iVar4,0);
        iVar4 = param_1[0xb3];
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x01f6d890(iVar4,0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea0c(&uStack00000060,iVar4,0);
        if (((*(byte *)(**(int **)(_UNK_00844bc4 + 0x843ccc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844bc4 + 0x843ccc) + 0x70) == 0)) {
          func_0x00785150();
        }
        fVar19 = (float)func_0x00bce5f8(uStack00000050,in_stack_00000054,in_stack_00000058,
                                        uStack00000060);
        if (fVar19 < 0.0) {
          iVar4 = func_0x01f6d890(param_1,0);
          iVar7 = func_0x01f6d890(param_1,0);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bcea0c(&uStack00000050,iVar7,0);
          if (((*(byte *)(**(int **)(_UNK_00844d5c + 0x843d68) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00844d5c + 0x843d68) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bce1a8(&uStack00000060,uStack00000050,in_stack_00000054,in_stack_00000058);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bcea18(iVar4,uStack00000060,in_stack_00000064,in_stack_00000068);
        }
      }
    }
    if (*(char *)((int)param_1 + 0x32f) != '\0') {
      iVar4 = param_1[0xb3];
      if (((*(byte *)(**(int **)(_UNK_00844f54 + 0x844124) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844f54 + 0x844124) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x00bcdf38(iVar4,0,0);
      if (iVar4 == 1) {
        iVar4 = param_1[0xb3];
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6db78(&uStack00000050,iVar4,0);
        func_0x01f6dbb4(param_1,uStack00000050,in_stack_00000054,in_stack_00000058);
        goto LAB_008441a4;
      }
    }
    if (!bVar18) {
      return;
    }
LAB_008441a4:
    func_0x01f6d9c8(&uStack00000050,param_1,0);
    func_0x00852a90(param_1,uStack00000050,in_stack_00000054,in_stack_00000058);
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
      iVar4 = _UNK_008441e4;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00844e08 + 0x843e2c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844e08 + 0x843e2c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000050,0);
  iVar7 = in_stack_00000058;
  if (*(char *)((int)param_1 + 0x1b1) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00844e0c + 0x843e78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844e0c + 0x843e78) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000050,0);
    iVar8 = func_0x00bce9f4(fVar19,iVar4,iVar7,uStack00000050);
    if (iVar8 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00844e10 + 0x843ed8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844e10 + 0x843ed8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack00000050,0);
      fVar19 = uStack00000050;
      iVar7 = in_stack_00000058;
      iVar4 = in_stack_00000054;
    }
    *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_00844ee4 + 0x843f20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844ee4 + 0x843f20) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000050,0);
  iVar4 = func_0x00bce9f4(fVar19,iVar4,iVar7,uStack00000050);
  cVar1 = '\0';
  if (iVar4 != 0) {
    cVar1 = *(char *)((int)param_1 + 0x1b2);
  }
  if (iVar4 != 0 && cVar1 != '\0') {
    *(undefined1 *)((int)param_1 + 0x1b2) = 0;
    *(undefined8 *)(param_1 + 0x62) = *(undefined8 *)(param_1 + 0x66);
    *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_1 + 0x68);
  }
  piVar16 = param_1 + 0x62;
  func_0x00bce5e0(&uStack00000050,piVar16,0);
  uStack00000070._0_4_ = uStack00000050;
  uStack00000070._4_4_ = in_stack_00000054;
  in_stack_00000078 = in_stack_00000058;
  iVar4 = func_0x00812078(param_1);
  if (iVar4 == 1) {
    func_0x00bce5e0(&uStack00000050,param_1 + 0xb9,0);
    uStack00000070._0_4_ = uStack00000050;
    uStack00000070._4_4_ = in_stack_00000054;
    in_stack_00000078 = in_stack_00000058;
  }
  iVar7 = in_stack_00000078;
  iVar4 = uStack00000070._4_4_;
  fVar19 = (float)uStack00000070;
  if (((*(byte *)(**(int **)(_UNK_00844f58 + 0x844000) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f58 + 0x844000) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfb0(&uStack00000050,fVar19,iVar4,iVar7);
  in_stack_00000078 = in_stack_00000058;
  fVar19 = uStack00000050;
  if (_UNK_00843dc4 < uStack00000050) {
    fVar19 = uStack00000050 + _UNK_00843dc8;
  }
  uStack00000070 = CONCAT44(in_stack_00000054,fVar19);
  fVar9 = (float)func_0x0085219c(param_1);
  iVar4 = func_0x008524cc(param_1);
  if (iVar4 == 1) {
    fVar20 = fVar9 + (float)param_1[0x173];
    fVar9 = fVar9 + (float)param_1[0x172];
  }
  else {
    iVar4 = func_0x0082b374(param_1);
    fVar20 = _UNK_008445bc;
    if (iVar4 == 0) {
      iVar4 = func_0x00808a1c(param_1);
      fVar2 = _UNK_008445c8;
      fVar9 = _UNK_008445c4;
      if ((iVar4 == 0) && (iVar4 = func_0x008222b8(param_1), iVar4 == 0)) {
        iVar4 = func_0x00812078(param_1);
        if (iVar4 == 1) {
          iVar4 = **(int **)(_UNK_00844f5c + 0x844b7c);
          if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
            func_0x00785150();
            iVar4 = **(int **)(_UNK_00844f60 + 0x844ba4);
          }
          fVar9 = *(float *)(*(int *)(iVar4 + 0x5c) + 0x62c);
          fVar20 = *(float *)(*(int *)(iVar4 + 0x5c) + 0x630);
        }
      }
      else {
        fVar20 = fVar2;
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
  iVar4 = func_0x00bce358(fVar9,0xc2b00000,0);
  iVar7 = func_0x00bce3c4(fVar20,0x42b00000,0);
  uVar15 = func_0x008222b8(param_1);
  bVar18 = uVar15 == 0;
  if (bVar18) {
    uVar15 = (uint)*(byte *)((int)param_1 + 0x331);
  }
  if ((!(bVar18 && uVar15 == 0)) || (iVar8 = func_0x008089e0(param_1), iVar8 == 1)) {
    iVar8 = param_1[0x11d];
    if (((*(byte *)(**(int **)(_UNK_00844f6c + 0x844298) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f6c + 0x844298) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar10 = func_0x011dee74(iVar8,0);
    piVar5 = param_1 + 0x11f;
    iVar8 = *piVar5;
    if (((*(byte *)(**(int **)(_UNK_00844f70 + 0x8442dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f70 + 0x8442dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bce184(iVar8,iVar4,uVar10,0);
    *piVar5 = iVar4;
    iVar7 = func_0x00bce184(param_1[0x120],iVar7,uVar10,0);
    param_1[0x120] = iVar7;
    iVar4 = *piVar5;
  }
  else if (((*(byte *)(**(int **)(_UNK_00844f68 + 0x844b30) + 0xbf) & 2) != 0) &&
          (*(int *)(**(int **)(_UNK_00844f68 + 0x844b30) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar19 = (float)func_0x00bce9c4(fVar19,iVar4,iVar7,0);
  in_stack_00000078 = 0;
  uStack00000070._0_4_ = fVar19;
  iVar4 = func_0x00812078(param_1);
  if (iVar4 == 1) {
    uStack00000070._4_4_ = func_0x008524f8(param_1,fVar19,uStack00000070._4_4_,0);
  }
  uVar10 = uStack00000070._4_4_;
  if (((*(byte *)(**(int **)(_UNK_00844f74 + 0x844394) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f74 + 0x844394) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000050,fVar19,uVar10,0);
  *(ulonglong *)(param_1 + 0xb9) = CONCAT44(in_stack_00000054,uStack00000050);
  *(ulonglong *)(param_1 + 0xbb) = CONCAT44(in_stack_0000005c,in_stack_00000058);
  iVar4 = func_0x00812078(param_1);
  if (iVar4 == 1) {
    func_0x00bce5e0(&uStack00000050,piVar16,0);
    uStack00000070._0_4_ = uStack00000050;
    fVar19 = uStack00000050;
  }
  uVar6 = 0;
  if (0.0 < (float)param_1[0x147]) {
    func_0x008528a0(param_1,&uStack00000070);
    fVar19 = (float)uStack00000070;
    uVar6 = in_stack_00000078;
    uVar10 = uStack00000070._4_4_;
  }
  if (((*(byte *)(**(int **)(_UNK_00844f78 + 0x844448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f78 + 0x844448) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000050,fVar19,uVar10,uVar6);
  iVar8 = in_stack_0000005c;
  iVar7 = in_stack_00000058;
  iVar4 = in_stack_00000054;
  fVar19 = uStack00000050;
  piVar11 = (int *)func_0x0084209c(param_1);
  piVar5 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    uVar15 = (uint)*(byte *)(**(int **)(_UNK_00844f7c + 0x8444b8) + 0xb8);
    if (uVar15 <= *(byte *)(*piVar11 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar11 + 100) + uVar15 * 4 + -4) !=
          **(int **)(_UNK_00844f7c + 0x8444b8)) {
        piVar11 = (int *)0x0;
      }
      piVar5 = piVar11;
    }
  }
  iVar12 = (**(code **)(*param_1 + 0x480))(param_1,*(undefined4 *)(*param_1 + 0x484));
  iVar13 = func_0x008208c8(param_1);
  if (piVar5 == (int *)0x0) goto LAB_00844630;
  if (iVar12 == 1) {
    if (param_1[0x6d] == 0) {
      if (((*(byte *)(**(int **)(_UNK_00844f98 + 0x84452c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844f98 + 0x84452c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar12 = func_0x011dc700(0);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      cVar1 = *(char *)(iVar12 + 0x29);
      bVar18 = cVar1 == '\0';
      if (bVar18) {
        cVar1 = *(char *)((int)param_1 + 0x1b3);
      }
      if (!bVar18 || cVar1 != '\0') goto LAB_00844578;
      iVar4 = param_1[0x62];
      iVar7 = param_1[99];
      if (iVar13 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c11a60(&uStack00000050,iVar13,iVar4,iVar7);
      *(ulonglong *)piVar16 = CONCAT44(in_stack_00000054,uStack00000050);
      *(ulonglong *)(param_1 + 100) = CONCAT44(in_stack_0000005c,in_stack_00000058);
    }
    else {
LAB_00844578:
      param_1[0x62] = (int)fVar19;
      param_1[99] = iVar4;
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
      iVar12 = func_0x011dc700(0);
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      cVar1 = *(char *)(iVar12 + 0x29);
      bVar18 = cVar1 == '\0';
      if (bVar18) {
        cVar1 = *(char *)((int)param_1 + 0x1b3);
      }
      if (!(!bVar18 || cVar1 != '\0')) {
        iVar4 = param_1[0x62];
        iVar7 = param_1[100];
        iVar8 = param_1[99];
        if (((*(byte *)(**(int **)(_UNK_00844f84 + 0x844bdc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844f84 + 0x844bdc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce7e4(&uStack00000060,0);
        if (((*(byte *)(**(int **)(_UNK_00844f88 + 0x844c20) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844f88 + 0x844c20) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce094(&uStack00000040,iVar4,iVar8,iVar7);
        uVar3 = in_stack_00000048;
        uVar6 = in_stack_00000044;
        fVar19 = uStack00000040;
        piVar5 = (int *)param_1[0x6a];
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar4 = *piVar5;
        if (*(ushort *)(iVar4 + 0xb6) != 0) {
          uVar17 = 0;
          do {
            if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar17 * 8) ==
                **(int **)(_UNK_00844f8c + 0x844ca8)) {
              puVar14 = (undefined4 *)
                        (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 200);
              goto LAB_00844d74;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(iVar4 + 0xb6));
        }
        puVar14 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00844f8c + 0x844ca8),1);
LAB_00844d74:
        (*(code *)*puVar14)(piVar5,fVar19,uVar6,uVar3);
        piVar5 = (int *)param_1[0x6a];
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar4 = *piVar5;
        if (*(ushort *)(iVar4 + 0xb6) != 0) {
          uVar17 = 0;
          do {
            if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar17 * 8) ==
                **(int **)(_UNK_00844f90 + 0x844dc0)) {
              puVar14 = (undefined4 *)
                        (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 0xd0)
              ;
              goto LAB_00844e28;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(iVar4 + 0xb6));
        }
        puVar14 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00844f90 + 0x844dc0),2);
LAB_00844e28:
        (*(code *)*puVar14)(piVar5,fVar19,uVar6,uVar3);
        iVar4 = param_1[0x62];
        iVar7 = param_1[99];
        piVar5 = (int *)param_1[0x6a];
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar8 = *piVar5;
        if (*(ushort *)(iVar8 + 0xb6) != 0) {
          uVar17 = 0;
          do {
            if (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar17 * 8) ==
                **(int **)(_UNK_00844f94 + 0x844e98)) {
              puVar14 = (undefined4 *)
                        (iVar8 + *(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar17 * 8 + 4) * 8 + 0xd8)
              ;
              goto LAB_00844ef8;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(iVar8 + 0xb6));
        }
        puVar14 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00844f94 + 0x844e98),3);
LAB_00844ef8:
        (*(code *)*puVar14)(&uStack00000050,piVar5,iVar4,iVar7);
        *(ulonglong *)piVar16 = CONCAT44(in_stack_00000054,uStack00000050);
        *(ulonglong *)(param_1 + 100) = CONCAT44(in_stack_0000005c,in_stack_00000058);
        goto LAB_00844648;
      }
    }
LAB_00844630:
    param_1[0x62] = (int)fVar19;
    param_1[99] = iVar4;
    param_1[100] = iVar7;
    param_1[0x65] = iVar8;
  }
LAB_00844648:
  iVar4 = func_0x008216e4(param_1);
  if (*(char *)((int)param_1 + 0x551) == '\0') {
    iVar7 = func_0x008529a4(param_1);
    if (iVar7 == 1) {
      bVar18 = false;
      cVar1 = '\x01';
      if (iVar4 == 1) {
        cVar1 = *(char *)((int)param_1 + 0x32f);
      }
      if (iVar4 == 1 && cVar1 == '\0') goto LAB_00844890;
    }
    else {
LAB_00844890:
      iVar7 = func_0x00808a58(param_1);
      bVar18 = false;
      if ((iVar7 == 0) && (iVar7 = func_0x00812078(param_1), iVar7 == 0)) goto LAB_00844660;
    }
  }
  else {
LAB_00844660:
    in_stack_00000078 = 0;
    uStack00000070._0_4_ = 0.0;
    if (((*(byte *)(**(int **)(_UNK_00844f9c + 0x844678) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f9c + 0x844678) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5ec(&uStack00000050,0,uVar10,0);
    uVar15 = func_0x01f6dbb4(param_1,uStack00000050,in_stack_00000054,in_stack_00000058);
    bVar18 = true;
    if (iVar4 == 1) {
      uVar15 = (uint)*(byte *)((int)param_1 + 0x32f);
    }
    if (iVar4 == 1 && uVar15 == 0) {
      iVar4 = func_0x01f6d890(param_1,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea0c(&uStack00000050,iVar4,0);
      iVar4 = param_1[0xb3];
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x01f6d890(iVar4,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea0c(&uStack00000060,iVar4,0);
      if (((*(byte *)(**(int **)(_UNK_00844fa0 + 0x84475c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fa0 + 0x84475c) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar19 = (float)func_0x00bce5f8(uStack00000050,in_stack_00000054,in_stack_00000058,
                                      uStack00000060);
      if (fVar19 < 0.0) {
        iVar4 = func_0x01f6d890(param_1,0);
        iVar7 = func_0x01f6d890(param_1,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea0c(&uStack00000050,iVar7,0);
        if (((*(byte *)(**(int **)(_UNK_00844fa4 + 0x8447f8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844fa4 + 0x8447f8) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce1a8(&uStack00000060,uStack00000050,in_stack_00000054,in_stack_00000058);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea18(iVar4,uStack00000060,in_stack_00000064,in_stack_00000068);
      }
    }
  }
  if (*(char *)((int)param_1 + 0x32f) == '\0') {
LAB_00844954:
    if (!bVar18) goto LAB_0084497c;
  }
  else {
    iVar4 = param_1[0xb3];
    if (((*(byte *)(**(int **)(_UNK_00844fa8 + 0x8448d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844fa8 + 0x8448d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(iVar4,0,0);
    if (iVar4 != 1) goto LAB_00844954;
    iVar4 = param_1[0xb3];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6db78(&uStack00000050,iVar4,0);
    func_0x01f6dbb4(param_1,uStack00000050,in_stack_00000054,in_stack_00000058);
  }
  func_0x01f6d9c8(&uStack00000050,param_1,0);
  func_0x00852a90(param_1,uStack00000050,in_stack_00000054,in_stack_00000058);
LAB_0084497c:
  if (*(char *)((int)param_1 + 0x1b2) != '\0') {
    iVar12 = param_1[0x66];
    iVar4 = param_1[0x67];
    iVar7 = param_1[0x68];
    iVar8 = param_1[0x69];
    if (((*(byte *)(**(int **)(_UNK_00844fac + 0x84499c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844fac + 0x84499c) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar19 = (float)func_0x00bce5bc(iVar12,iVar4,iVar7,iVar8);
    if (0.5 < fVar19) {
      iVar4 = param_1[0x66];
      iVar7 = param_1[0x67];
      iVar8 = param_1[0x68];
      iVar12 = param_1[0x11e];
      if (((*(byte *)(**(int **)(_UNK_00844fb0 + 0x844a58) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fb0 + 0x844a58) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011dee74(iVar12,0);
      if (((*(byte *)(**(int **)(_UNK_00844fb4 + 0x844a98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fb4 + 0x844a98) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcea24(&uStack00000050,iVar4,iVar7,iVar8);
      *(ulonglong *)(param_1 + 0x66) = CONCAT44(in_stack_00000054,uStack00000050);
      *(ulonglong *)(param_1 + 0x68) = CONCAT44(in_stack_0000005c,in_stack_00000058);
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


