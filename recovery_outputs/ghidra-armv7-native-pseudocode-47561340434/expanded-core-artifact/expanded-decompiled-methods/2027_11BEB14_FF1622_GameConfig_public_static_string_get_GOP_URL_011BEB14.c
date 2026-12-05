/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11BEB14
 * Type: GameConfig
 * IL2CPP signature: public static string get_GOP_URL() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_GOP_URL_011BEB14
 * Function entry: 011beb14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_GOP_URL_011BEB14
               (int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r7;
  undefined4 uVar4;
  int unaff_r8;
  undefined4 uVar5;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  do {
    unaff_r7 = unaff_r7 + 1;
    if (param_3 <= (unaff_r7 & 0xffff)) {
      puVar1 = (undefined4 *)func_0x0076bdec();
      goto LAB_011beb44;
    }
  } while (*(int *)(param_4 + (unaff_r7 & 0xffff) * 8) != param_2);
  puVar1 = (undefined4 *)(param_1 + *(int *)(param_4 + (unaff_r7 & 0xffff) * 8 + 4) * 8 + 0xd8);
LAB_011beb44:
  iVar2 = (*(code *)*puVar1)();
  uVar5 = *(undefined4 *)(unaff_r8 + 0x34);
  uVar3 = *(undefined4 *)(unaff_r8 + 0x38);
  uVar4 = *(undefined4 *)(unaff_r8 + 0x3c);
  in_stack_0000003c = 0;
  uStack00000038 = 0;
  in_stack_00000040 = 0;
  func_0x02a03914(&uStack00000038,0,0x3dcccccd,0);
  func_0x02a03844(&uStack0000002c,uVar5,uVar3,uVar4);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar2,uStack0000002c,in_stack_00000030,in_stack_00000034);
  return;
}


