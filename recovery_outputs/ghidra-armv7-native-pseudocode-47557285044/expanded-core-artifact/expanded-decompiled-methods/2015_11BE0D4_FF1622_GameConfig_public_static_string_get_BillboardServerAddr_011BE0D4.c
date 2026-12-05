/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BE0D4
 * Type: GameConfig
 * IL2CPP signature: public static string get_BillboardServerAddr() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_BillboardServerAddr_011BE0D4
 * Function entry: 011be0d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_BillboardServerAddr_011BE0D4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_r5;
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
  
  if (((*(byte *)(**(int **)(_UNK_011bec20 + 0x11be0e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bec20 + 0x11be0e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000048,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678();
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x012a2b88(iVar1,0);
  uVar2 = func_0x011bc844(uVar2,1);
  iVar1 = **(int **)(_UNK_011bec24 + 0x11be178);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011bec28 + 0x11be1a0);
  }
  iVar1 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    iVar1 = func_0x00e7662c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x012a5dd4(iVar1,uVar2,1,1);
  }
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x012a2b88(iVar1,0);
  uVar2 = func_0x011bc844(uVar2,2);
  iVar1 = **(int **)(_UNK_011bec2c + 0x11be240);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011bec30 + 0x11be268);
  }
  pfVar11 = (float *)(unaff_r8 + 0x16);
  piVar8 = unaff_r8 + 0x17;
  iVar1 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 == 1) {
    iVar1 = func_0x00e7662c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x012a917c(iVar1,uVar2,0x3f800000,0);
    unaff_r8[0x14] = iVar1;
  }
  iVar1 = *piVar8;
  iVar3 = unaff_r8[0x15];
  fVar16 = *pfVar11 + (float)unaff_r8[0xb] * unaff_s16;
  iVar4 = func_0x00e7662c();
  iVar12 = *piVar8;
  fVar14 = *pfVar11;
  iVar10 = unaff_r8[0x15];
  if (((*(byte *)(**(int **)(_UNK_011bec34 + 0x11be320) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bec34 + 0x11be320) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03844(&uStack00000048,iVar10,fVar14,iVar12);
  func_0x02a074fc(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a4610(iVar4,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar4 = func_0x00e7662c();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a45fc(&uStack00000058,iVar4,0);
  func_0x02a074fc(&uStack00000038,uStack00000058,in_stack_0000005c,in_stack_00000060);
  *(undefined4 *)(unaff_r11 + -0x38) = in_stack_00000040;
  *(ulonglong *)(unaff_r11 + -0x40) = CONCAT44(in_stack_0000003c,uStack00000038);
  iVar4 = func_0x00e7662c();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a45fc(&uStack0000002c,iVar4,0);
  if (in_stack_00000030 < 0.0) {
    iVar10 = unaff_r8[0xd];
    iVar12 = unaff_r8[0xe];
    iVar15 = unaff_r8[0xf];
    iVar4 = func_0x00e7662c();
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack00000048,iVar4,0);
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
    fVar5 = (float)func_0x02a07410(unaff_r11 + -0x40,0);
    if (fVar14 < fVar5) {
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
  iVar4 = func_0x00e7662c();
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
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d974(iVar4,uStack00000058,in_stack_0000005c,in_stack_00000060);
  if ((0.0 < fVar16) || (*pfVar11 < 0.0)) goto LAB_011be914;
  func_0x011bd010();
  iVar4 = func_0x00e7662c();
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x012a2b88(iVar4,0);
  uVar2 = func_0x011bc6bc(uVar2,3);
  iVar4 = unaff_r8[0x12];
  if (((*(byte *)(**(int **)(iRam011bec44 + 0x11be6c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec44 + 0x11be6c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x02920b48(iVar4,0,0);
  if (iVar4 != 1) goto LAB_011be914;
  iVar4 = **(int **)(iRam011bec48 + 0x11be704);
  if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
    func_0x00785150();
    iVar4 = **(int **)(iRam011bec4c + 0x11be72c);
  }
  iVar4 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar4 + 0x5c),0);
  if (iVar4 != 1) goto LAB_011be914;
  if (((*(byte *)(**(int **)(iRam011bec50 + 0x11be754) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec50 + 0x11be754) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x027d5e2c(**(undefined4 **)(iRam011bec54 + 0x11be77c));
  iVar10 = func_0x00e7662c();
  if (iVar10 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = func_0x01f6d890(iVar10,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  piVar7 = (int *)func_0x01f9431c(iVar4,uVar2,uVar6,0);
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
  iVar4 = func_0x02812ee8(piVar7,0);
  if (((*(byte *)(**(int **)(iRam011bec5c + 0x11be83c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec5c + 0x11be83c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(unaff_r11 + -0x60,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar4,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar4 = unaff_r8[0x12];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x02812ee8(iVar4,0);
  if (((*(byte *)(**(int **)(iRam011bec60 + 0x11be8c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec60 + 0x11be8c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000048,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678(iVar4,uStack00000048,in_stack_0000004c,in_stack_00000050);
LAB_011be914:
  unaff_r8[0x15] = iVar3;
  *pfVar11 = fVar16;
  *piVar8 = iVar1;
  if (unaff_r8[8] == 0) {
    uVar2 = (**(code **)(*unaff_r8 + 0xf0))();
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
    piVar8 = (int *)func_0x01738728(uVar2,*(undefined4 *)(unaff_r11 + -0x60),
                                    *(undefined4 *)(unaff_r11 + -0x5c),
                                    *(undefined4 *)(unaff_r11 + -0x58));
    unaff_r8[8] = (int)piVar8;
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar8;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8) ==
            **(int **)(iRam011bec6c + 0x11bea18)) {
          puVar9 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xd8);
          goto LAB_011bea6c;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar9 = (undefined4 *)func_0x0076bdec(piVar8,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
    iVar1 = (*(code *)*puVar9)(piVar8,puVar9[1]);
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_stack_00000060 = 0;
    func_0x02a03914(&uStack00000058,0,0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uStack00000058,in_stack_0000005c,in_stack_00000060);
    piVar8 = (int *)unaff_r8[8];
    if (piVar8 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar8;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8) ==
            **(int **)(iRam011bec70 + 0x11beaf0)) {
          puVar9 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar13 * 8 + 4) * 8 + 0xd8);
          goto LAB_011beb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar9 = (undefined4 *)func_0x0076bdec(piVar8,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
    iVar1 = (*(code *)*puVar9)(piVar8,puVar9[1]);
    iVar10 = unaff_r8[0xd];
    iVar3 = unaff_r8[0xe];
    iVar4 = unaff_r8[0xf];
    in_stack_0000003c = 0;
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
    func_0x02a03844(&uStack0000002c,iVar10,iVar3,iVar4);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
  }
  return;
}


