/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x880B9C
 * Type: Player
 * IL2CPP signature: public void OnPlayerAssistCountChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerAssistCountChanged_00880B9C
 * Function entry: 00880b9c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnPlayerAssistCountChanged_00880B9C(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  float fVar6;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  int *in_stack_00000014;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  int *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  undefined4 *in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  undefined4 uStack00000040;
  
  do {
    iVar3 = func_0x007ae0cc(unaff_r4,*(undefined4 *)(*unaff_r6 + 0x20));
    if (iVar3 == 0) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    do {
      if (unaff_r6[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      unaff_r6[4] = unaff_r4;
      iVar3 = *(int *)(in_stack_0000003c + 0x56c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x00bced9c(iVar3,unaff_r7,*in_stack_00000020);
      *(undefined4 *)(unaff_r11 + -0x44) = uVar4;
      iVar3 = func_0x007add8c(*in_stack_0000001c,unaff_r11 + -0x44);
      if ((iVar3 != 0) &&
         (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*unaff_r6 + 0x20)), iVar5 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if ((uint)unaff_r6[3] < 2) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      unaff_r6[5] = iVar3;
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(unaff_r5,0x33a,unaff_r6,0);
      while( true ) {
        iVar3 = func_0x0216f258(unaff_r9,*unaff_r10);
        if (iVar3 == 0) {
          func_0x0216f0e4(unaff_r11 + -0x40,**(undefined4 **)(_UNK_00880fc4 + 0x880cc8));
          return;
        }
        unaff_r7 = func_0x0216f330(unaff_r9,*unaff_r8);
        iVar3 = *(int *)(in_stack_0000003c + 0x56c);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x00bceb38(iVar3,unaff_r7,unaff_r11 + -0x2c,*in_stack_00000034);
        if (iVar3 == 0) break;
        fVar6 = *(float *)(in_stack_00000038 + 0x20);
        if (*(float *)(unaff_r11 + -0x2c) < fVar6) {
          iVar3 = *(int *)(in_stack_0000003c + 0x56c);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bceb44(iVar3,unaff_r7,fVar6,*in_stack_00000018);
          if (((*(byte *)(*in_stack_00000014 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000014 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar3 = func_0x011c1d94(0);
          piVar1 = (int *)func_0x007b3b9c(*in_stack_00000010,2);
          uStack00000040 = unaff_r7;
          iVar5 = func_0x007add8c(*in_stack_0000000c,&uStack00000040);
          if (piVar1 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar5 != 0) &&
             (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar1 + 0x20)), iVar2 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if (piVar1[3] == 0) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar1[4] = iVar5;
          iVar5 = *(int *)(in_stack_0000003c + 0x56c);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          uVar4 = func_0x00bced9c(iVar5,unaff_r7,*in_stack_00000008);
          *(undefined4 *)(unaff_r11 + -0x44) = uVar4;
          iVar5 = func_0x007add8c(*in_stack_00000004,unaff_r11 + -0x44);
          if ((iVar5 != 0) &&
             (iVar2 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar1 + 0x20)), iVar2 == 0)) {
            uVar4 = func_0x007a0dd8();
            func_0x0079f670(uVar4,0,0);
          }
          if ((uint)piVar1[3] < 2) {
            uVar4 = func_0x007a068c();
            func_0x0079f670(uVar4,0,0);
          }
          piVar1[5] = iVar5;
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f6eac0(iVar3,0x33a,piVar1,0);
          unaff_r9 = unaff_r11 + -0x40;
        }
      }
      iVar3 = *(int *)(in_stack_0000003c + 0x56c);
      uVar4 = *(undefined4 *)(in_stack_00000038 + 0x20);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce94c(iVar3,unaff_r7,uVar4,*in_stack_00000030);
      if (((*(byte *)(*in_stack_0000002c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000002c + 0x70) == 0)) {
        func_0x00785150();
      }
      unaff_r5 = func_0x011c1d94(0);
      unaff_r6 = (int *)func_0x007b3b9c(*in_stack_00000028,2);
      uStack00000040 = unaff_r7;
      unaff_r4 = func_0x007add8c(*in_stack_00000024,&uStack00000040);
      if (unaff_r6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
    } while (unaff_r4 == 0);
  } while( true );
}


