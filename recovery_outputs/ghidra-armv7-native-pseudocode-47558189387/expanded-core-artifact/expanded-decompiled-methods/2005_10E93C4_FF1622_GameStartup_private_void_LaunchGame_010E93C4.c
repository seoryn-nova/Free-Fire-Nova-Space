/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E93C4
 * Type: GameStartup
 * IL2CPP signature: private void LaunchGame(bool isSoftRestart) { }
 * Ghidra function: FF1622_GameStartup_private_void_LaunchGame_010E93C4
 * Function entry: 010e93c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_GameStartup_private_void_LaunchGame_010E93C4(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r10;
  int unaff_r11;
  int iVar9;
  int iVar10;
  int in_stack_00000010;
  undefined4 uStack00000014;
  float in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  float in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  func_0x01399cc8(param_1,**(undefined4 **)(param_2 + 0x10e93cc));
  iVar5 = *(int *)(unaff_r10 + 8);
  func_0x02805924(&uStack00000038,unaff_r11 + -0x48,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d090e0(&uStack0000002c,iVar5,uStack00000038,in_stack_0000003c);
  fVar2 = in_stack_00000034;
  fVar1 = uStack0000002c;
  iVar5 = *(int *)(unaff_r10 + 8);
  func_0x02805a60(&uStack00000020,unaff_r11 + -0x48,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d090e0(&uStack00000014,iVar5,uStack00000020,in_stack_00000024);
  iVar5 = (int)fVar2;
  iVar9 = (int)in_stack_0000001c;
  if (iVar5 <= iVar9) {
    iVar10 = (int)uStack00000014;
    puVar8 = *(undefined4 **)(_UNK_010e958c + 0x10e94c0);
    puVar7 = *(undefined4 **)(_UNK_010e9590 + 0x10e94c8);
    do {
      if ((int)fVar1 <= iVar10) {
        iVar6 = (int)fVar1;
        do {
          iVar4 = *(int *)(unaff_r10 + 8);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = func_0x01d094b4(iVar4,iVar5,iVar6,*puVar8);
          if (in_stack_00000010 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399cf8(in_stack_00000010,uVar3,*puVar7);
          iVar6 = iVar6 + 1;
        } while (iVar6 <= iVar10);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar9);
  }
  return in_stack_00000010;
}


