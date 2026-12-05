/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x848D80
 * Type: Player
 * IL2CPP signature: public bool get_InWarningZone() { }
 * Ghidra function: FF1622_Player_public_bool_get_InWarningZone_00848D80
 * Function entry: 00848d80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_InWarningZone_00848D80(void)

{
  undefined4 uVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int unaff_r9;
  int unaff_r11;
  float unaff_s16;
  float fVar7;
  float fStack00000000;
  undefined4 uStack00000004;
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
  
  uStack00000004 = 0;
  func_0x00bcdfa4(&uStack0000003c);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = *(int **)(_UNK_00849104 + 0x848dc8);
  *(undefined4 *)(unaff_r5 + 0x30) = uStack0000003c;
  *(undefined4 *)(unaff_r5 + 0x34) = in_stack_00000040;
  *(undefined4 *)(unaff_r5 + 0x38) = in_stack_00000044;
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar3 = (float)func_0x011df334(0);
  fVar7 = *(float *)(unaff_r9 + 0x2d8);
  if (((*(byte *)(**(int **)(_UNK_00849108 + 0x848e08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00849108 + 0x848e08) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar3 = (float)func_0x00bce358(0,fVar3 - fVar7,0);
  iVar5 = *(int *)(unaff_r9 + 0x2d0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01694b3c(iVar5,0);
  fVar3 = (float)func_0x00bce3c4(unaff_s16 * fVar3,uVar4,0);
  uStack00000004 = 0;
  fStack00000000 = fVar3;
  func_0x00bcdfa4(&uStack00000030);
  uVar1 = in_stack_00000034;
  uVar4 = uStack00000030;
  iVar6 = *(int *)(unaff_r9 + 0x2d0);
  iVar5 = *(int *)(unaff_r9 + 0x414);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694168(&uStack00000024,iVar6,0);
  fStack00000000 = (float)uVar4;
  uStack00000004 = uVar1;
  func_0x00bcdfb0(&uStack00000018,uStack00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  fStack00000000 = 0.0;
  func_0x00d9e334(iVar5,uStack00000018,in_stack_0000001c,in_stack_00000020);
  iVar5 = func_0x00809b00();
  if (iVar5 == 1) {
    iVar5 = *(int *)(unaff_r9 + 0x2d0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    fVar7 = (float)func_0x01694b3c(iVar5,0);
    if (fVar3 <= fVar7 + _UNK_0084910c) {
      if (fVar7 + -2.0 < fVar3) {
        uVar4 = func_0x007ade20(**(undefined4 **)(_UNK_00849110 + 0x848f88));
        func_0x016a2688(uVar4,0);
        *(undefined4 *)(unaff_r11 + -0x3c) = uVar4;
        func_0x01f6d938(&uStack00000048);
        func_0x01f6d938(&uStack0000003c);
        iVar5 = *(int *)(unaff_r9 + 0x2d0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01694500(&uStack00000030,iVar5,0);
        if (((*(byte *)(**(int **)(_UNK_00849114 + 0x848ff0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00849114 + 0x848ff0) + 0x70) == 0)) {
          func_0x00785150();
        }
        fStack00000000 = 0.5;
        uStack00000004 = 0;
        func_0x00bcdfa4(&uStack00000024,uStack00000030,in_stack_00000034,in_stack_00000038);
        fStack00000000 = (float)uStack00000024;
        uStack00000004 = in_stack_00000028;
        func_0x00bcdfb0(&uStack00000018,uStack0000003c,in_stack_00000040,in_stack_00000044);
        if (((*(byte *)(**(int **)(_UNK_00849118 + 0x849058) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00849118 + 0x849058) + 0x70) == 0)) {
          func_0x00785150();
        }
        fStack00000000 = (float)in_stack_0000001c;
        uStack00000004 = in_stack_00000020;
        iVar5 = func_0x00cf29f8(uStack00000048,in_stack_0000004c,in_stack_00000050,uStack00000018);
        if (iVar5 == 1) {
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


