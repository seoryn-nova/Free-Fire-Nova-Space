/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AC160
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: private void PF`nU]() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_private_void_PF_nU_012AC160
 * Function entry: 012ac160
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_private_void_PF_nU_012AC160(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  undefined8 *puVar8;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_00000030;
  int in_stack_00000034;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  undefined4 *in_stack_00000040;
  int *in_stack_00000044;
  int *in_stack_00000048;
  int *in_stack_0000004c;
  int *in_stack_00000050;
  undefined4 *in_stack_00000054;
  int *in_stack_00000058;
  int *in_stack_0000005c;
  undefined4 *in_stack_00000060;
  int *in_stack_00000064;
  int *in_stack_00000068;
  undefined4 *in_stack_0000006c;
  
  do {
    if (*(int *)(param_1 + 0x70) == 0) {
      func_0x00785150();
    }
    do {
      uVar5 = func_0x027b3420(unaff_r10,0);
      if (((*(byte *)(*in_stack_00000044 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000044 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar5,0);
      puVar8 = (undefined8 *)(unaff_r11 + -0x30);
      iVar7 = *(int *)(unaff_r11 + -0x4c);
      while( true ) {
        unaff_r9 = unaff_r9 + 1;
        while( true ) {
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = *(int *)(iVar7 + 0xc);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = func_0x01399aa0(iVar7,**(undefined4 **)(unaff_r11 + -0x58));
          if (unaff_r9 < iVar7) break;
          while( true ) {
            in_stack_00000034 = in_stack_00000034 + 1;
            iVar7 = *(int *)(unaff_r6 + 0x20);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            iVar7 = func_0x01399aa0(iVar7,*in_stack_00000004);
            if (iVar7 <= in_stack_00000034) {
              return;
            }
            iVar7 = *(int *)(unaff_r6 + 0x20);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            iVar7 = func_0x01399aac(iVar7,in_stack_00000034,*in_stack_00000000);
            iVar6 = *(int *)(unaff_r6 + 0x24);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            *(int *)(unaff_r11 + -0x4c) = iVar7;
            uVar5 = *(undefined4 *)(iVar7 + 8);
            *(undefined4 **)(unaff_r11 + -0x54) = (undefined4 *)(iVar7 + 8);
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            iVar7 = func_0x0139ac04(iVar6,uVar5,*in_stack_00000030);
            if (iVar7 != 1) break;
            piVar1 = (int *)func_0x007add8c(*in_stack_00000028,*(undefined4 *)(unaff_r11 + -0x54));
            if (piVar1 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            uVar5 = (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
            if (piVar1 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            puVar2 = (undefined4 *)func_0x007ae300(piVar1);
            **(undefined4 **)(unaff_r11 + -0x54) = *puVar2;
            if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar5 = func_0x027a4c40(*in_stack_0000001c,uVar5,*in_stack_00000020,0);
            if (((*(byte *)(*in_stack_00000018 + 0xbf) & 2) != 0) &&
               (*(int *)(*in_stack_00000018 + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x0280c834(uVar5,0);
          }
          puVar2 = *(undefined4 **)(unaff_r11 + -0x54);
          uVar5 = *puVar2;
          iVar7 = *(int *)(unaff_r6 + 0x24);
          uVar3 = func_0x007ade20(*in_stack_00000014);
          func_0x0139ac10(uVar3,*in_stack_00000010);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0139abb0(iVar7,uVar5,uVar3,*in_stack_0000000c);
          iVar7 = *(int *)(unaff_r6 + 0x24);
          uVar5 = *puVar2;
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          unaff_r8 = func_0x0139ac1c(iVar7,uVar5,*in_stack_00000008);
          unaff_r9 = 0;
          iVar7 = *(int *)(unaff_r11 + -0x4c);
        }
        iVar7 = *(int *)(*(int *)(unaff_r11 + -0x4c) + 0xc);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01399aac(iVar7,unaff_r9,**(undefined4 **)(unaff_r11 + -0x5c));
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        puVar2 = (undefined4 *)(iVar7 + 8);
        uVar5 = *puVar2;
        if (unaff_r8 == 0) {
          func_0x0079f71c(0);
        }
        iVar6 = func_0x0139ac28(unaff_r8,uVar5,**(undefined4 **)(unaff_r11 + -0x60));
        if (iVar6 == 1) break;
        uVar5 = *(undefined4 *)(iVar7 + 8);
        uVar3 = *(undefined4 *)(iVar7 + 0xc);
        if (unaff_r8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0139ac34(unaff_r8,uVar5,uVar3,*in_stack_00000040);
        iVar7 = *(int *)(iVar7 + 0xc);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01399bd8((undefined8 *)(unaff_r11 + -0x40),iVar7,*in_stack_0000003c);
        *puVar8 = *(undefined8 *)(unaff_r11 + -0x40);
        *(undefined8 *)(unaff_r11 + -0x28) = *(undefined8 *)(unaff_r11 + -0x38);
        while (iVar7 = func_0x0216deb4(puVar8,**(undefined4 **)(unaff_r11 + -0x44)), iVar7 != 0) {
          iVar7 = func_0x0216df8c(puVar8,**(undefined4 **)(unaff_r11 + -0x48));
          iVar6 = *(int *)(unaff_r6 + 0x28);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = func_0x0292ca78(iVar7,0);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0139a94c(iVar6,iVar7,uVar5,0);
        }
        *(int *)(unaff_r11 + -0x50) = *(int *)(unaff_r11 + -0x50) + 1;
        func_0x0216dd40(puVar8,*in_stack_00000038);
        iVar6 = *(int *)(unaff_r11 + -0x50);
        iVar7 = *(int *)(unaff_r11 + -0x4c);
        if (iVar6 == -1) {
          *(undefined4 *)(unaff_r11 + -0x50) = 0xffffffff;
          if (*(int *)(unaff_r11 + -100) == 0) {
            *(undefined4 *)(unaff_r11 + -0x68) = 0;
            *(undefined4 *)(unaff_r11 + -100) = 0;
          }
          else {
            *(undefined4 *)(unaff_r11 + -100) = 0;
            func_0x0079f670(*(undefined4 *)(unaff_r11 + -0x68),0,0);
            *(undefined4 *)(unaff_r11 + -0x68) = 0;
          }
        }
        else {
          *(int *)(unaff_r11 + -0x50) = iVar6 + ~(iVar6 >> 0x1f);
        }
      }
      unaff_r10 = (int *)func_0x007b3b9c(*in_stack_0000006c,5);
      if (unaff_r10 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar5 = *(undefined4 *)(unaff_r11 + -0x54);
      if ((*in_stack_00000068 != 0) &&
         (iVar7 = func_0x007ae0cc(*in_stack_00000068,*(undefined4 *)(*unaff_r10 + 0x20)), iVar7 == 0
         )) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      iVar7 = *in_stack_00000064;
      if (unaff_r10[3] == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      unaff_r10[4] = iVar7;
      piVar1 = (int *)func_0x007add8c(*in_stack_00000060,uVar5);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar7 = (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      puVar4 = (undefined4 *)func_0x007ae300(piVar1);
      **(undefined4 **)(unaff_r11 + -0x54) = *puVar4;
      if ((iVar7 != 0) &&
         (iVar6 = func_0x007ae0cc(iVar7,*(undefined4 *)(*unaff_r10 + 0x20)), iVar6 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)unaff_r10[3] < 2) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      unaff_r10[5] = iVar7;
      if ((*in_stack_0000005c != 0) &&
         (iVar7 = func_0x007ae0cc(*in_stack_0000005c,*(undefined4 *)(*unaff_r10 + 0x20)), iVar7 == 0
         )) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar7 = *in_stack_00000058;
      if ((uint)unaff_r10[3] < 3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      unaff_r10[6] = iVar7;
      piVar1 = (int *)func_0x007add8c(*in_stack_00000054,puVar2);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar7 = (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      puVar4 = (undefined4 *)func_0x007ae300(piVar1);
      *puVar2 = *puVar4;
      if ((iVar7 != 0) &&
         (iVar6 = func_0x007ae0cc(iVar7,*(undefined4 *)(*unaff_r10 + 0x20)), iVar6 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)unaff_r10[3] < 4) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      unaff_r10[7] = iVar7;
      if ((*in_stack_00000050 != 0) &&
         (iVar7 = func_0x007ae0cc(*in_stack_00000050,*(undefined4 *)(*unaff_r10 + 0x20)), iVar7 == 0
         )) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar7 = *in_stack_0000004c;
      if ((uint)unaff_r10[3] < 5) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      unaff_r10[8] = iVar7;
      param_1 = *in_stack_00000048;
    } while ((*(byte *)(param_1 + 0xbf) & 2) == 0);
  } while( true );
}


