/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x848E00
 * Type: Player
 * IL2CPP signature: public virtual void PlayFireEffect(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_Player_public_virtual_void_PlayFireEffect_00848E00
 * Function entry: 00848e00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_PlayFireEffect_00848E00(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int unaff_r9;
  int unaff_r11;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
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
  
  if (((*(byte *)(**(int **)(param_1 + 0x848e08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x848e08) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = (float)func_0x00bce358(0,unaff_s20 - unaff_s18,0);
  iVar4 = *(int *)(unaff_r9 + 0x2d0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01694b3c(iVar4,0);
  fVar1 = (float)func_0x00bce3c4(unaff_s16 * fVar1,uVar2,0);
  func_0x00bcdfa4(&uStack00000030);
  iVar5 = *(int *)(unaff_r9 + 0x2d0);
  iVar4 = *(int *)(unaff_r9 + 0x414);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01694168(&uStack00000024,iVar5,0);
  func_0x00bcdfb0(&uStack00000018,uStack00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9e334(iVar4,uStack00000018,in_stack_0000001c,in_stack_00000020);
  iVar4 = func_0x00809b00();
  if (iVar4 == 1) {
    iVar4 = *(int *)(unaff_r9 + 0x2d0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x01694b3c(iVar4,0);
    if (fVar1 <= fVar3 + _UNK_0084910c) {
      if (fVar3 + -2.0 < fVar1) {
        uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00849110 + 0x848f88));
        func_0x016a2688(uVar2,0);
        *(undefined4 *)(unaff_r11 + -0x3c) = uVar2;
        func_0x01f6d938(&uStack00000048);
        func_0x01f6d938(&uStack0000003c);
        iVar4 = *(int *)(unaff_r9 + 0x2d0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01694500(&uStack00000030,iVar4,0);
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
        iVar4 = func_0x00cf29f8(uStack00000048,in_stack_0000004c,in_stack_00000050,uStack00000018);
        if (iVar4 == 1) {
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


