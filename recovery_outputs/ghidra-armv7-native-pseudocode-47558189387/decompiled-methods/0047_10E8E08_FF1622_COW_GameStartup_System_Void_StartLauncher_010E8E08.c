/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E8E08
 * Type: COW.GameStartup
 * IL2CPP signature: System.Void StartLauncher(System.Boolean isRestart)
 * Ghidra function: FF1622_COW_GameStartup_System_Void_StartLauncher_010E8E08
 * Function entry: 010e8e08
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_COW_GameStartup_System_Void_StartLauncher_010E8E08
              (uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  int unaff_r4;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  int iVar9;
  float fVar10;
  int *in_stack_00000014;
  int in_stack_00000028;
  int *in_stack_00000030;
  int *in_stack_00000034;
  int *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined1 *in_stack_00000044;
  undefined4 *in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 uStack0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined1 uStack00000084;
  uint in_stack_0000008c;
  undefined4 uStack00000090;
  float in_stack_00000098;
  undefined4 uStack0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  
  while( true ) {
    func_0x02927944(param_1,param_2,param_3);
    func_0x0280577c(&uStack00000078,unaff_r9,0);
    func_0x02a03844(&uStack0000006c,uStack00000078,in_stack_0000007c,in_stack_00000080);
    func_0x02805858(unaff_r9,uStack0000006c,in_stack_00000070,in_stack_00000074);
    iVar4 = *(int *)(in_stack_0000005c + 8);
    func_0x02805924(&uStack00000060,unaff_r9,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x01d08ed8(iVar4,uStack00000060,in_stack_00000064,in_stack_00000068);
    iVar1 = 0;
    if (iVar4 == 1) {
      iVar4 = *(int *)(in_stack_0000005c + 8);
      func_0x02805a60(unaff_r11 + -0x80,unaff_r9,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x01d08ed8(iVar4,*(undefined4 *)(unaff_r11 + -0x80),
                              *(undefined4 *)(unaff_r11 + -0x7c),*(undefined4 *)(unaff_r11 + -0x78))
      ;
      iVar1 = 0;
      if (iVar4 == 1) {
        iVar4 = *(int *)(in_stack_0000005c + 8);
        func_0x02805628(unaff_r11 + -0x80,unaff_r9,0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01d08ed8(iVar4,*(undefined4 *)(unaff_r11 + -0x80),
                                *(undefined4 *)(unaff_r11 + -0x7c),
                                *(undefined4 *)(unaff_r11 + -0x78));
      }
    }
    *in_stack_00000044 = (char)iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0280577c(unaff_r11 + -0x80,unaff_r9,0);
    *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0x78);
    *(undefined8 *)(unaff_r11 + -0x68) = *(undefined8 *)(unaff_r11 + -0x80);
    fVar2 = (float)func_0x02a07410(unaff_r11 + -0x68,0);
    if (0.0 < fVar2) {
      iVar4 = *(int *)(in_stack_0000005c + 8);
      func_0x02805924(unaff_r11 + -0x80,unaff_r11 + -0x58,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01d090e0(unaff_r11 + -0x90,iVar4,*(undefined4 *)(unaff_r11 + -0x80),
                      *(undefined4 *)(unaff_r11 + -0x7c));
      fVar2 = *(float *)(unaff_r11 + -0x90);
      fVar10 = *(float *)(unaff_r11 + -0x88);
      iVar4 = *(int *)(in_stack_0000005c + 8);
      func_0x02805a60(&uStack0000009c,unaff_r11 + -0x58,0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01d090e0(&uStack00000090,iVar4,uStack0000009c,in_stack_000000a0);
      iVar4 = (int)fVar10;
      iVar1 = (int)in_stack_00000098;
      if (iVar4 <= iVar1) {
        iVar9 = (int)uStack00000090;
        do {
          if ((int)fVar2 <= iVar9) {
            iVar7 = (int)fVar2;
            do {
              iVar5 = *(int *)(in_stack_0000005c + 8);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x01d094b4(iVar5,iVar4,iVar7,*unaff_r10);
              if (unaff_r4 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x01399f5c();
              if (iVar5 == 0) {
                if (unaff_r4 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01399cf8();
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 <= iVar9);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 <= iVar1);
      }
    }
    in_stack_0000004c = in_stack_0000004c + 1;
    if (in_stack_00000028 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x01399aa0(in_stack_00000028,*in_stack_00000048);
    if (iVar4 <= in_stack_0000004c) break;
    if (in_stack_00000028 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x01399aac(in_stack_00000028,in_stack_0000004c,*in_stack_0000003c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139a70c((undefined8 *)(unaff_r11 + -0x80),iVar4,0);
    *(undefined8 *)(unaff_r11 + -0x58) = *(undefined8 *)(unaff_r11 + -0x80);
    *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0x78);
    iVar4 = *in_stack_00000038;
    *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x70);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = *in_stack_00000014;
    }
    iVar4 = *(int *)(iVar4 + 0x5c);
    uVar6 = *(undefined4 *)(iVar4 + 0xc);
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
    uVar8 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(unaff_r11 + -0x8c) = 0;
    *(undefined4 *)(unaff_r11 + -0x90) = 0;
    *(undefined4 *)(unaff_r11 + -0x88) = 0;
    func_0x02a03914(unaff_r11 + -0x90,in_stack_00000040,0,in_stack_00000040);
    if (((*(byte *)(*in_stack_00000034 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000034 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a03844(&uStack0000009c,uVar6,uVar3,uVar8);
    param_2 = in_stack_000000a4;
    uVar3 = uStack0000009c;
    unaff_r9 = unaff_r11 + -0x58;
    func_0x0280577c(&uStack00000090,unaff_r9,0);
    fVar2 = uStack00000090;
    if (((*(byte *)(*in_stack_00000030 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000030 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02927944(-fVar2,uVar3,0);
    func_0x0280577c(&uStack00000084,unaff_r9,0);
    param_3 = 0;
    param_1 = in_stack_0000008c ^ 0x80000000;
  }
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01399cd4();
  if (iVar4 < 1) {
    unaff_r4 = 0;
  }
  return unaff_r4;
}


