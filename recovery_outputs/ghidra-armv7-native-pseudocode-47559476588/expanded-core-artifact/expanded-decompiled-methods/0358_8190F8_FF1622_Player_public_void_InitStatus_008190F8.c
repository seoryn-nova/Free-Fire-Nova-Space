/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8190F8
 * Type: Player
 * IL2CPP signature: public void InitStatus(Player.T[m JXTQL, VCDxuoO wlEMBeh) { }
 * Ghidra function: FF1622_Player_public_void_InitStatus_008190F8
 * Function entry: 008190f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_InitStatus_008190F8(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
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
    if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(unaff_r11 + -0x50,*(undefined4 *)(unaff_r11 + -0x44),
                    *(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c));
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce178(unaff_r9,*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r11 + -0x4c),
                    *(undefined4 *)(unaff_r11 + -0x48));
    do {
      iVar8 = *(int *)(in_stack_00000018 + 0x10);
      uVar7 = func_0x0280a20c(unaff_r7,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar8,uVar7,*in_stack_00000014);
      do {
        do {
          unaff_r10 = unaff_r10 + 1;
          if (in_stack_0000004c == 0) {
            func_0x0079f71c(0);
          }
          if ((int)*(uint *)(in_stack_0000004c + 0xc) <= (int)unaff_r10) {
            return;
          }
          if (*(uint *)(in_stack_0000004c + 0xc) <= unaff_r10) {
            uVar7 = func_0x007a068c();
            func_0x0079f670(uVar7,0,0);
          }
          unaff_r7 = *(int *)(in_stack_00000054 + unaff_r10 * 4);
          if (unaff_r7 == 0) {
            func_0x0079f71c(0);
          }
          uVar7 = func_0x0280a20c(unaff_r7,0);
          if (((*(byte *)(*in_stack_00000050 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000050 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x00bcdfc8(uVar7);
        } while (iVar8 != 0);
        uVar7 = func_0x0280a20c(in_stack_00000018,0);
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        uVar9 = *(undefined4 *)(unaff_r7 + 0xc);
        if (((*(byte *)(*in_stack_0000003c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000003c + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar8 = func_0x01f6e358(uVar7,uVar9,0);
        if (((*(byte *)(*in_stack_00000038 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000038 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x00bcdf38(iVar8,0,0);
      } while (iVar1 != 1);
      unaff_r9 = func_0x0280a17c(unaff_r7,0);
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce520(unaff_r11 + -0x34,unaff_r9,0);
      uVar7 = *(undefined4 *)(unaff_r11 + -0x34);
      uVar9 = *(undefined4 *)(unaff_r11 + -0x30);
      uVar2 = *(undefined4 *)(unaff_r11 + -0x2c);
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce52c(unaff_r11 + -0x44,unaff_r9,0);
      uVar3 = *(undefined4 *)(unaff_r11 + -0x44);
      uVar4 = *(undefined4 *)(unaff_r11 + -0x40);
      uVar5 = *(undefined4 *)(unaff_r11 + -0x3c);
      func_0x0280a20c(unaff_r7,0);
      iVar1 = func_0x008191f0();
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce538(unaff_r11 + -0x50,unaff_r9,0);
      uStack00000048 = *(undefined4 *)(unaff_r11 + -0x50);
      uStack00000044 = *(undefined4 *)(unaff_r11 + -0x4c);
      uStack00000040 = *(undefined4 *)(unaff_r11 + -0x48);
      if (iVar1 == 1) {
        iVar6 = func_0x0280a17c(in_stack_00000018,0);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce3b8(unaff_r11 + -0x44,iVar6,0);
        if (((*(byte *)(*in_stack_0000000c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000000c + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(unaff_r11 + -0x34,uStack00000048,uStack00000044,uStack00000040);
        uStack00000048 = *(undefined4 *)(unaff_r11 + -0x34);
        uStack00000044 = *(undefined4 *)(unaff_r11 + -0x30);
        uStack00000040 = *(undefined4 *)(unaff_r11 + -0x2c);
      }
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
        func_0x00bce544(0,iVar8,0);
        func_0x0079f71c(0);
      }
      else {
        func_0x00bce544(unaff_r9,iVar8,0);
      }
      func_0x00bcdff8(unaff_r9,uVar7,uVar9,uVar2);
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce004(unaff_r9,uVar3,uVar4,uVar5);
      if (iVar1 == 1) {
        if (unaff_r9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce178(unaff_r9,uStack00000048,uStack00000044,uStack00000040);
      }
    } while (*(char *)(unaff_r7 + 0x10) == '\0');
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce538(unaff_r11 + -0x44,unaff_r9,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce538(unaff_r11 + -0x34,iVar8,0);
    param_1 = *in_stack_00000010;
    param_2 = *(byte *)(param_1 + 0xbf);
  } while( true );
}


