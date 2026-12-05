/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x848E88
 * Type: Player
 * IL2CPP signature: private void e`Tv`p(bool VpPFSrR) { }
 * Ghidra function: FF1622_Player_private_void_e_Tv_p_00848E88
 * Function entry: 00848e88
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_e_Tv_p_00848E88(void)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r9;
  int unaff_r11;
  float in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  func_0x00bcdfa4();
  iVar4 = *(int *)(unaff_r9 + 0x2d0);
  iVar3 = *(int *)(unaff_r9 + 0x414);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694168(&uStack00000024,iVar4,0);
  func_0x00bcdfb0(&uStack00000018,uStack00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e334(iVar3,uStack00000018,in_stack_0000001c,in_stack_00000020);
  iVar3 = func_0x00809b00();
  if (iVar3 == 1) {
    iVar3 = *(int *)(unaff_r9 + 0x2d0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    fVar1 = (float)func_0x01694b3c(iVar3,0);
    if (in_stack_00000014 <= fVar1 + _UNK_0084910c) {
      if (fVar1 + -2.0 < in_stack_00000014) {
        uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00849110 + 0x848f88));
        func_0x016a2688(uVar2,0);
        *(undefined4 *)(unaff_r11 + -0x3c) = uVar2;
        func_0x01f6d938(&uStack00000048);
        func_0x01f6d938(&uStack0000003c);
        iVar3 = *(int *)(unaff_r9 + 0x2d0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01694500(&uStack00000030,iVar3,0);
        if (((*(byte *)(**(int **)(_UNK_00849114 + 0x848ff0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00849114 + 0x848ff0) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(&uStack00000024,uStack00000030,in_stack_00000034,in_stack_00000038);
        func_0x00bcdfb0(&uStack00000018,uStack0000003c,in_stack_00000040,in_stack_00000044);
        if (((*(byte *)(**(int **)(_UNK_00849118 + 0x849058) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00849118 + 0x849058) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00cf29f8(uStack00000048,in_stack_0000004c,in_stack_00000050,uStack00000018);
        if (iVar3 == 1) {
          func_0x0086fdf4();
        }
        *(undefined4 *)(unaff_r11 + -0x3c) = 0;
      }
    }
    else {
      func_0x0086fdf4();
    }
  }
  return;
}


