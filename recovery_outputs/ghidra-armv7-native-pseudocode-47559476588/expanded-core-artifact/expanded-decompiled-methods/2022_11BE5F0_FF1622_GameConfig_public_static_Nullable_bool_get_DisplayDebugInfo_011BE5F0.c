/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BE5F0
 * Type: GameConfig
 * IL2CPP signature: public static Nullable<bool> get_DisplayDebugInfo() { }
 * Ghidra function: FF1622_GameConfig_public_static_Nullable_bool_get_DisplayDebugInfo_011BE5F0
 * Function entry: 011be5f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_Nullable_bool_get_DisplayDebugInfo_011BE5F0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_r5;
  int unaff_r6;
  ushort uVar7;
  int iVar8;
  int *unaff_r8;
  int iVar9;
  int unaff_r11;
  float unaff_s18;
  float *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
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
  
  func_0x02a03844();
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012a6964(&uStack00000058);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d974();
  if ((0.0 < unaff_s18) || (*in_stack_0000001c < 0.0)) goto LAB_011be914;
  func_0x011bd010();
  iVar1 = func_0x00e7662c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x012a2b88(iVar1,0);
  uVar2 = func_0x011bc6bc(uVar2,3);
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
  iVar1 = func_0x01f91f84(uVar2,**(undefined4 **)(iVar1 + 0x5c),0);
  if (iVar1 != 1) goto LAB_011be914;
  if (((*(byte *)(**(int **)(iRam011bec50 + 0x11be754) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011bec50 + 0x11be754) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011bec54 + 0x11be77c));
  iVar3 = func_0x00e7662c();
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01f6d890(iVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar5 = (int *)func_0x01f9431c(iVar1,uVar2,uVar4,0);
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
  func_0x02a02678(iVar1,uStack00000048,in_stack_0000004c,in_stack_00000050);
LAB_011be914:
  unaff_r8[0x15] = in_stack_00000024;
  *in_stack_0000001c = unaff_s18;
  *in_stack_00000020 = in_stack_00000028;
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
    piVar5 = (int *)func_0x01738728(uVar2,*(undefined4 *)(unaff_r11 + -0x60),
                                    *(undefined4 *)(unaff_r11 + -0x5c),
                                    *(undefined4 *)(unaff_r11 + -0x58));
    unaff_r8[8] = (int)piVar5;
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar7 * 8) ==
            **(int **)(iRam011bec6c + 0x11bea18)) {
          puVar6 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar7 * 8 + 4) * 8 + 0xd8);
          goto LAB_011bea6c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar6 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
    iVar1 = (*(code *)*puVar6)(piVar5,puVar6[1]);
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_stack_00000060 = 0;
    func_0x02a03914(&uStack00000058,0,0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uStack00000058,in_stack_0000005c,in_stack_00000060);
    piVar5 = (int *)unaff_r8[8];
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar5;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar7 * 8) ==
            **(int **)(iRam011bec70 + 0x11beaf0)) {
          puVar6 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar7 * 8 + 4) * 8 + 0xd8);
          goto LAB_011beb44;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar6 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
    iVar1 = (*(code *)*puVar6)(piVar5,puVar6[1]);
    iVar9 = unaff_r8[0xd];
    iVar3 = unaff_r8[0xe];
    iVar8 = unaff_r8[0xf];
    in_stack_0000003c = 0;
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
    func_0x02a03844(&uStack0000002c,iVar9,iVar3,iVar8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
  }
  return;
}


