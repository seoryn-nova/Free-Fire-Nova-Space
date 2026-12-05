/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BE2FC
 * Type: GameConfig
 * IL2CPP signature: public static void set_Country(string value) { }
 * Ghidra function: FF1622_GameConfig_public_static_void_set_Country_011BE2FC
 * Function entry: 011be2fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_void_set_Country_011BE2FC(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  float *unaff_r5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  undefined4 *unaff_r7;
  float fVar10;
  int iVar11;
  int *unaff_r8;
  int unaff_r11;
  float unaff_s18;
  undefined4 *in_stack_00000020;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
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
  
  uVar7 = *unaff_r7;
  fVar10 = *unaff_r5;
  iVar5 = unaff_r8[0x15];
  if (((*(byte *)(**(int **)(_UNK_011bec34 + 0x11be320) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011bec34 + 0x11be320) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03844(&uStack00000048,iVar5,fVar10,uVar7);
  func_0x02a074fc(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a4610(param_1,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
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
    iVar6 = unaff_r8[0xd];
    iVar8 = unaff_r8[0xe];
    iVar11 = unaff_r8[0xf];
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
    func_0x02a03fc0(unaff_r11 + -0x60,iVar6,iVar8,iVar11);
    *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x58);
    *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0x60);
    fVar10 = (float)func_0x02a07410(unaff_r11 + -0x50,0);
    fVar1 = (float)func_0x02a07410(unaff_r11 + -0x40,0);
    if (fVar10 < fVar1) {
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
  iVar6 = func_0x00e7662c();
  iVar8 = func_0x00e7662c();
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack00000048,iVar8,0);
  if (((*(byte *)(**(int **)(iRam011bec40 + 0x11be5c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec40 + 0x11be5c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03844(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a6964(&uStack00000058,iVar6,*(undefined4 *)(unaff_r11 + -0x60),
                  *(undefined4 *)(unaff_r11 + -0x5c));
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d974(iVar5,uStack00000058,in_stack_0000005c,in_stack_00000060);
  if ((0.0 < unaff_s18) || (*unaff_r5 < 0.0)) goto LAB_011be914;
  func_0x011bd010();
  iVar5 = func_0x00e7662c();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar7 = func_0x012a2b88(iVar5,0);
  uVar7 = func_0x011bc6bc(uVar7,3);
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
  iVar5 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar5 + 0x5c),0);
  if (iVar5 != 1) goto LAB_011be914;
  if (((*(byte *)(**(int **)(iRam011bec50 + 0x11be754) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec50 + 0x11be754) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x027d5e2c(**(undefined4 **)(iRam011bec54 + 0x11be77c));
  iVar6 = func_0x00e7662c();
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01f6d890(iVar6,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x01f9431c(iVar5,uVar7,uVar2,0);
  if (piVar3 == (int *)0x0) {
LAB_011be7fc:
    unaff_r8[0x12] = 0;
    func_0x0079f71c(0);
    piVar3 = (int *)0x0;
  }
  else {
    if (*piVar3 != **(int **)(iRam011bec58 + 0x11be7f4)) goto LAB_011be7fc;
    unaff_r8[0x12] = (int)piVar3;
  }
  iVar5 = func_0x02812ee8(piVar3,0);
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
  unaff_r8[0x15] = in_stack_00000024;
  *unaff_r5 = unaff_s18;
  *in_stack_00000020 = in_stack_00000028;
  if (unaff_r8[8] == 0) {
    uVar7 = (**(code **)(*unaff_r8 + 0xf0))();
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
    piVar3 = (int *)func_0x01738728(uVar7,*(undefined4 *)(unaff_r11 + -0x60),
                                    *(undefined4 *)(unaff_r11 + -0x5c),
                                    *(undefined4 *)(unaff_r11 + -0x58));
    unaff_r8[8] = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = *piVar3;
    if (*(ushort *)(iVar5 + 0xb6) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar9 * 8) ==
            **(int **)(iRam011bec6c + 0x11bea18)) {
          puVar4 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar9 * 8 + 4) * 8 + 0xd8);
          goto LAB_011bea6c;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar5 + 0xb6));
    }
    puVar4 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
    iVar5 = (*(code *)*puVar4)(piVar3,puVar4[1]);
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_stack_00000060 = 0;
    func_0x02a03914(&uStack00000058,0,0,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar5,uStack00000058,in_stack_0000005c,in_stack_00000060);
    piVar3 = (int *)unaff_r8[8];
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar5 = *piVar3;
    if (*(ushort *)(iVar5 + 0xb6) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar9 * 8) ==
            **(int **)(iRam011bec70 + 0x11beaf0)) {
          puVar4 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar9 * 8 + 4) * 8 + 0xd8);
          goto LAB_011beb44;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar5 + 0xb6));
    }
    puVar4 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
    iVar5 = (*(code *)*puVar4)(piVar3,puVar4[1]);
    iVar11 = unaff_r8[0xd];
    iVar6 = unaff_r8[0xe];
    iVar8 = unaff_r8[0xf];
    in_stack_0000003c = 0;
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
    func_0x02a03844(&uStack0000002c,iVar11,iVar6,iVar8);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar5,uStack0000002c,in_stack_00000030,in_stack_00000034);
  }
  return;
}


