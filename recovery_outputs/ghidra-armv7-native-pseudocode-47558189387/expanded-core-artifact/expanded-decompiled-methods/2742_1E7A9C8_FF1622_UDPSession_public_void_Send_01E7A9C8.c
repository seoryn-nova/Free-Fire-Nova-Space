/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7A9C8
 * Type: UDPSession
 * IL2CPP signature: public void Send(uint cmd, byte[] data, int byteCount, byte sendOption = 0) { }
 * Ghidra function: FF1622_UDPSession_public_void_Send_01E7A9C8
 * Function entry: 01e7a9c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_void_Send_01E7A9C8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *unaff_r4;
  int *piVar6;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 uVar7;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  undefined4 *in_stack_00000020;
  int *in_stack_00000024;
  int *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  int *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  int *in_stack_00000040;
  undefined4 *in_stack_00000044;
  int in_stack_00000048;
  
  do {
    if (in_NG == in_OV) {
      func_0x0350e350(unaff_r5,**(undefined4 **)(_UNK_01e7aa00 + 0x1e7a9d8));
      *(undefined4 *)(unaff_r10 + 0x40) = 0;
      return;
    }
    iVar1 = func_0x035105e8(unaff_r5,unaff_r7,**(undefined4 **)(unaff_r11 + -0x38));
    if (iVar1 != 0) {
      *(int *)(unaff_r11 + -0x2c) = unaff_r7;
      *(int *)(unaff_r11 + -0x30) = iVar1;
      if (in_stack_00000048 == 1) {
        if (((*(byte *)(*in_stack_00000034 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000034 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x02920b48(unaff_r9,0,0);
        if (iVar2 == 1) goto LAB_01e7a608;
        if (*(char *)(iVar1 + 0x14) == '\0') {
          if (((*(byte *)(*in_stack_00000028 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000028 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar3 = func_0x01f98c64(unaff_r9,0,0,0);
          func_0x01e7979c(unaff_r10,1,uVar3,*(undefined4 *)(iVar1 + 0xc));
          iVar1 = *(int *)(iVar1 + 0x18);
          if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar7 = func_0x029326a4(uVar3,0,0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0260b2a4(iVar1,uVar7,uVar3,*in_stack_00000020);
        }
        else {
          iVar2 = *(int *)(unaff_r10 + 8);
          iVar1 = *(int *)(iVar1 + 0x10);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x02d70ffc(iVar2,*in_stack_0000002c);
          iVar1 = iVar1 - iVar2;
          if (0 < iVar1) {
            do {
              if (((*(byte *)(*unaff_r4 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r4 + 0x70) == 0)) {
                func_0x00785150();
              }
              piVar4 = (int *)func_0x01f98c64(unaff_r9,0,0,0);
              piVar6 = (int *)0x0;
              if ((piVar4 != (int *)0x0) &&
                 (piVar6 = piVar4, *piVar4 != **(int **)(unaff_r11 + -0x28))) {
                piVar6 = (int *)0x0;
              }
              if (((*(byte *)(**(int **)(unaff_r11 + -0x24) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(unaff_r11 + -0x24) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar2 = func_0x029326a4(piVar6,0,0);
              if (iVar2 == 1) {
                if (piVar6 == (int *)0x0) {
                  func_0x0079f71c(0);
                }
                iVar2 = func_0x02812ee8(piVar6,0);
                uVar3 = *(undefined4 *)(unaff_r10 + 0xc);
                if (((*(byte *)(**(int **)(unaff_r11 + -0x44) + 0xbf) & 2) != 0) &&
                   (*(int *)(**(int **)(unaff_r11 + -0x44) + 0x70) == 0)) {
                  func_0x00785150();
                }
                uVar7 = 0;
                iVar5 = func_0x02920b48(uVar3,0,0);
                if (iVar5 == 0) {
                  iVar5 = *(int *)(unaff_r10 + 0xc);
                  if (iVar5 == 0) {
                    func_0x0079f71c(0);
                  }
                  uVar7 = func_0x02812ee8(iVar5,0);
                }
                if (iVar2 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x02a03394(iVar2,uVar7,0);
                if (piVar6 == (int *)0x0) {
                  func_0x0079f71c(0);
                }
                FUN_02813134(piVar6,0,0);
                func_0x01e79350(unaff_r10,piVar4);
                unaff_r9 = *(undefined4 *)(unaff_r11 + -0x3c);
                unaff_r4 = *(int **)(unaff_r11 + -0x40);
              }
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
      }
      else {
LAB_01e7a608:
        if (*(int *)(iVar1 + 0x18) != 0) {
          func_0x0260b2a4(*(int *)(iVar1 + 0x18),0,0,*in_stack_00000030);
        }
        *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(unaff_r10 + 0x10);
        uVar3 = func_0x007add8c(*in_stack_00000044,unaff_r11 + -0x20);
        if (((*(byte *)(*in_stack_00000040 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000040 + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar3 = func_0x027b2a90(*in_stack_0000003c,uVar3,0);
        if (((*(byte *)(*in_stack_00000038 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000038 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x01362b34(uVar3,0);
      }
      func_0x01e79a6c(unaff_r10,*(undefined4 *)(unaff_r11 + -0x30));
      unaff_r7 = *(int *)(unaff_r11 + -0x2c);
    }
    unaff_r7 = unaff_r7 + 1;
    iVar1 = *(int *)(unaff_r10 + 0x38);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x035105e0(iVar1,**(undefined4 **)(unaff_r11 + -0x34));
    unaff_r5 = *(int *)(unaff_r10 + 0x38);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    in_OV = SBORROW4(unaff_r7,iVar1);
    in_NG = unaff_r7 - iVar1 < 0;
  } while( true );
}


