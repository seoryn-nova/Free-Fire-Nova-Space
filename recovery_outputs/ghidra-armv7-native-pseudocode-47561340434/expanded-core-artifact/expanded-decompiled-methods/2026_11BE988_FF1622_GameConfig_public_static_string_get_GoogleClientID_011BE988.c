/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BE988
 * Type: GameConfig
 * IL2CPP signature: public static string get_GoogleClientID() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_GoogleClientID_011BE988
 * Function entry: 011be988
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_GoogleClientID_011BE988(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  int unaff_r8;
  undefined4 uVar7;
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
  
  if (((*(byte *)(**(int **)(param_1 + 0x11be990) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x11be990) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack00000048,0);
  piVar1 = (int *)func_0x01738728();
  *(int **)(unaff_r8 + 0x20) = piVar1;
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar5 * 8) == **(int **)(iRam011bec6c + 0x11bea18)
         ) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xd8);
        goto LAB_011bea6c;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(iRam011bec6c + 0x11bea18),3);
LAB_011bea6c:
  iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
  in_stack_0000005c = 0;
  uStack00000058 = 0;
  in_stack_00000060 = 0;
  func_0x02a03914(&uStack00000058,0,0,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar2,uStack00000058,in_stack_0000005c,in_stack_00000060);
  piVar1 = *(int **)(unaff_r8 + 0x20);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar5 * 8) == **(int **)(iRam011bec70 + 0x11beaf0)
         ) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xd8);
        goto LAB_011beb44;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(iRam011bec70 + 0x11beaf0),3);
LAB_011beb44:
  iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
  uVar7 = *(undefined4 *)(unaff_r8 + 0x34);
  uVar4 = *(undefined4 *)(unaff_r8 + 0x38);
  uVar6 = *(undefined4 *)(unaff_r8 + 0x3c);
  in_stack_0000003c = 0;
  uStack00000038 = 0;
  in_stack_00000040 = 0;
  func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
  func_0x02a03844(&uStack0000002c,uVar7,uVar4,uVar6);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar2,uStack0000002c,in_stack_00000030,in_stack_00000034);
  return;
}


