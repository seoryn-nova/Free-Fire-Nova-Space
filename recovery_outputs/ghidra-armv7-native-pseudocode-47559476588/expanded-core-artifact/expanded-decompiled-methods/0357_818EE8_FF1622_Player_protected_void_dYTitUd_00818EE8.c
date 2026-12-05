/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x818EE8
 * Type: Player
 * IL2CPP signature: protected void dYTitUd() { }
 * Ghidra function: FF1622_Player_protected_void_dYTitUd_00818EE8
 * Function entry: 00818ee8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_void_dYTitUd_00818EE8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  int in_stack_0000004c;
  int *in_stack_00000050;
  int in_stack_00000054;
  
  do {
    uStack00000034 = *(undefined4 *)(unaff_r11 + -0x44);
    uStack00000030 = *(undefined4 *)(unaff_r11 + -0x40);
    uStack0000002c = *(undefined4 *)(unaff_r11 + -0x3c);
    uStack0000001c = *(undefined4 *)(unaff_r11 + -0x38);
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
      iVar2 = func_0x0280a17c(in_stack_00000018,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce3b8(unaff_r11 + -0x44,iVar2,0);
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
      func_0x00bce544(0,unaff_r8,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00bce544(unaff_r9,unaff_r8,0);
    }
    func_0x00bcdff8(unaff_r9,in_stack_00000028,in_stack_00000024,in_stack_00000020);
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce004(unaff_r9,uStack00000034,uStack00000030,uStack0000002c);
    if (iVar1 == 1) {
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce178(unaff_r9,uStack00000048,uStack00000044,uStack00000040);
    }
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce538(unaff_r11 + -0x44,unaff_r9,0);
      if (unaff_r8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce538(unaff_r11 + -0x34,unaff_r8,0);
      if (((*(byte *)(*in_stack_00000010 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000010 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(unaff_r11 + -0x50,*(undefined4 *)(unaff_r11 + -0x44),
                      *(undefined4 *)(unaff_r11 + -0x40),*(undefined4 *)(unaff_r11 + -0x3c));
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce178(unaff_r9,*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r11 + -0x4c)
                      ,*(undefined4 *)(unaff_r11 + -0x48));
    }
    iVar1 = *(int *)(in_stack_00000018 + 0x10);
    uVar3 = func_0x0280a20c(unaff_r7,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce238(iVar1,uVar3,*in_stack_00000014);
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
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        unaff_r7 = *(int *)(in_stack_00000054 + unaff_r10 * 4);
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0280a20c(unaff_r7,0);
        if (((*(byte *)(*in_stack_00000050 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000050 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x00bcdfc8(uVar3);
      } while (iVar1 != 0);
      uVar3 = func_0x0280a20c(in_stack_00000018,0);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      if (((*(byte *)(*in_stack_0000003c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000003c + 0x70) == 0)) {
        func_0x00785150();
      }
      unaff_r8 = func_0x01f6e358(uVar3,uVar4,0);
      if (((*(byte *)(*in_stack_00000038 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000038 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdf38(unaff_r8,0,0);
    } while (iVar1 != 1);
    unaff_r9 = func_0x0280a17c(unaff_r7,0);
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce520(unaff_r11 + -0x34,unaff_r9,0);
    in_stack_00000028 = *(undefined4 *)(unaff_r11 + -0x34);
    in_stack_00000024 = *(undefined4 *)(unaff_r11 + -0x30);
    in_stack_00000020 = *(undefined4 *)(unaff_r11 + -0x2c);
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce52c(unaff_r11 + -0x44,unaff_r9,0);
  } while( true );
}


