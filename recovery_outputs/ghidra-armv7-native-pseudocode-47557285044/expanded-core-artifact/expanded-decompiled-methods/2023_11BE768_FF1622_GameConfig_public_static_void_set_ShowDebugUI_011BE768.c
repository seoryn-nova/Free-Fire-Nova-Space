/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BE768
 * Type: GameConfig
 * IL2CPP signature: public static void set_ShowDebugUI(bool value) { }
 * Ghidra function: FF1622_GameConfig_public_static_void_set_ShowDebugUI_011BE768
 * Function entry: 011be768
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_void_set_ShowDebugUI_011BE768(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  undefined4 *unaff_r7;
  int iVar7;
  int *unaff_r8;
  int iVar8;
  int unaff_r11;
  bool in_ZR;
  undefined4 unaff_s18;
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
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam011bec54 + 0x11be77c));
  iVar2 = func_0x00e7662c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6d890(iVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x01f9431c(iVar1);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == **(int **)(iRam011bec58 + 0x11be7f4)) {
      unaff_r8[0x12] = (int)piVar3;
      goto LAB_011be820;
    }
  }
  unaff_r8[0x12] = 0;
  func_0x0079f71c(0);
  piVar3 = (int *)0x0;
LAB_011be820:
  iVar1 = func_0x02812ee8(piVar3,0);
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
  unaff_r8[0x15] = in_stack_00000024;
  *unaff_r7 = unaff_s18;
  *in_stack_00000020 = in_stack_00000028;
  if (unaff_r8[8] == 0) {
    uVar4 = (**(code **)(*unaff_r8 + 0xf0))();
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
    piVar3 = (int *)func_0x01738728(uVar4,*(undefined4 *)(unaff_r11 + -0x60),
                                    *(undefined4 *)(unaff_r11 + -0x5c),
                                    *(undefined4 *)(unaff_r11 + -0x58));
    unaff_r8[8] = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) ==
            **(int **)(iRam011bec6c + 0x11bea18)) {
          puVar5 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xd8);
          goto LAB_011bea6c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar5 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
    iVar1 = (*(code *)*puVar5)(piVar3,puVar5[1]);
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_stack_00000060 = 0;
    func_0x02a03914(&uStack00000058,0,0,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uStack00000058,in_stack_0000005c,in_stack_00000060);
    piVar3 = (int *)unaff_r8[8];
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) ==
            **(int **)(iRam011bec70 + 0x11beaf0)) {
          puVar5 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xd8);
          goto LAB_011beb44;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar5 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
    iVar1 = (*(code *)*puVar5)(piVar3,puVar5[1]);
    iVar8 = unaff_r8[0xd];
    iVar2 = unaff_r8[0xe];
    iVar7 = unaff_r8[0xf];
    in_stack_0000003c = 0;
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
    func_0x02a03844(&uStack0000002c,iVar8,iVar2,iVar7);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
  }
  return;
}


