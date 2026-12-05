/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC196D8
 * Type: Vehicle
 * IL2CPP signature: private void buDpW~() { }
 * Ghidra function: FF1622_Vehicle_private_void_buDpW_00C196D8
 * Function entry: 00c196d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_private_void_buDpW_00C196D8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  undefined4 unaff_r4;
  int *piVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 uVar8;
  undefined4 unaff_r10;
  undefined4 uVar9;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  float fVar10;
  float unaff_s16;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int *in_stack_00000024;
  uint in_stack_00000028;
  int in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  int *in_stack_00000038;
  int in_stack_0000003c;
  uint in_stack_00000040;
  
  do {
    uStack0000000c = unaff_lr;
    uStack00000010 = param_4;
    uStack00000014 = unaff_r4;
    uStack00000018 = unaff_r5;
    uStack0000001c = param_1;
    iVar4 = func_0x008a5d40(in_r12,param_2,param_3,unaff_r10);
    if (iVar4 == 0) {
      if (((*(byte *)(*in_stack_00000034 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000034 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011dcbb0(0);
      iVar3 = *(int *)(unaff_r11 + -0x3c);
      iVar7 = *(int *)(in_stack_0000003c + 0xcc);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = in_stack_00000040;
      if (*(uint *)(iVar7 + 0xc) <= in_stack_00000040) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
        uVar5 = extraout_r1;
      }
      iVar7 = iVar7 + iVar3;
      uVar8 = *(undefined4 *)(iVar7 + -0x10);
      uVar9 = *(undefined4 *)(iVar7 + -0xc);
      uVar2 = *(undefined4 *)(iVar7 + 4);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
        uVar5 = extraout_r1_00;
      }
      uStack00000010 = 0;
      uStack00000014 = 0;
      uStack0000000c = uVar2;
      iVar4 = func_0x009fab20(iVar4,uVar5,uVar8,uVar9);
      if (((*(byte *)(*in_stack_00000030 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000030 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(iVar4,0,0);
      iVar7 = *(int *)(unaff_r11 + -0x3c);
      if (iVar3 == 1) {
        if (*(char *)(in_stack_0000003c + 0x6d) == '\0') {
          in_stack_00000028 = 1;
LAB_00c19890:
          if (in_stack_0000002c == 1) {
            piVar6 = *(int **)(in_stack_0000003c + 0x70);
            if (piVar6 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            iVar4 = (**(code **)(*piVar6 + 0x250))(piVar6,*(undefined4 *)(*piVar6 + 0x254));
            if (iVar4 == 1) {
              iVar4 = *(int *)(in_stack_0000003c + 0x70);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              if ((in_stack_00000028 & 1) == 0) {
                func_0x00864494(iVar4,0);
              }
              else {
                func_0x00864500(iVar4,0);
              }
            }
          }
          if ((*(char *)(in_stack_0000003c + 0x155) != '\0') &&
             (fVar10 = *(float *)(in_stack_0000003c + 0x15c) - unaff_s16,
             *(float *)(in_stack_0000003c + 0x158) = fVar10, fVar10 <= 0.0)) {
            *(undefined1 *)(in_stack_0000003c + 0x155) = 0;
          }
          return;
        }
        if (iVar4 == 0) {
          func_0x0079f71c(0);
          func_0x00870870(0);
          func_0x0079f71c(0);
        }
        else {
          func_0x00870870(iVar4);
        }
        func_0x008708c4(iVar4);
        in_stack_00000028 = 1;
      }
    }
    else {
      iVar7 = *(int *)(unaff_r11 + -0x3c);
    }
    do {
      iVar7 = iVar7 + 0x18;
      in_stack_00000040 = in_stack_00000040 + 1;
      iVar4 = *(int *)(in_stack_0000003c + 0xcc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar4 + 0xc) <= (int)in_stack_00000040) goto LAB_00c19890;
    } while (in_stack_00000040 == 0);
    iVar4 = *(int *)(in_stack_0000003c + 0xcc);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar4 + 0xc) <= in_stack_00000040) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar4 = iVar4 + iVar7;
    iVar3 = *in_stack_00000038;
    in_r12 = *(undefined4 *)(iVar4 + -0x10);
    unaff_r10 = *(undefined4 *)(iVar4 + -4);
    param_3 = *(undefined4 *)(iVar4 + -8);
    param_2 = *(undefined4 *)(iVar4 + -0xc);
    bVar1 = *(byte *)(iVar3 + 0xbf);
    *(int *)(unaff_r11 + -0x3c) = iVar7;
    if (((bVar1 & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = *in_stack_00000024;
    }
    iVar4 = *(int *)(iVar3 + 0x5c);
    unaff_lr = *(undefined4 *)(iVar4 + 4);
    param_4 = *(undefined4 *)(iVar4 + 8);
    unaff_r4 = *(undefined4 *)(iVar4 + 0xc);
    unaff_r5 = *(undefined4 *)(iVar4 + 0x10);
    param_1 = *(undefined4 *)(iVar4 + 0x14);
  } while( true );
}


