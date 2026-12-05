/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BE38C
 * Type: GameConfig
 * IL2CPP signature: public static string get_Country() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_Country_011BE38C
 * Function entry: 011be38c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_GameConfig_public_static_string_get_Country_011BE38C(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  int *unaff_r8;
  int unaff_r11;
  float unaff_s16;
  float unaff_s18;
  float fStack00000000;
  float *in_stack_0000001c;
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
  
  fStack00000000 = 0.0;
  func_0x012a4610();
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a45fc(&uStack00000058,iVar1,0);
  fStack00000000 = unaff_s16;
  func_0x02a074fc(&uStack00000038,uStack00000058,in_stack_0000005c,in_stack_00000060);
  *(undefined4 *)(unaff_r11 + -0x38) = in_stack_00000040;
  *(ulonglong *)(unaff_r11 + -0x40) = CONCAT44(in_stack_0000003c,uStack00000038);
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a45fc(&uStack0000002c,iVar1,0);
  if (in_stack_00000030 < 0.0) {
    iVar8 = unaff_r8[0xd];
    iVar9 = unaff_r8[0xe];
    iVar11 = unaff_r8[0xf];
    iVar1 = func_0x00e7662c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6d938(&uStack00000048,iVar1,0);
    if (((*(byte *)(**(int **)(_FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38
                              + 0x11be484) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38 +
                           0x11be484) + 0x70) == 0)) {
      func_0x00785150();
    }
    fStack00000000 = uStack00000048;
    func_0x02a03fc0(unaff_r11 + -0x60,iVar8,iVar9,iVar11);
    *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x58);
    *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0x60);
    fVar2 = (float)func_0x02a07410(unaff_r11 + -0x50,0);
    fVar3 = (float)func_0x02a07410(unaff_r11 + -0x40,0);
    if (fVar2 < fVar3) {
      func_0x02a07bc0(&uStack00000048,unaff_r11 + -0x40,0);
      if (((*(byte *)(**(int **)(
                                FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38
                                + 0x11be51c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(FF1622_GameConfig_public_static_string_get_GarenaPushAppKey_011BEC38 +
                             0x11be51c) + 0x70) == 0)) {
        func_0x00785150();
      }
      fStack00000000 = fVar2;
      func_0x02a074fc(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
      *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + -0x58);
      *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x60);
    }
  }
  iVar1 = func_0x00e7662c();
  iVar8 = func_0x00e7662c();
  iVar9 = func_0x00e7662c();
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d938(&uStack00000048,iVar9,0);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x40);
  if (((*(byte *)(**(int **)(iRam011bec40 + 0x11be5c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec40 + 0x11be5c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  fStack00000000 = (float)uVar7;
  func_0x02a03844(unaff_r11 + -0x60,uStack00000048,in_stack_0000004c,in_stack_00000050);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  fStack00000000 = *(float *)(unaff_r11 + -0x58);
  func_0x012a6964(&uStack00000058,iVar8,*(undefined4 *)(unaff_r11 + -0x60),
                  *(undefined4 *)(unaff_r11 + -0x5c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fStack00000000 = 0.0;
  func_0x01f6d974(iVar1,uStack00000058,in_stack_0000005c,in_stack_00000060);
  if ((0.0 < unaff_s18) || (*in_stack_0000001c < 0.0)) goto LAB_011be914;
  func_0x011bd010();
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar7 = func_0x012a2b88(iVar1,0);
  uVar7 = func_0x011bc6bc(uVar7,3);
  iVar1 = unaff_r8[0x12];
  if (((*(byte *)(**(int **)(iRam011bec44 + 0x11be6c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec44 + 0x11be6c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(iVar1,0,0);
  if (iVar1 != 1) goto LAB_011be914;
  iVar1 = **(int **)(iRam011bec48 + 0x11be704);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011bec4c + 0x11be72c);
  }
  iVar1 = func_0x01f91f84(uVar7,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 != 1) goto LAB_011be914;
  if (((*(byte *)(**(int **)(iRam011bec50 + 0x11be754) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec50 + 0x11be754) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011bec54 + 0x11be77c));
  iVar8 = func_0x00e7662c();
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01f6d890(iVar8,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar5 = (int *)func_0x01f9431c(iVar1,uVar7,uVar4,0);
  if (piVar5 == (int *)0x0) {
LAB_011be7fc:
    unaff_r8[0x12] = 0;
    func_0x0079f71c(0);
    piVar5 = (int *)0x0;
  }
  else {
    if (*piVar5 != **(int **)(iRam011bec58 + 0x11be7f4)) goto LAB_011be7fc;
    unaff_r8[0x12] = (int)piVar5;
  }
  iVar1 = func_0x02812ee8(piVar5,0);
  if (((*(byte *)(**(int **)(iRam011bec5c + 0x11be83c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec5c + 0x11be83c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(unaff_r11 + -0x60,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fStack00000000 = 0.0;
  func_0x02a022bc(iVar1,*(undefined4 *)(unaff_r11 + -0x60),*(undefined4 *)(unaff_r11 + -0x5c),
                  *(undefined4 *)(unaff_r11 + -0x58));
  iVar1 = unaff_r8[0x12];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(iRam011bec60 + 0x11be8c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec60 + 0x11be8c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000048,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  fStack00000000 = (float)in_stack_00000054;
  func_0x02a02678(iVar1,uStack00000048,in_stack_0000004c,in_stack_00000050);
LAB_011be914:
  unaff_r8[0x15] = in_stack_00000024;
  *in_stack_0000001c = unaff_s18;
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
    fStack00000000 = uStack00000048;
    piVar5 = (int *)func_0x01738728(uVar7,*(undefined4 *)(unaff_r11 + -0x60),
                                    *(undefined4 *)(unaff_r11 + -0x5c),
                                    *(undefined4 *)(unaff_r11 + -0x58));
    unaff_r8[8] = (int)piVar5;
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar10 * 8) ==
            **(int **)(iRam011bec6c + 0x11bea18)) {
          puVar6 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar10 * 8 + 4) * 8 + 0xd8);
          goto LAB_011bea6c;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar6 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
    iVar1 = (*(code *)*puVar6)(piVar5,puVar6[1]);
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_stack_00000060 = 0;
    fStack00000000 = 0.0;
    func_0x02a03914(&uStack00000058,0,0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = 0.0;
    func_0x02a022bc(iVar1,uStack00000058,in_stack_0000005c,in_stack_00000060);
    piVar5 = (int *)unaff_r8[8];
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar10 * 8) ==
            **(int **)(iRam011bec70 + 0x11beaf0)) {
          puVar6 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar10 * 8 + 4) * 8 + 0xd8);
          goto LAB_011beb44;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar6 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
    iVar1 = (*(code *)*puVar6)(piVar5,puVar6[1]);
    iVar11 = unaff_r8[0xd];
    iVar8 = unaff_r8[0xe];
    iVar9 = unaff_r8[0xf];
    in_stack_0000003c = 0;
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    fStack00000000 = 0.0;
    func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
    fStack00000000 = (float)uStack00000038;
    func_0x02a03844(&uStack0000002c,iVar11,iVar8,iVar9);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = 0.0;
    func_0x02a02154(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
  }
  return;
}


