/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E9080
 * Type: GameStartup
 * IL2CPP signature: public void Restart() { }
 * Ghidra function: FF1622_GameStartup_public_void_Restart_010E9080
 * Function entry: 010e9080
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_GameStartup_public_void_Restart_010E9080(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar7;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  float fVar8;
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
  int in_stack_00000050;
  int in_stack_00000054;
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
  
  do {
    func_0x01d094b4(unaff_r5,unaff_r9,unaff_r6,*unaff_r10);
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x01399f5c();
    if (iVar3 == 0) {
      if (unaff_r4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01399cf8();
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r7 < unaff_r6) {
      do {
        unaff_r9 = unaff_r9 + 1;
        if (in_stack_00000050 < unaff_r9) {
          do {
            do {
              in_stack_0000004c = in_stack_0000004c + 1;
              if (in_stack_00000028 == 0) {
                func_0x0079f71c(0);
              }
              iVar3 = func_0x01399aa0(in_stack_00000028,*in_stack_00000048);
              if (iVar3 <= in_stack_0000004c) {
                if (unaff_r4 == 0) {
                  func_0x0079f71c(0);
                }
                iVar3 = func_0x01399cd4();
                if (iVar3 < 1) {
                  unaff_r4 = 0;
                }
                return unaff_r4;
              }
              if (in_stack_00000028 == 0) {
                func_0x0079f71c(0);
              }
              iVar3 = func_0x01399aac(in_stack_00000028,in_stack_0000004c,*in_stack_0000003c);
              if (iVar3 == 0) {
                func_0x0079f71c(0);
              }
              func_0x0139a70c((undefined8 *)(unaff_r11 + -0x80),iVar3,0);
              *(undefined8 *)(unaff_r11 + -0x58) = *(undefined8 *)(unaff_r11 + -0x80);
              *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0x78);
              iVar3 = *in_stack_00000038;
              *(undefined8 *)(unaff_r11 + -0x48) = *(undefined8 *)(unaff_r11 + -0x70);
              if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
                func_0x00785150();
                iVar3 = *in_stack_00000014;
              }
              iVar3 = *(int *)(iVar3 + 0x5c);
              uVar6 = *(undefined4 *)(iVar3 + 0xc);
              uVar4 = *(undefined4 *)(iVar3 + 0x10);
              uVar7 = *(undefined4 *)(iVar3 + 0x14);
              *(undefined4 *)(unaff_r11 + -0x8c) = 0;
              *(undefined4 *)(unaff_r11 + -0x90) = 0;
              *(undefined4 *)(unaff_r11 + -0x88) = 0;
              func_0x02a03914(unaff_r11 + -0x90,in_stack_00000040,0,in_stack_00000040);
              if (((*(byte *)(*in_stack_00000034 + 0xbf) & 2) != 0) &&
                 (*(int *)(*in_stack_00000034 + 0x70) == 0)) {
                func_0x00785150();
              }
              func_0x02a03844(&uStack0000009c,uVar6,uVar4,uVar7);
              uVar6 = in_stack_000000a4;
              uVar4 = uStack0000009c;
              iVar3 = unaff_r11 + -0x58;
              func_0x0280577c(&uStack00000090,iVar3,0);
              fVar2 = uStack00000090;
              if (((*(byte *)(*in_stack_00000030 + 0xbf) & 2) != 0) &&
                 (*(int *)(*in_stack_00000030 + 0x70) == 0)) {
                func_0x00785150();
              }
              func_0x02927944(-fVar2,uVar4,0);
              func_0x0280577c(&uStack00000084,iVar3,0);
              func_0x02927944(in_stack_0000008c ^ 0x80000000,uVar6,0);
              func_0x0280577c(&uStack00000078,iVar3,0);
              func_0x02a03844(&uStack0000006c,uStack00000078,in_stack_0000007c,in_stack_00000080);
              func_0x02805858(iVar3,uStack0000006c,in_stack_00000070,in_stack_00000074);
              iVar5 = *(int *)(in_stack_0000005c + 8);
              func_0x02805924(&uStack00000060,iVar3,0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x01d08ed8(iVar5,uStack00000060,in_stack_00000064,in_stack_00000068);
              iVar1 = 0;
              if (iVar5 == 1) {
                iVar5 = *(int *)(in_stack_0000005c + 8);
                func_0x02805a60(unaff_r11 + -0x80,iVar3,0);
                if (iVar5 == 0) {
                  func_0x0079f71c(0);
                }
                iVar5 = func_0x01d08ed8(iVar5,*(undefined4 *)(unaff_r11 + -0x80),
                                        *(undefined4 *)(unaff_r11 + -0x7c),
                                        *(undefined4 *)(unaff_r11 + -0x78));
                iVar1 = 0;
                if (iVar5 == 1) {
                  iVar5 = *(int *)(in_stack_0000005c + 8);
                  func_0x02805628(unaff_r11 + -0x80,iVar3,0);
                  if (iVar5 == 0) {
                    func_0x0079f71c(0);
                  }
                  iVar1 = func_0x01d08ed8(iVar5,*(undefined4 *)(unaff_r11 + -0x80),
                                          *(undefined4 *)(unaff_r11 + -0x7c),
                                          *(undefined4 *)(unaff_r11 + -0x78));
                }
              }
              *in_stack_00000044 = (char)iVar1;
              if (iVar1 == 0) {
                return 0;
              }
              func_0x0280577c(unaff_r11 + -0x80,iVar3,0);
              *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(unaff_r11 + -0x78);
              *(undefined8 *)(unaff_r11 + -0x68) = *(undefined8 *)(unaff_r11 + -0x80);
              fVar2 = (float)func_0x02a07410(unaff_r11 + -0x68,0);
            } while (fVar2 <= 0.0);
            iVar3 = *(int *)(in_stack_0000005c + 8);
            func_0x02805924(unaff_r11 + -0x80,unaff_r11 + -0x58,0);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01d090e0(unaff_r11 + -0x90,iVar3,*(undefined4 *)(unaff_r11 + -0x80),
                            *(undefined4 *)(unaff_r11 + -0x7c));
            fVar2 = *(float *)(unaff_r11 + -0x90);
            fVar8 = *(float *)(unaff_r11 + -0x88);
            iVar3 = *(int *)(in_stack_0000005c + 8);
            func_0x02805a60(&uStack0000009c,unaff_r11 + -0x58,0);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01d090e0(&uStack00000090,iVar3,uStack0000009c,in_stack_000000a0);
            unaff_r9 = (int)fVar8;
            in_stack_00000050 = (int)in_stack_00000098;
          } while (in_stack_00000050 < unaff_r9);
          unaff_r7 = (int)uStack00000090;
          in_stack_00000054 = (int)fVar2;
        }
      } while (unaff_r7 < in_stack_00000054);
      unaff_r6 = in_stack_00000054;
    }
    unaff_r5 = *(int *)(in_stack_0000005c + 8);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
  } while( true );
}


