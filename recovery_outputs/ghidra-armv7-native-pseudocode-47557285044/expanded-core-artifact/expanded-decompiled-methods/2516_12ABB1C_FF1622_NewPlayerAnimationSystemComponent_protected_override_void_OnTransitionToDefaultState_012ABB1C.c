/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12ABB1C
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: protected override void OnTransitionToDefaultState(int b^kTaL) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_protected_override_void_OnTransitionToDefaultState_012ABB1C
 * Function entry: 012abb1c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_protected_override_void_OnTransitionToDefaultState_012ABB1C
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int iVar10;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar11;
  undefined4 *puStack00000008;
  undefined4 *puStack0000000c;
  undefined4 *puStack00000010;
  undefined4 *puStack00000014;
  int *piStack00000018;
  undefined4 *puStack0000001c;
  undefined4 *in_stack_00000020;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_00000030;
  int iStack00000034;
  undefined4 *puStack00000038;
  undefined4 *puStack0000003c;
  undefined4 *puStack00000040;
  int *piStack00000044;
  int *piStack00000048;
  int *piStack0000004c;
  int *piStack00000050;
  undefined4 *puStack00000054;
  int *piStack00000058;
  int *piStack0000005c;
  undefined4 *puStack00000060;
  int *piStack00000064;
  int *piStack00000068;
  undefined4 *puStack0000006c;
  
  puStack0000001c = *(undefined4 **)(param_2 + 0x12abb24);
  piStack00000018 = *(int **)(_UNK_012ac460 + 0x12abb30);
  puStack00000014 = *(undefined4 **)(_UNK_012ac3f4 + 0x12abb3c);
  puStack00000010 = *(undefined4 **)(_UNK_012ac3f8 + 0x12abb48);
  puStack0000000c = *(undefined4 **)(_UNK_012ac3fc + 0x12abb54);
  puStack00000008 = *(undefined4 **)(_UNK_012ac400 + 0x12abb60);
  *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(_UNK_012ac404 + 0x12abb6c);
  *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(_UNK_012ac408 + 0x12abb78);
  *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(_UNK_012ac40c + 0x12abb84);
  puStack0000006c = *(undefined4 **)(_UNK_012ac424 + 0x12abb90);
  piStack00000068 = *(int **)(_UNK_012ac428 + 0x12abb9c);
  piStack00000064 = *(int **)(_UNK_012ac42c + 0x12abba8);
  puStack00000060 = *(undefined4 **)(_UNK_012ac430 + 0x12abbb4);
  piStack0000005c = *(int **)(_UNK_012ac434 + 0x12abbc0);
  piStack00000058 = *(int **)(_UNK_012ac438 + 0x12abbcc);
  puStack00000054 = *(undefined4 **)(_UNK_012ac43c + 0x12abbd8);
  piStack00000050 = *(int **)(_UNK_012ac440 + 0x12abbe4);
  piStack0000004c = *(int **)(_UNK_012ac444 + 0x12abbf0);
  piStack00000048 = *(int **)(_UNK_012ac448 + 0x12abbfc);
  piStack00000044 = *(int **)(_UNK_012ac44c + 0x12abc08);
  puStack00000040 = *(undefined4 **)(_UNK_012ac410 + 0x12abc14);
  puStack0000003c = *(undefined4 **)(_UNK_012ac414 + 0x12abc20);
  *(undefined4 *)(unaff_r11 + -0x44) = *(undefined4 *)(_UNK_012ac418 + 0x12abc2c);
  *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(_UNK_012ac41c + 0x12abc38);
  puStack00000038 = *(undefined4 **)(_UNK_012ac420 + 0x12abc44);
  *(undefined4 *)(unaff_r11 + -100) = 0;
  iStack00000034 = 0;
  while( true ) {
    iVar8 = *(int *)(unaff_r10 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01399aa0(iVar8,*unaff_r7);
    if (iVar8 <= iStack00000034) break;
    iVar8 = *(int *)(unaff_r10 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01399aac(iVar8,iStack00000034,*unaff_r8);
    iVar7 = *(int *)(unaff_r10 + 0x24);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    *(int *)(unaff_r11 + -0x4c) = iVar8;
    uVar9 = *(undefined4 *)(iVar8 + 8);
    *(undefined4 **)(unaff_r11 + -0x54) = (undefined4 *)(iVar8 + 8);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x0139ac04(iVar7,uVar9,*in_stack_00000030);
    if (iVar8 == 1) {
      piVar1 = (int *)func_0x007add8c(*in_stack_00000028,*(undefined4 *)(unaff_r11 + -0x54));
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar9 = (**(code **)(*piVar1 + 0xd8))(piVar1,*(undefined4 *)(*piVar1 + 0xdc));
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      puVar2 = (undefined4 *)func_0x007ae300(piVar1);
      **(undefined4 **)(unaff_r11 + -0x54) = *puVar2;
      if (((*(byte *)(*in_stack_00000024 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000024 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar9 = func_0x027a4c40(*puStack0000001c,uVar9,*in_stack_00000020,0);
      if (((*(byte *)(*piStack00000018 + 0xbf) & 2) != 0) &&
         (*(int *)(*piStack00000018 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar9,0);
    }
    else {
      puVar2 = *(undefined4 **)(unaff_r11 + -0x54);
      uVar9 = *puVar2;
      iVar8 = *(int *)(unaff_r10 + 0x24);
      uVar3 = func_0x007ade20(*puStack00000014);
      func_0x0139ac10(uVar3,*puStack00000010);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139abb0(iVar8,uVar9,uVar3,*puStack0000000c);
      iVar8 = *(int *)(unaff_r10 + 0x24);
      uVar9 = *puVar2;
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x0139ac1c(iVar8,uVar9,*puStack00000008);
      iVar10 = 0;
      iVar7 = *(int *)(unaff_r11 + -0x4c);
      while( true ) {
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = *(int *)(iVar7 + 0xc);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01399aa0(iVar7,**(undefined4 **)(unaff_r11 + -0x58));
        if (iVar7 <= iVar10) break;
        iVar7 = *(int *)(*(int *)(unaff_r11 + -0x4c) + 0xc);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01399aac(iVar7,iVar10,**(undefined4 **)(unaff_r11 + -0x5c));
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        puVar2 = (undefined4 *)(iVar7 + 8);
        uVar9 = *puVar2;
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x0139ac28(iVar8,uVar9,**(undefined4 **)(unaff_r11 + -0x60));
        if (iVar4 == 1) {
          piVar1 = (int *)func_0x007b3b9c(*puStack0000006c,5);
          if (piVar1 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar9 = *(undefined4 *)(unaff_r11 + -0x54);
          if ((*piStack00000068 != 0) &&
             (iVar7 = func_0x007ae0cc(*piStack00000068,*(undefined4 *)(*piVar1 + 0x20)), iVar7 == 0)
             ) {
            uVar3 = func_0x007a0dd8();
            func_0x0079f670(uVar3,0,0);
          }
          iVar7 = *piStack00000064;
          if (piVar1[3] == 0) {
            uVar3 = func_0x007a068c();
            func_0x0079f670(uVar3,0,0);
          }
          piVar1[4] = iVar7;
          piVar5 = (int *)func_0x007add8c(*puStack00000060,uVar9);
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar7 = (**(code **)(*piVar5 + 0xd8))(piVar5,*(undefined4 *)(*piVar5 + 0xdc));
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          puVar6 = (undefined4 *)func_0x007ae300(piVar5);
          **(undefined4 **)(unaff_r11 + -0x54) = *puVar6;
          if ((iVar7 != 0) &&
             (iVar4 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)) {
            uVar9 = func_0x007a0dd8();
            func_0x0079f670(uVar9,0,0);
          }
          if ((uint)piVar1[3] < 2) {
            uVar9 = func_0x007a068c();
            func_0x0079f670(uVar9,0,0);
          }
          piVar1[5] = iVar7;
          if ((*piStack0000005c != 0) &&
             (iVar7 = func_0x007ae0cc(*piStack0000005c,*(undefined4 *)(*piVar1 + 0x20)), iVar7 == 0)
             ) {
            uVar9 = func_0x007a0dd8();
            func_0x0079f670(uVar9,0,0);
          }
          iVar7 = *piStack00000058;
          if ((uint)piVar1[3] < 3) {
            uVar9 = func_0x007a068c();
            func_0x0079f670(uVar9,0,0);
          }
          piVar1[6] = iVar7;
          piVar5 = (int *)func_0x007add8c(*puStack00000054,puVar2);
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar7 = (**(code **)(*piVar5 + 0xd8))(piVar5,*(undefined4 *)(*piVar5 + 0xdc));
          if (piVar5 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          puVar6 = (undefined4 *)func_0x007ae300(piVar5);
          *puVar2 = *puVar6;
          if ((iVar7 != 0) &&
             (iVar4 = func_0x007ae0cc(iVar7,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0)) {
            uVar9 = func_0x007a0dd8();
            func_0x0079f670(uVar9,0,0);
          }
          if ((uint)piVar1[3] < 4) {
            uVar9 = func_0x007a068c();
            func_0x0079f670(uVar9,0,0);
          }
          piVar1[7] = iVar7;
          if ((*piStack00000050 != 0) &&
             (iVar7 = func_0x007ae0cc(*piStack00000050,*(undefined4 *)(*piVar1 + 0x20)), iVar7 == 0)
             ) {
            uVar9 = func_0x007a0dd8();
            func_0x0079f670(uVar9,0,0);
          }
          iVar7 = *piStack0000004c;
          if ((uint)piVar1[3] < 5) {
            uVar9 = func_0x007a068c();
            func_0x0079f670(uVar9,0,0);
          }
          piVar1[8] = iVar7;
          if (((*(byte *)(*piStack00000048 + 0xbf) & 2) != 0) &&
             (*(int *)(*piStack00000048 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar9 = func_0x027b3420(piVar1,0);
          if (((*(byte *)(*piStack00000044 + 0xbf) & 2) != 0) &&
             (*(int *)(*piStack00000044 + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x0280c834(uVar9,0);
          unaff_r6 = (undefined8 *)(unaff_r11 + -0x30);
          iVar7 = *(int *)(unaff_r11 + -0x4c);
        }
        else {
          uVar9 = *(undefined4 *)(iVar7 + 8);
          uVar3 = *(undefined4 *)(iVar7 + 0xc);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0139ac34(iVar8,uVar9,uVar3,*puStack00000040);
          iVar7 = *(int *)(iVar7 + 0xc);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399bd8((undefined8 *)(unaff_r11 + -0x40),iVar7,*puStack0000003c);
          uVar11 = *(undefined8 *)(unaff_r11 + -0x38);
          *unaff_r6 = *(undefined8 *)(unaff_r11 + -0x40);
          unaff_r6[1] = uVar11;
          while (iVar7 = func_0x0216deb4(unaff_r6,**(undefined4 **)(unaff_r11 + -0x44)), iVar7 != 0)
          {
            iVar7 = func_0x0216df8c(unaff_r6,**(undefined4 **)(unaff_r11 + -0x48));
            iVar4 = *(int *)(unaff_r10 + 0x28);
            if (iVar7 == 0) {
              func_0x0079f71c(0);
            }
            uVar9 = func_0x0292ca78(iVar7,0);
            if (iVar4 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0139a94c(iVar4,iVar7,uVar9,0);
          }
          *(int *)(unaff_r11 + -0x50) = *(int *)(unaff_r11 + -0x50) + 1;
          func_0x0216dd40(unaff_r6,*puStack00000038);
          iVar4 = *(int *)(unaff_r11 + -0x50);
          iVar7 = *(int *)(unaff_r11 + -0x4c);
          if (iVar4 == -1) {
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
            *(int *)(unaff_r11 + -0x50) = iVar4 + ~(iVar4 >> 0x1f);
          }
        }
        iVar10 = iVar10 + 1;
      }
      unaff_r7 = param_6;
      unaff_r8 = param_5;
    }
    iStack00000034 = iStack00000034 + 1;
  }
  return;
}


