/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7A890
 * Type: UDPSession
 * IL2CPP signature: private void CreateKeepAliveThread() { }
 * Ghidra function: FF1622_UDPSession_private_void_CreateKeepAliveThread_01E7A890
 * Function entry: 01e7a890
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPSession_private_void_CreateKeepAliveThread_01E7A890(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar8;
  int unaff_r10;
  int unaff_r11;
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
    func_0x01e79350(unaff_r10,unaff_r8);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x3c);
    piVar3 = *(int **)(unaff_r11 + -0x40);
    do {
      unaff_r7 = unaff_r7 + -1;
      if (unaff_r7 == 0) {
LAB_01e7a6b0:
        do {
          while( true ) {
            func_0x01e79a6c(unaff_r10,*(undefined4 *)(unaff_r11 + -0x30));
            iVar7 = *(int *)(unaff_r11 + -0x2c);
            do {
              iVar7 = iVar7 + 1;
              iVar5 = *(int *)(unaff_r10 + 0x38);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              iVar5 = func_0x035105e0(iVar5,**(undefined4 **)(unaff_r11 + -0x34));
              iVar6 = *(int *)(unaff_r10 + 0x38);
              if (iVar6 == 0) {
                func_0x0079f71c(0);
              }
              if (iVar5 <= iVar7) {
                func_0x0350e350(iVar6,**(undefined4 **)(iRam01e7aa00 + 0x1e7a9d8));
                *(undefined4 *)(unaff_r10 + 0x40) = 0;
                return;
              }
              iVar5 = func_0x035105e8(iVar6,iVar7,**(undefined4 **)(unaff_r11 + -0x38));
            } while (iVar5 == 0);
            *(int *)(unaff_r11 + -0x2c) = iVar7;
            *(int *)(unaff_r11 + -0x30) = iVar5;
            if (in_stack_00000048 == 1) break;
LAB_01e7a608:
            if (*(int *)(iVar5 + 0x18) != 0) {
              func_0x0260b2a4(*(int *)(iVar5 + 0x18),0,0,*in_stack_00000030);
            }
            *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(unaff_r10 + 0x10);
            uVar1 = func_0x007add8c(*in_stack_00000044,unaff_r11 + -0x20);
            if (((*(byte *)(*in_stack_00000040 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000040 + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar1 = func_0x027b2a90(*in_stack_0000003c,uVar1,0);
            if (((*(byte *)(*in_stack_00000038 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000038 + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x01362b34(uVar1,0);
          }
          if (((*(byte *)(*in_stack_00000034 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000034 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x02920b48(uVar8,0,0);
          if (iVar7 == 1) goto LAB_01e7a608;
          if (*(char *)(iVar5 + 0x14) == '\0') {
            if (((*(byte *)(*in_stack_00000028 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000028 + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar1 = func_0x01f98c64(uVar8,0,0,0);
            func_0x01e7979c(unaff_r10,1,uVar1,*(undefined4 *)(iVar5 + 0xc));
            iVar7 = *(int *)(iVar5 + 0x18);
            if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar2 = func_0x029326a4(uVar1,0,0);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0260b2a4(iVar7,uVar2,uVar1,*in_stack_00000020);
            goto LAB_01e7a6b0;
          }
          iVar7 = *(int *)(unaff_r10 + 8);
          iVar5 = *(int *)(iVar5 + 0x10);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = func_0x02d70ffc(iVar7,*in_stack_0000002c);
          unaff_r7 = iVar5 - iVar7;
        } while (unaff_r7 < 1);
      }
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      unaff_r8 = (int *)func_0x01f98c64(uVar8,0,0,0);
      piVar4 = (int *)0x0;
      if ((unaff_r8 != (int *)0x0) &&
         (piVar4 = unaff_r8, *unaff_r8 != **(int **)(unaff_r11 + -0x28))) {
        piVar4 = (int *)0x0;
      }
      if (((*(byte *)(**(int **)(unaff_r11 + -0x24) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(unaff_r11 + -0x24) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar7 = func_0x029326a4(piVar4,0,0);
    } while (iVar7 != 1);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x02812ee8(piVar4,0);
    uVar8 = *(undefined4 *)(unaff_r10 + 0xc);
    if (((*(byte *)(**(int **)(unaff_r11 + -0x44) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x44) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar1 = 0;
    iVar5 = func_0x02920b48(uVar8,0,0);
    if (iVar5 == 0) {
      iVar5 = *(int *)(unaff_r10 + 0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x02812ee8(iVar5,0);
    }
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a03394(iVar7,uVar1,0);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(piVar4,0,0);
  } while( true );
}


