/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BE884
 * Type: GameConfig
 * IL2CPP signature: public static string get_GarenaAppKey() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_GarenaAppKey_011BE884
 * Function entry: 011be884
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_GarenaAppKey_011BE884
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_r6;
  int iVar5;
  ushort uVar6;
  undefined4 *unaff_r7;
  int iVar7;
  int *unaff_r8;
  int iVar8;
  int unaff_r11;
  undefined4 unaff_s18;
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
  
  func_0x02a022bc(param_1,*param_4,param_4[1],param_4[2]);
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
  unaff_r8[0x15] = in_stack_00000024;
  *unaff_r7 = unaff_s18;
  *unaff_r6 = in_stack_00000028;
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
    piVar2 = (int *)func_0x01738728(uVar1,*(undefined4 *)(unaff_r11 + -0x60),
                                    *(undefined4 *)(unaff_r11 + -0x5c),
                                    *(undefined4 *)(unaff_r11 + -0x58));
    unaff_r8[8] = (int)piVar2;
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = *piVar2;
    if (*(ushort *)(iVar4 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar6 * 8) ==
            **(int **)(iRam011bec6c + 0x11bea18)) {
          puVar3 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xd8);
          goto LAB_011bea6c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar4 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
    iVar4 = (*(code *)*puVar3)(piVar2,puVar3[1]);
    in_stack_0000005c = 0;
    uStack00000058 = 0;
    in_stack_00000060 = 0;
    func_0x02a03914(&uStack00000058,0,0,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar4,uStack00000058,in_stack_0000005c,in_stack_00000060);
    piVar2 = (int *)unaff_r8[8];
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = *piVar2;
    if (*(ushort *)(iVar4 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar6 * 8) ==
            **(int **)(iRam011bec70 + 0x11beaf0)) {
          puVar3 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xd8);
          goto LAB_011beb44;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar4 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
    iVar4 = (*(code *)*puVar3)(piVar2,puVar3[1]);
    iVar8 = unaff_r8[0xd];
    iVar5 = unaff_r8[0xe];
    iVar7 = unaff_r8[0xf];
    in_stack_0000003c = 0;
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
    func_0x02a03844(&uStack0000002c,iVar8,iVar5,iVar7);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar4,uStack0000002c,in_stack_00000030,in_stack_00000034);
  }
  return;
}


