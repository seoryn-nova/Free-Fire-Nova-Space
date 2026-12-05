/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E9300
 * Type: GameStartup
 * IL2CPP signature: public void CloseLauncher() { }
 * Ghidra function: FF1622_GameStartup_public_void_CloseLauncher_010E9300
 * Function entry: 010e9300
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_GameStartup_public_void_CloseLauncher_010E9300(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *unaff_r6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r10;
  int unaff_r11;
  int iVar10;
  int iVar11;
  undefined4 uStack00000000;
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
  undefined8 uStack00000048;
  undefined4 in_stack_00000050;
  
  uStack00000000 = *param_1;
  iVar2 = func_0x01d08ed8();
  if (iVar2 == 1) {
    iVar2 = *(int *)(unaff_r10 + 8);
    func_0x02805628(&uStack00000038,unaff_r11 + -0x48,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000000 = **(undefined4 **)(_UNK_010e9578 + 0x10e9350);
    iVar3 = func_0x01d08ed8(iVar2,uStack00000038,in_stack_0000003c,in_stack_00000040);
    *unaff_r6 = (char)iVar3;
    iVar2 = 0;
    if (iVar3 == 1) {
      func_0x0280577c(&uStack00000038,unaff_r11 + -0x48,0);
      in_stack_00000050 = in_stack_00000040;
      uStack00000048 = CONCAT44(in_stack_0000003c,uStack00000038);
      fVar4 = (float)func_0x02a07410(&uStack00000048,0);
      iVar2 = 0;
      if (0.0 < fVar4) {
        iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_010e957c + 0x10e93b8));
        func_0x01399cc8(iVar2,**(undefined4 **)(_UNK_010e9580 + 0x10e93cc));
        iVar3 = *(int *)(unaff_r10 + 8);
        func_0x02805924(&uStack00000038,unaff_r11 + -0x48,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uStack00000000 = in_stack_00000040;
        func_0x01d090e0(&uStack0000002c,iVar3,uStack00000038,in_stack_0000003c);
        fVar1 = in_stack_00000034;
        fVar4 = uStack0000002c;
        iVar3 = *(int *)(unaff_r10 + 8);
        func_0x02805a60(&uStack00000020,unaff_r11 + -0x48,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        uStack00000000 = in_stack_00000028;
        func_0x01d090e0(&uStack00000014,iVar3,uStack00000020,in_stack_00000024);
        iVar3 = (int)fVar1;
        iVar10 = (int)in_stack_0000001c;
        if (iVar3 <= iVar10) {
          iVar11 = (int)uStack00000014;
          puVar9 = *(undefined4 **)(_UNK_010e958c + 0x10e94c0);
          puVar8 = *(undefined4 **)(_UNK_010e9590 + 0x10e94c8);
          do {
            if ((int)fVar4 <= iVar11) {
              iVar7 = (int)fVar4;
              do {
                iVar6 = *(int *)(unaff_r10 + 8);
                if (iVar6 == 0) {
                  func_0x0079f71c(0);
                }
                uVar5 = func_0x01d094b4(iVar6,iVar3,iVar7,*puVar9);
                if (iVar2 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01399cf8(iVar2,uVar5,*puVar8);
                iVar7 = iVar7 + 1;
              } while (iVar7 <= iVar11);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 <= iVar10);
        }
      }
    }
  }
  else {
    iVar2 = 0;
    *unaff_r6 = 0;
  }
  return iVar2;
}


