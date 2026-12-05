/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x818E00
 * Type: Player
 * IL2CPP signature: private void y]qdlRR() { }
 * Ghidra function: FF1622_Player_private_void_y_qdlRR_00818E00
 * Function entry: 00818e00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_y_qdlRR_00818E00(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 uVar10;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int in_stack_00000018;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  int in_stack_0000004c;
  int *in_stack_00000050;
  int in_stack_00000054;
  
  do {
    uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
    if (((*(byte *)(*in_stack_0000003c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000003c + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01f6e358(unaff_r4,uVar10,0);
    if (((*(byte *)(*in_stack_00000038 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000038 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(iVar1,0,0);
    if (iVar2 == 1) {
      iVar2 = func_0x0280a17c(unaff_r7,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce520(unaff_r11 + -0x34,iVar2,0);
      uVar10 = *(undefined4 *)(unaff_r11 + -0x34);
      uVar3 = *(undefined4 *)(unaff_r11 + -0x30);
      uVar4 = *(undefined4 *)(unaff_r11 + -0x2c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce52c(unaff_r11 + -0x44,iVar2,0);
      uVar5 = *(undefined4 *)(unaff_r11 + -0x44);
      uVar6 = *(undefined4 *)(unaff_r11 + -0x40);
      uVar7 = *(undefined4 *)(unaff_r11 + -0x3c);
      func_0x0280a20c(unaff_r7,0);
      iVar8 = func_0x008191f0();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce538(unaff_r11 + -0x50,iVar2,0);
      uStack00000048 = *(undefined4 *)(unaff_r11 + -0x50);
      uStack00000044 = *(undefined4 *)(unaff_r11 + -0x4c);
      uStack00000040 = *(undefined4 *)(unaff_r11 + -0x48);
      if (iVar8 == 1) {
        iVar9 = func_0x0280a17c(in_stack_00000018,0);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce3b8(unaff_r11 + -0x44,iVar9,0);
        if (((*(byte *)(*in_stack_0000000c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000000c + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(unaff_r11 + -0x34,uStack00000048,uStack00000044,uStack00000040);
        uStack00000048 = *(undefined4 *)(unaff_r11 + -0x34);
        uStack00000044 = *(undefined4 *)(unaff_r11 + -0x30);
        uStack00000040 = *(undefined4 *)(unaff_r11 + -0x2c);
      }
      if (iVar2 == 0) {
        func_0x0079f71c(0);
        func_0x00bce544(0,iVar1,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x00bce544(iVar2,iVar1,0);
      }
      func_0x00bcdff8(iVar2,uVar10,uVar3,uVar4);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce004(iVar2,uVar5,uVar6,uVar7);
      if (iVar8 == 1) {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce178(iVar2,uStack00000048,uStack00000044,uStack00000040);
      }
      if (*(char *)(unaff_r7 + 0x10) != '\0') {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce538(unaff_r11 + -0x44,iVar2,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce538(unaff_r11 + -0x34,iVar1,0);
        if (((*(byte *)(*in_stack_00000010 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000010 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(unaff_r11 + -0x50,*(undefined4 *)(unaff_r11 + -0x44),
                        *(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c));
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce178(iVar2,*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r11 + -0x4c),
                        *(undefined4 *)(unaff_r11 + -0x48));
      }
      iVar1 = *(int *)(in_stack_00000018 + 0x10);
      uVar10 = func_0x0280a20c(unaff_r7,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar1,uVar10,*in_stack_00000014);
      unaff_r9 = in_stack_00000018;
    }
    do {
      unaff_r10 = unaff_r10 + 1;
      if (in_stack_0000004c == 0) {
        func_0x0079f71c(0);
      }
      if ((int)*(uint *)(in_stack_0000004c + 0xc) <= (int)unaff_r10) {
        return;
      }
      if (*(uint *)(in_stack_0000004c + 0xc) <= unaff_r10) {
        uVar10 = func_0x007a068c();
        func_0x0079f670(uVar10,0,0);
      }
      unaff_r7 = *(int *)(in_stack_00000054 + unaff_r10 * 4);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      uVar10 = func_0x0280a20c(unaff_r7,0);
      if (((*(byte *)(*in_stack_00000050 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000050 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdfc8(uVar10);
    } while (iVar1 != 0);
    unaff_r4 = func_0x0280a20c(unaff_r9,0);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
  } while( true );
}


