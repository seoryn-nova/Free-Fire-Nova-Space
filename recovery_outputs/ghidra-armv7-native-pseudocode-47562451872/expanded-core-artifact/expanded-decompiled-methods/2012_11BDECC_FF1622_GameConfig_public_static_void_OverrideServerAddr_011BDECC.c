/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BDECC
 * Type: GameConfig
 * IL2CPP signature: public static void OverrideServerAddr(string addr) { }
 * Ghidra function: FF1622_GameConfig_public_static_void_OverrideServerAddr_011BDECC
 * Function entry: 011bdecc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_void_OverrideServerAddr_011BDECC(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  ushort uVar13;
  float fVar14;
  int iVar15;
  int *unaff_r8;
  int unaff_r11;
  float unaff_s16;
  float fVar16;
  undefined4 uStack0000002c;
  float in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  uVar1 = func_0x012a2b88();
  uVar1 = func_0x011bc6bc(uVar1,2);
  iVar9 = unaff_r8[0x11];
  if (((*(byte *)(**(int **)(_UNK_011bec04 + 0x11bdef4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bec04 + 0x11bdef4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar9 = func_0x02920b48(iVar9,0,0);
  if (iVar9 == 1) {
    iVar9 = **(int **)(_UNK_011bec08 + 0x11bdf34);
    if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
      func_0x00785150();
      iVar9 = **(int **)(FF1622_GameConfig_public_static_void_set_IsIOSReview_011BDF5C +
                        _UNK_011bec0c);
    }
    iVar9 = func_0x01f91f84(uVar1,**(undefined4 **)(iVar9 + 0x5c),0);
    if (iVar9 == 1) {
      if (((*(byte *)(**(int **)(_UNK_011bec10 + 0x11bdf84) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bec10 + 0x11bdf84) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar9 = func_0x027d5e2c(**(undefined4 **)(_UNK_011bec14 + 0x11bdfac));
      iVar2 = func_0x00e7662c();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x01f6d890(iVar2,0);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      piVar4 = (int *)func_0x01f9431c(iVar9,uVar1,uVar3,0);
      if (piVar4 == (int *)0x0) {
LAB_011be02c:
        unaff_r8[0x11] = 0;
        func_0x0079f71c(0);
        piVar4 = (int *)0x0;
      }
      else {
        if (*piVar4 != **(int **)(_UNK_011bec18 + 0x11be024)) goto LAB_011be02c;
        unaff_r8[0x11] = (int)piVar4;
      }
      iVar9 = func_0x02812ee8(piVar4,0);
      if (((*(byte *)(**(int **)(_UNK_011bec1c + 0x11be060) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bec1c + 0x11be060) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x029f82d0(unaff_r11 + -0x60,0);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a022bc(iVar9,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                      *(undefined4 *)(unaff_r11 + -0x58));
      iVar9 = unaff_r8[0x11];
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      iVar9 = func_0x02812ee8(iVar9,0);
      if (((*(byte *)(**(int **)(_UNK_011bec20 + 0x11be0e0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_011bec20 + 0x11be0e0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0293a258(&uStack00000048,0);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a02678(iVar9,uStack00000048,in_stack_0000004c,in_stack_00000050);
    }
  }
  iVar9 = func_0x00e7662c();
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x012a2b88(iVar9,0);
  uVar1 = func_0x011bc844(uVar1,1);
  iVar9 = **(int **)(_UNK_011bec24 + 0x11be178);
  if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
    func_0x00785150();
    iVar9 = **(int **)(_UNK_011bec28 + 0x11be1a0);
  }
  iVar9 = func_0x01f91f84(uVar1,**(undefined4 **)(iVar9 + 0x5c),0);
  if (iVar9 == 1) {
    iVar9 = func_0x00e7662c();
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x012a5dd4(iVar9,uVar1,1,1);
  }
  iVar9 = func_0x00e7662c();
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x012a2b88(iVar9,0);
  uVar1 = func_0x011bc844(uVar1,2);
  iVar9 = **(int **)(_UNK_011bec2c + 0x11be240);
  if (((*(byte *)(iVar9 + 0xbf) & 2) != 0) && (*(int *)(iVar9 + 0x70) == 0)) {
    func_0x00785150();
    iVar9 = **(int **)(_UNK_011bec30 + 0x11be268);
  }
  pfVar11 = (float *)(unaff_r8 + 0x16);
  piVar4 = unaff_r8 + 0x17;
  iVar9 = func_0x01f91f84(uVar1,**(undefined4 **)(iVar9 + 0x5c),0);
  if (iVar9 == 1) {
    iVar9 = func_0x00e7662c();
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    iVar9 = func_0x012a917c(iVar9,uVar1,0x3f800000,0);
    unaff_r8[0x14] = iVar9;
  }
  iVar9 = *piVar4;
  iVar2 = unaff_r8[0x15];
  fVar16 = *pfVar11 + (float)unaff_r8[0xb] * unaff_s16;
  iVar5 = func_0x00e7662c();
  iVar12 = *piVar4;
  fVar14 = *pfVar11;
  iVar10 = unaff_r8[0x15];
  if (((*(byte *)(**(int **)(_UNK_011bec34 + 0x11be320) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bec34 + 0x11be320) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03844(&uStack00000048,iVar10,fVar14,iVar12);
  func_0x02a074fc(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a4610(iVar5,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar5 = func_0x00e7662c();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a45fc(&uStack00000058,iVar5,0);
  func_0x02a074fc(&uStack00000038,uStack00000058,in_stack_0000005c,in_stack_00000060);
  *(undefined4 *)(unaff_r11 + -0x38) = in_stack_00000040;
  *(ulonglong *)(unaff_r11 + -0x40) = CONCAT44(in_stack_0000003c,uStack00000038);
  iVar5 = func_0x00e7662c();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a45fc(&uStack0000002c,iVar5,0);
  if (in_stack_00000030 < 0.0) {
    iVar10 = unaff_r8[0xd];
    iVar12 = unaff_r8[0xe];
    iVar15 = unaff_r8[0xf];
    iVar5 = func_0x00e7662c();
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack00000048,iVar5,0);
    if (((*(byte *)(**(int **)(_FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38
                              + 0x11be484) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38 +
                           0x11be484) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a03fc0(unaff_r11 + -0x60,iVar10,iVar12,iVar15);
    *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x58);
    *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0x60);
    fVar14 = (float)func_0x02a07410(unaff_r11 + -0x50,0);
    fVar6 = (float)func_0x02a07410(unaff_r11 + -0x40,0);
    if (fVar14 < fVar6) {
      func_0x02a07bc0(&uStack00000048,unaff_r11 + -0x40,0);
      if (((*(byte *)(**(int **)(
                                FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38
                                + 0x11be51c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38 +
                             0x11be51c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a074fc(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
      *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + -0x58);
      *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x60);
    }
  }
  iVar5 = func_0x00e7662c();
  iVar10 = func_0x00e7662c();
  iVar12 = func_0x00e7662c();
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack00000048,iVar12,0);
  if (((*(byte *)(**(int **)(iRam011bec40 + 0x11be5c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec40 + 0x11be5c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03844(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a6964(&uStack00000058,iVar10,*(undefined4 *)(unaff_r11 + -0x60),
                  *(undefined4 *)(unaff_r11 + -0x5c));
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d974(iVar5,uStack00000058,in_stack_0000005c,in_stack_00000060);
  if ((0.0 < fVar16) || (*pfVar11 < 0.0)) goto LAB_011be914;
  func_0x011bd010();
  iVar5 = func_0x00e7662c();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x012a2b88(iVar5,0);
  uVar1 = func_0x011bc6bc(uVar1,3);
  iVar5 = unaff_r8[0x12];
  if (((*(byte *)(**(int **)(iRam011bec44 + 0x11be6c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec44 + 0x11be6c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x02920b48(iVar5,0,0);
  if (iVar5 != 1) goto LAB_011be914;
  iVar5 = **(int **)(iRam011bec48 + 0x11be704);
  if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
    func_0x00785150();
    iVar5 = **(int **)(iRam011bec4c + 0x11be72c);
  }
  iVar5 = func_0x01f91f84(uVar1,**(undefined4 **)(iVar5 + 0x5c),0);
  if (iVar5 != 1) goto LAB_011be914;
  if (((*(byte *)(**(int **)(iRam011bec50 + 0x11be754) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec50 + 0x11be754) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011bec54 + 0x11be77c));
  iVar10 = func_0x00e7662c();
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x01f6d890(iVar10,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar7 = (int *)func_0x01f9431c(iVar5,uVar1,uVar3,0);
  if (piVar7 == (int *)0x0) {
LAB_011be7fc:
    unaff_r8[0x12] = 0;
    func_0x0079f71c(0);
    piVar7 = (int *)0x0;
  }
  else {
    if (*piVar7 != **(int **)(iRam011bec58 + 0x11be7f4)) goto LAB_011be7fc;
    unaff_r8[0x12] = (int)piVar7;
  }
  iVar5 = func_0x02812ee8(piVar7,0);
  if (((*(byte *)(**(int **)(iRam011bec5c + 0x11be83c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec5c + 0x11be83c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(unaff_r11 + -0x60,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar5,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar5 = unaff_r8[0x12];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x02812ee8(iVar5,0);
  if (((*(byte *)(**(int **)(iRam011bec60 + 0x11be8c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec60 + 0x11be8c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000048,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678(iVar5,uStack00000048,in_stack_0000004c,in_stack_00000050);
LAB_011be914:
  unaff_r8[0x15] = iVar2;
  *pfVar11 = fVar16;
  *piVar4 = iVar9;
  if (unaff_r8[8] == 0) {
    uVar1 = (**(code **)(*unaff_r8 + 0xf0))();
    if (((*(byte *)(**(int **)(iRam011bec64 + 0x11be958) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011bec64 + 0x11be958) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(unaff_r11 + -0x60,0);
    if (((*(byte *)(**(int **)(iRam011bec68 + 0x11be990) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011bec68 + 0x11be990) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x0293a258(&uStack00000048,0);
    piVar4 = (int *)func_0x01738728(uVar1,*(undefined4 *)(unaff_r11 + -0x60),
                                    *(undefined4 *)(unaff_r11 + -0x5c),
                                    *(undefined4 *)(unaff_r11 + -0x58));
    unaff_r8[8] = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar9 = *piVar4;
    if (*(ushort *)(iVar9 + 0xb6) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar9 + 0x58) + (uint)uVar13 * 8) ==
            **(int **)(iRam011bec6c + 0x11bea18)) {
          puVar8 = (undefined4 *)
                   (iVar9 + *(int *)(*(int *)(iVar9 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xd8);
          goto LAB_011bea6c;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar9 + 0xb6));
    }
    puVar8 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
    iVar9 = (*(code *)*puVar8)(piVar4,puVar8[1]);
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_stack_00000060 = 0;
    func_0x02a03914(&uStack00000058,0,0,0);
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar9,uStack00000058,in_stack_0000005c,in_stack_00000060);
    piVar4 = (int *)unaff_r8[8];
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar9 = *piVar4;
    if (*(ushort *)(iVar9 + 0xb6) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar9 + 0x58) + (uint)uVar13 * 8) ==
            **(int **)(iRam011bec70 + 0x11beaf0)) {
          puVar8 = (undefined4 *)
                   (iVar9 + *(int *)(*(int *)(iVar9 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xd8);
          goto LAB_011beb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar9 + 0xb6));
    }
    puVar8 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
    iVar9 = (*(code *)*puVar8)(piVar4,puVar8[1]);
    iVar10 = unaff_r8[0xd];
    iVar2 = unaff_r8[0xe];
    iVar5 = unaff_r8[0xf];
    in_stack_0000003c = 0;
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
    func_0x02a03844(&uStack0000002c,iVar10,iVar2,iVar5);
    if (iVar9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar9,uStack0000002c,in_stack_00000030,in_stack_00000034);
  }
  return;
}


